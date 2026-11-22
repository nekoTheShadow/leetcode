package largest_magic_square;

import org.junit.jupiter.api.BeforeEach;
import org.junit.jupiter.api.Test;

import static org.assertj.core.api.Assertions.assertThat;

class SolutionTest {
    Solution solution;

    @BeforeEach
    void setup() {
        solution = new Solution();
    }

    @Test
    void example1() {
        int[][] grid = new int[][]{{7, 1, 4, 5, 6}, {2, 5, 1, 6, 4}, {1, 5, 4, 3, 2}, {1, 2, 7, 3, 4}};
        assertThat(solution.largestMagicSquare(grid)).isEqualTo(3);
    }

    @Test
    void example2() {
        int[][] grid = new int[][]{{5, 1, 3, 1}, {9, 3, 3, 1}, {1, 3, 3, 8}};
        assertThat(solution.largestMagicSquare(grid)).isEqualTo(2);
    }
}