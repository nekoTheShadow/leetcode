package maximum_number_of_items_from_sale_ii;

import java.util.Arrays;
import java.util.Comparator;

public class Solution {
    public int maximumSaleItems(int[][] items, int budget) {
        int max = Arrays.stream(items).mapToInt(item -> item[0]).max().getAsInt();

        int[] freq = new int[max + 1];
        for (int[] item : items) {
            int factor = item[0];
            freq[factor]++;
        }
        for (int i = 1; i <= max; i++) {
            if (freq[i] > 0) {
                for (int j = i * 2; j <= max; j += i) {
                    freq[i] += freq[j];
                }
            }
        }

        Arrays.sort(items, Comparator.comparing(item -> item[1]));
        int min = items[0][1];
        int ans = 0;
        for (int[] item : items) {
            int factor = item[0];
            int price = item[1];

            if (price > min * 2) {
                break;
            }
            int count = freq[factor] - 1;
            int take = Math.min(count, budget / price);
            ans += take * 2;
            budget -= take * price;
        }
        ans += budget / min;
        return ans;
    }
}
