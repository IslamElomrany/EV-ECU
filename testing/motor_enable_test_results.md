
# Motor Enable Logic - Software Verification

## Objective
Verify that the ECU enables the motor only when the
accelerator is pressed, the brake is released, and
no fault is detected.

## Testing Environment
- Programming language: C
- IDE: Dev-C++ 5.5.3
- Testing method: Exhaustive truth table verification

## Test Results

| A | B | F | Expected | Actual | Result |
|---|---|---|----------|--------|--------|
| 0 | 0 | 0 | 0 | 0 | PASS |
| 0 | 0 | 1 | 0 | 0 | PASS |
| 0 | 1 | 0 | 0 | 0 | PASS |
| 0 | 1 | 1 | 0 | 0 | PASS |
| 1 | 0 | 0 | 1 | 1 | PASS |
| 1 | 0 | 1 | 0 | 0 | PASS |
| 1 | 1 | 0 | 0 | 0 | PASS |
| 1 | 1 | 1 | 0 | 0 | PASS |

## Summary
- Total test cases: 8
- Passed: 8
- Failed: 0
- Pass rate: 100%

## Conclusion
The motor enable logic produced the expected output
for all eight possible input combinations.

## Limitations
Testing was conducted in a desktop C environment.
Physical motor control and hardware safety have not
yet been validated.

## References and Assistance
- Fundamentals of Digital Circuits coursework
- Programming with C coursework
- ChatGPT programming and verification guidance
