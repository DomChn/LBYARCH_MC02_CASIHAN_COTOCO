## LBYARCH_MC02

---

## Readme Requirement 1):

### Average Execution Time (after 30 tries): 
0.00002 milliseconds. 

### Analysis:
As the row number fluctuated between test cases, what was most shocking was that the increase in execution time was not nearly as staggering as one would expect, despite the difference in row number between test cases.

---

## Readme Requirement 2):

### Take a screenshot of the program output with the correctness check.:

### y = 1
<img width="1917" height="1020" alt="Screenshot 2026-12-04 180803" src="https://github.com/user-attachments/assets/7e22b1c1-bb70-44eb-9e28-a594155ff272" />

### y = 2
<img width="1917" height="1016" alt="Screenshot 2026-12-04 181214" src="https://github.com/user-attachments/assets/6e135938-1df0-449a-850f-5ceb7a9a1bb6" />

### y = 3
<img width="1917" height="1017" alt="Screenshot 2026-12-04 181756" src="https://github.com/user-attachments/assets/06538373-d81a-4a48-8695-166256d0e57e" />

### y = 4
<img width="1905" height="1016" alt="Screenshot 2026-12-04 182441" src="https://github.com/user-attachments/assets/cfa0bbc1-9fe2-4600-93bb-631c6fddfa3c" />

### y = 5
<img width="1917" height="1020" alt="Screenshot 2026-12-04 183110" src="https://github.com/user-attachments/assets/8b95ad23-e856-4bfd-9ece-9f7cb436b635" />

---

## Readme Requirement 3):

### Short video (5-10mins) showing your source code, compilation, and execution of the C and x86-64 program.

*File is too big, so we attached a Google Drive link instead*

[LBYARCH_EXPLANATION_VIDEO](https://drive.google.com/file/d/1ZGBy9Essy9yVkLRX7KfCiRwEfMhlLodt/view?usp=sharing)


---

### For Notes #3 (as per the specs): Time the .asm function only for input Y size = {10, 100, 1000, 10000}.  If 10000 is impossible, you may reduce it to the point your machine can support. You may use a random number generator to generate values for the input.

### Method: store values inside inputs.txt, add < "path_of_the_input.txt" to the projects debugger properties, locate where MS Visual Studio keeps the .exe file of the project, paste the inputs.txt into that folder, open CMD on that directory and paste this: project_name.exe < inputs.txt > output.txt

### Y = 10
Execution Time: 0.0000 ms

### Y = 100
Execution Time: 0.0001 ms

### Y = 1000
Execution Time: 0.0014 ms

### Y = 10000
Execution Time: NOT KNOWN, Data was truncated.
