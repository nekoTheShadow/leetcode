import unittest

from solution import Solution


class SolutionTest(unittest.TestCase):
    def setUp(self) -> None:
        self.solution = Solution()

    def test_example1(self):
        self.assertEqual(self.solution.canAliceWin(12), True)

    def test_example2(self):
        self.assertEqual(self.solution.canAliceWin(1), False)
