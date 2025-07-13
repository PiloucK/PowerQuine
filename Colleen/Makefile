NAME				:=	Colleen

BUILD_DIR			:= \
	build

SRCS				:= \
	Colleen.c

FT_OBJS				:= \
	$(SRCS:%=$(BUILD_DIR)/ft_%.o)

DEPS				:= \
	$(FT_OBJS:.o=.d)

C					:= clang
CFLAGS				:= -Wall -Wextra -Werror
DEPFLAGS			:= -MMD -MP

R					:= rm -f

$(BUILD_DIR)/ft_%.c.o:		%.c
	mkdir -p $(dir $@)
	$C $(CFLAGS) $(DEPFLAGS) -c $< -o $@

all:				$(NAME)

$(NAME):			$(FT_OBJS)
	$C $^ -o $@

clean:
	$R $(FT_OBJS)

fclean:				clean
	$R ft_$(NAME) $(DEPS)

re:					fclean all

.PHONY: all clean fclean re

-include $(DEPS)