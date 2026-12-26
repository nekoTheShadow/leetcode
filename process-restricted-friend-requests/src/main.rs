impl Solution {
    pub fn friend_requests(
        n: i32,
        restrictions: Vec<Vec<i32>>,
        requests: Vec<Vec<i32>>,
    ) -> Vec<bool> {
        let mut ans = Vec::new();

        let mut uf = UnionFind::new(n as usize);
        for request in requests {
            let mut next = uf.clone();
            next.union(request[0] as usize, request[1] as usize);

            let check = restrictions.iter().all(|restriction| {
                next.find(restriction[0] as usize) != next.find(restriction[1] as usize)
            });
            ans.push(check);
            if check {
                uf = next;
            }
        }

        ans
    }
}

#[derive(Clone)]
struct UnionFind {
    parents: Vec<usize>,
}

impl UnionFind {
    fn new(n: usize) -> Self {
        Self {
            parents: (0..n).collect(),
        }
    }

    fn find(&mut self, x: usize) -> usize {
        if self.parents[x] != x {
            self.parents[x] = self.find(self.parents[x]);
        }
        self.parents[x]
    }

    fn union(&mut self, x: usize, y: usize) {
        let x = self.find(x);
        let y = self.find(y);
        if x != y {
            self.parents[x] = y;
        }
    }
}

struct Solution;
fn main() {
    println!("Hello, world!");
}

#[cfg(test)]
mod test {
    use std::assert_eq;

    use crate::Solution;

    #[test]
    fn example1() {
        let n: i32 = 3;
        let restrictions: Vec<Vec<i32>> = vec![vec![0, 1]];
        let requests: Vec<Vec<i32>> = vec![vec![0, 2], vec![2, 1]];
        assert_eq!(
            Solution::friend_requests(n, restrictions, requests),
            vec![true, false]
        )
    }

    #[test]
    fn example2() {
        let n: i32 = 3;
        let restrictions: Vec<Vec<i32>> = vec![vec![0, 1]];
        let requests: Vec<Vec<i32>> = vec![vec![1, 2], vec![0, 2]];
        assert_eq!(
            Solution::friend_requests(n, restrictions, requests),
            vec![true, false]
        )
    }

    #[test]
    fn example3() {
        let n: i32 = 5;
        let restrictions: Vec<Vec<i32>> = vec![vec![0, 1], vec![1, 2], vec![2, 3]];
        let requests: Vec<Vec<i32>> = vec![vec![0, 4], vec![1, 2], vec![3, 1], vec![3, 4]];
        assert_eq!(
            Solution::friend_requests(n, restrictions, requests),
            vec![true, false, true, false]
        )
    }
}
