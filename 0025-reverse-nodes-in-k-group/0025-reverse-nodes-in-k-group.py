class Solution(object):
    def reverseKGroup(self, head, k):
        """
        :type head: Optional[ListNode]
        :type k: int
        :rtype: Optional[ListNode]
        """
        dummy = ListNode(0)
        dummy.next = head
        groupPrev = dummy

        while True:
            kth = groupPrev

            for i in range(k):
                kth = kth.next
                if kth is None:
                    return dummy.next

            groupNext = kth.next

            prev = groupNext
            current = groupPrev.next

            while current != groupNext:
                temp = current.next
                current.next = prev
                prev = current
                current = temp

            temp = groupPrev.next
            groupPrev.next = kth
            groupPrev = temp