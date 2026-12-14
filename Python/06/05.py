board = []
for i in range(8):
    board.append(input())

white_move = 0
black_move = 0

for r in range(8):
    for c in range(8):
        if board[r][c] == 'w':
            if r - 1 >= 0 and board[r - 1][c] == '.':
                white_move += 1
            if r == 6 and board[r - 1][c] == '.' and board[r - 2][c] == '.':
                white_move += 1
            if r - 1 >= 0 and c - 1 >= 0 and board[r - 1][c - 1] == 'b':
                white_move += 1
            if r - 1 >= 0 and c + 1 < 8 and board[r - 1][c + 1] == 'b':
                white_move += 1

        elif board[r][c] == 'b':
            if r + 1 < 8 and board[r + 1][c] == '.':
                black_move += 1
            if r == 1 and board[r + 1][c] == '.' and board[r + 2][c] == '.':
                black_move += 1
            if r + 1 < 8 and c - 1 >= 0 and board[r + 1][c - 1] == 'w':
                black_move += 1
            if r + 1 < 8 and c + 1 < 8 and board[r + 1][c + 1] == 'w':
                black_move += 1

print(white_move, black_move)
