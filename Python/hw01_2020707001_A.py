class ListNode:
    def __init__(self, newitem, nextNode:'ListNode'):
        self.item = newitem
        self.next = nextNode

class LinkedListBasic:
    def __init__(self):
        self.__head = ListNode('dummy', None)
        self.__numItems = 0
    
    def insert(self, i, newItem):
        newNode = ListNode(newItem, None)
        prevNode = self.getNode(i - 1)
        newNode.next = prevNode.next
        prevNode.next = newNode
        self.__numItems += 1
            
    def getNode(self, i: int) -> ListNode:
        curr = self.__head
        for index in range(i + 1):
            curr = curr.next
        return curr

def sort_lists(list1: LinkedListBasic ,list2 : LinkedListBasic) -> LinkedListBasic:
    sorted_list = LinkedListBasic()
    node1 = list1.getNode(0)
    node2 = list2.getNode(0)
    while node1 is not None and node2 is not None:
        if node1.item < node2.item:
            sorted_list.insert(sorted_list._LinkedListBasic__numItems, node1.item)
            node1 = node1.next
        else:
            sorted_list.insert(sorted_list._LinkedListBasic__numItems, node2.item) 
            node2 = node2.next
    while node1 is not None:
        sorted_list.insert(sorted_list._LinkedListBasic__numItems, node1.item) 
        node1 = node1.next
    while node2 is not None:
        sorted_list.insert(sorted_list._LinkedListBasic__numItems, node2.item) 
        node2 = node2.next
    return sorted_list

list1 = LinkedListBasic()
list1.insert(0, 5)
list1.insert(1, 11)
list1.insert(2, 12)

list2 = LinkedListBasic()
list2.insert(0, 1)
list2.insert(1, 7)
list2.insert(2, 13)

merged_list = sort_lists(list1, list2)
current_node = merged_list.getNode(0)
while current_node is not None:
  print(current_node.item)
  current_node = current_node.next
