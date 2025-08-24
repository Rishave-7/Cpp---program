#include <iostream>
#include <stack>
#include <string>
using namespace std;

class TextEditor {
    stack<string> undoStack, redoStack;
    string currentText;

public:
    void write(const string &text) {
        undoStack.push(currentText);
        currentText += text;
        while (!redoStack.empty()) redoStack.pop();
    }

    void undo() {
        if (!undoStack.empty()) {
            redoStack.push(currentText);
            currentText = undoStack.top();
            undoStack.pop();
        }
    }

    void redo() {
        if (!redoStack.empty()) {
            undoStack.push(currentText);
            currentText = redoStack.top();
            redoStack.pop();
        }
    }

    void show() {
        cout << "Current Text: " << currentText << endl;
    }
};

int main() {
    TextEditor editor;
    editor.write("Hello");
    editor.write(" World");
    editor.show();   // Hello World
    editor.undo();
    editor.show();   // Hello
    editor.redo();
    editor.show();   // Hello World
    return 0;
}
