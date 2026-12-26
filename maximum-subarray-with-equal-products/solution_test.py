import unittest

from solution import Solution


class SolutionTest(unittest.TestCase):
    def setUp(self) -> None:
        self.solution = Solution()

    def test_example1(self):
        nums = [1, 2, 1, 2, 1, 1, 1]
        self.assertEqual(self.solution.maxLength(nums), 5)

    def test_example2(self):
        nums = [2, 3, 4, 5, 6]
        self.assertEqual(self.solution.maxLength(nums), 3)

    def test_example3(self):
        nums = [1, 2, 3, 1, 4, 5, 1]
        self.assertEqual(self.solution.maxLength(nums), 5)
