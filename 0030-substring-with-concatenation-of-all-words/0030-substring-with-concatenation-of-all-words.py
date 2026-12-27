from collections import Counter

class Solution(object):
    def findSubstring(self, s, words):
        """
        :type s: str
        :type words: List[str]
        :rtype: List[int]
        """
        word_len = len(words[0])
        word_count = len(words)
        required = Counter(words)
        result = []

        for i in range(word_len):
            left = i
            count = 0
            window = {}

            for right in range(i, len(s) - word_len + 1, word_len):
                word = s[right:right + word_len]

                if word in required:
                    window[word] = window.get(word, 0) + 1
                    count += 1

                    while window[word] > required[word]:
                        left_word = s[left:left + word_len]
                        window[left_word] -= 1
                        left += word_len
                        count -= 1

                    if count == word_count:
                        result.append(left)

                else:
                    window.clear()
                    count = 0
                    left = right + word_len

        return result