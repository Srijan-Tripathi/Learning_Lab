class Node :
    def __init__(self,value):
        self.value = value
        self._children = []

    def add_child(self,node):
        self._children.append(node)

    def __iter__(self):
        return iter(self._children)

    def depth_first(self):
        yield self.value

        for c in self:
            yield from c.depth_first()

if __name__ == "__main__":
    root = Node(0)
    C1 = Node(1)
    C2 = Node(2)
    C3 = Node(3)
    C4 = Node(4)
    C5 = Node(5)

    root.add_child(C1)
    root.add_child(C2)
    C1.add_child(C3)
    C2.add_child(C4)
    C2.add_child(C5)

    for ch in root.depth_first():
        print(ch)
    
