NAME = test
SRC = tests.cpp Account.cpp
OBJ = $(SRC:.cpp=.o)

CC = c++
CFLAGS = -Wall -Wextra -Werror -std=c++98
LOG_FILE = 19920104_091532.log
TMP_OUTPUT = tmp_test_output.txt
TMP_LOG = tmp_log.txt

%.o: %.cpp
	$(CC) $(CFLAGS) -c $< -o $@

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ)

clean:
	rm -f $(OBJ) $(TMP_OUTPUT) $(TMP_LOG)

fclean: clean
	rm -f $(NAME)

re: fclean all

# -------------------------------------------------
# Tests to compare output to log in sections
# -------------------------------------------------
tst: $(NAME)
	@echo "Running tests..."
	@./$(NAME) | sed 's/\[[0-9]\{8\}_[0-9]\{5,6\}\]//g' > $(TMP_OUTPUT)
	@sed 's/\[[0-9]\{8\}_[0-9]\{5,6\}\]//g' $(LOG_FILE) > $(TMP_LOG)

	@tests_passed=1; \
	for section in "1:0,8:Account Creation" "2:9,16:Initial Status" "3:17,24:Deposits" "4:25,32:Post-Deposit Status" "5:33,40:Withdrawals" "6:41,48:Final Status"; do \
		num=$$(echo $$section | cut -d: -f1); \
		start=$$(echo $$section | cut -d: -f2 | cut -d, -f1); \
		end=$$(echo $$section | cut -d: -f2 | cut -d, -f2); \
		desc=$$(echo $$section | cut -d: -f3); \
		sed -n "$$((start+1)),$$((end+1))p" $(TMP_OUTPUT) > tmp_test_section.txt; \
		sed -n "$$((start+1)),$$((end+1))p" $(TMP_LOG) > tmp_log_section.txt; \
		if diff -u tmp_test_section.txt tmp_log_section.txt > /dev/null; then \
			printf "\e[32m%s test passed ✅\e[0m\n" "$$desc"; \
		else \
			printf "\e[31m%s test FAILED ❌\e[0m\n" "$$desc"; \
			diff -u tmp_test_section.txt tmp_log_section.txt; \
			tests_passed=0; \
		fi; \
	done; \
	if [ $$tests_passed -eq 1 ]; then \
		echo "\e[32mAll tests passed! 🎉\e[0m"; \
	else \
		echo "\e[31mSome tests failed. ❌\e[0m"; \
	fi; \
	rm -f tmp_test_section.txt tmp_log_section.txt


.PHONY: all $(NAME) clean fclean re tst
