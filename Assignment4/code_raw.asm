.MODEL SMALL
.STACK 100H
.DATA
    a DW ?
    b DW ?
    x DW ?
.CODE
MAIN PROC
    MOV AX, @DATA
    MOV DS, AX

    MOV AX, 10
    MOV a, AX
    MOV AX, 20
    MOV b, AX
    MOV AX, a
    MOV x, AX
    MOV AX, x
    MOV x, AX
    MOV AX, x
    PUSH AX
    MOV AX, 0
    MOV BX, AX
    POP AX
    ADD AX, BX
    MOV x, AX
    MOV AX, x
    PUSH AX
    MOV AX, 0
    MOV BX, AX
    POP AX
    SUB AX, BX
    MOV x, AX
    MOV AX, x
    PUSH AX
    MOV AX, 1
    MOV BX, AX
    POP AX
    IMUL BX
    MOV x, AX
    MOV AX, x
    PUSH AX
    MOV AX, 1
    MOV BX, AX
    POP AX
    CWD
    IDIV BX
    MOV x, AX
    MOV AX, a
    PUSH AX
    MOV AX, 5
    MOV BX, AX
    POP AX
    CMP AX, BX
    JG L1
    MOV AX, 0
    JMP L2
L1:
    MOV AX, 1
L2:
    CMP AX, 0
    JE L0
    MOV AX, 10
    MOV x, AX
L0:

    MOV AH, 4CH
    INT 21H
MAIN ENDP
END MAIN
