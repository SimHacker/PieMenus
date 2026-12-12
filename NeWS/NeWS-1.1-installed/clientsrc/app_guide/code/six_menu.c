else if (get_menu(&cmd)) {
  for (x = 0; x < BOARD_SIZE; x++)
    for (y = 0; y < BOARD_SIZE; y++)
       board[x][y] = (cmd == FILL_CMD ? pickastone() : CROSS);
  repaint(id);
} ...
