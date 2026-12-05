impl Solution {
    pub fn resulting_string(s: String) -> String {
        let mut stack = Vec::new();
        for ch in s.chars() {
            if let Some(top) = stack.last()
                && check(ch, *top)
            {
                stack.pop();
            } else {
                stack.push(ch);
            }
        }
        stack.iter().collect()
    }
}

fn check(c1: char, c2: char) -> bool {
    if (c1 == 'a' && c2 == 'z') || (c1 == 'z' && c2 == 'a') {
        return true;
    }
    (c1 as i32 - c2 as i32).abs() == 1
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
        let s: String = "abc".to_string();
        assert_eq!(Solution::resulting_string(s), "c")
    }

    #[test]
    fn example2() {
        let s: String = "adcb".to_string();
        assert_eq!(Solution::resulting_string(s), "")
    }

    #[test]
    fn example3() {
        let s: String = "zadb".to_string();
        assert_eq!(Solution::resulting_string(s), "db")
    }
}
