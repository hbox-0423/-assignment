
class Browser:
    def __init__(self, homepage: str):
        self.history = [homepage]  
        self.current_index = 0 

    def visit(self, url: str) -> None:
        self.history = self.history[:self.current_index + 1]
        self.history.append(url)
        self.current_index += 1

    def back(self, steps: int) -> str:
        steps = min(steps, self.current_index)
        self.current_index -= steps 
        return self.history[self.current_index] 

    def forward(self, steps: int) -> str:
        steps = min(steps, len(self.history) - 1 - self.current_index)
        self.current_index += steps 
        return self.history[self.current_index] 

b = Browser("www.naver.com")
b.visit("www.youtube.com")
b.visit("www.instagram.com")
print(b.history)
print(b.back(1))
print(b.back(2))
print(b.forward(1))