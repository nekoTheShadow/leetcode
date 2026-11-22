package largest_magic_square;

public class Solution {
    public int largestMagicSquare(int[][] grid) {
        int h = grid.length;
        int w = grid[0].length;
        for (int k = Math.min(h, w); k >= 2; k--) {
            for (int x = 0; x < h; x++) {
                for (int y = 0; y < w; y++) {
                    if (x + k <= h && y + k <= w && check(grid, x, y, k)) {
                        return k;
                    }
                }
            }
        }
        return 1;
    }

    private boolean check(int[][] grid, int x, int y, int k) {
        int target = -1;

        // 横
        for (int i = 0; i < k; i++) {
            int sum = 0;
            for (int j = 0; j < k; j++) {
                sum += grid[x + i][y + j];
            }

            if (target == -1) {
                target = sum;
            } else {
                if (target != sum) {
                    return false;
                }
            }
        }

        // 縦
        for (int j = 0; j < k; j++) {
            int sum = 0;
            for (int i = 0; i < k; i++) {
                sum += grid[x + i][y + j];
            }
            if (target != sum) {
                return false;
            }
        }

        int sum1 = 0;
        for (int i = 0; i < k; i++) {
            sum1 += grid[x + i][y + i];
        }
        if (target != sum1) {
            return false;
        }

        int sum2 = 0;
        for (int i = 0; i < k; i++) {
            sum2 += grid[x + i][y + k - i - 1];
        }
        return target == sum2;
    }
}
