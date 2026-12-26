package maximum_number_of_items_from_sale_ii;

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
        int[][] items = new int[][]{{1, 6}, {2, 4}, {3, 5}};
        int budget = 19;
        assertThat(solution.maximumSaleItems(items, budget)).isEqualTo(5);
    }

    @Test
    void example2() {
        int[][] items = new int[][]{{2, 8}, {1, 10}, {6, 6}, {4, 12}, {5, 20}, {5, 17}};
        int budget = 35;
        assertThat(solution.maximumSaleItems(items, budget)).isEqualTo(7);
    }
}