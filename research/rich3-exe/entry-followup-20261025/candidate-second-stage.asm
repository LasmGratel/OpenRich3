; Disassembly followed from 4538:0034 in RICH3.EXE
; Ghidra recursively followed statically resolvable flow; register-indirect exits remain unknown.

4538:0034  8C C3                MOV          BX, ES
4538:0036  8C D8                MOV          AX, DS
4538:0038  48                   DEC          AX
4538:0039  8E D8                MOV          AX, DS
4538:003b  8E C0                MOV          AX, ES
4538:003d  BF 0F 00             MOV          DI, 0xf
4538:0040  B9 10 00             MOV          CX, 0x10
4538:0043  B0 FF                MOV          AL, 0xff
4538:0045  F3 AE                SCASB.REPE   ES:DI
4538:0047  47                   INC          DI
4538:0048  8B F7                MOV          SI, DI
4538:004a  8B C3                MOV          AX, BX
4538:004c  48                   DEC          AX
4538:004d  8E C0                MOV          AX, ES
4538:004f  BF 0F 00             MOV          DI, 0xf
4538:0052  B1 04                MOV          CL, 0x4
4538:0054  8B C6                MOV          AX, SI
4538:0056  F7 D0                NOT          AX
4538:0058  D3 E8                SHR          AX, CL
4538:005a  8C DA                MOV          DX, DS
4538:005c  2B D0                SUB          DX, AX
4538:005e  73 04                JNC          0x4000:53e4
4538:0060  8C D8                MOV          AX, DS
4538:0062  2B D2                SUB          DX, DX
4538:0064  D3 E0                SHL          AX, CL
4538:0066  03 F0                ADD          SI, AX
4538:0068  8E DA                MOV          DX, DS
4538:006a  8B C7                MOV          AX, DI
4538:006c  F7 D0                NOT          AX
4538:006e  D3 E8                SHR          AX, CL
4538:0070  8C C2                MOV          DX, ES
4538:0072  2B D0                SUB          DX, AX
4538:0074  73 04                JNC          0x4000:53fa
4538:0076  8C C0                MOV          AX, ES
4538:0078  2B D2                SUB          DX, DX
4538:007a  D3 E0                SHL          AX, CL
4538:007c  03 F8                ADD          DI, AX
4538:007e  8E C2                MOV          DX, ES
4538:0080  AC                   LODSB        SI
4538:0081  8A D0                MOV          DL, AL
4538:0083  4E                   DEC          SI
4538:0084  AD                   LODSW        SI
4538:0085  8B C8                MOV          CX, AX
4538:0087  46                   INC          SI
4538:0088  8A C2                MOV          AL, DL
4538:008a  24 FE                AND          AL, 0xfe
4538:008c  3C B0                CMP          AL, 0xb0
4538:008e  75 05                JNZ          0x4000:5415
4538:0090  AC                   LODSB        SI
4538:0091  F3 AA                STOSB.REP    ES:DI
4538:0093  EB 06                JMP          0x4000:541b
4538:0095  3C B2                CMP          AL, 0xb2
4538:0097  75 6D                JNZ          0x4000:5486
4538:0099  F3 A4                MOVSB.REP    ES:DI, SI
4538:009b  8A C2                MOV          AL, DL
4538:009d  A8 01                TEST         AL, 0x1
4538:009f  74 B1                JZ           0x4000:53d2
4538:00a1  BE 32 01             MOV          SI, 0x132
4538:00a4  0E                   PUSH         CS
4538:00a5  1F                   POP          DS
4538:00a6  8B 1E 04 00          MOV          BX, word ptr [0x4]
4538:00aa  FC                   CLD          
4538:00ab  33 D2                XOR          DX, DX
4538:00ad  AD                   LODSW        SI
4538:00ae  8B C8                MOV          CX, AX
4538:00b0  E3 13                JCXZ         0x4000:5445
4538:00b2  8B C2                MOV          AX, DX
4538:00b4  03 C3                ADD          AX, BX
4538:00b6  8E C0                MOV          AX, ES
4538:00b8  AD                   LODSW        SI
4538:00b9  8B F8                MOV          DI, AX
4538:00bb  83 FF FF             CMP          DI, -0x1
4538:00be  74 11                JZ           0x4000:5451
4538:00c0  26 01 1D             ADD          word ptr ES:[DI], BX
4538:00c3  E2 F3                LOOP         0x4000:5438
4538:00c5  81 FA 00 F0          CMP          DX, 0xf000
4538:00c9  74 16                JZ           0x4000:5461
4538:00cb  81 C2 00 10          ADD          DX, 0x1000
4538:00cf  EB DC                JMP          0x4000:542d
4538:00d1  8C C0                MOV          AX, ES
4538:00d3  40                   INC          AX
4538:00d4  8E C0                MOV          AX, ES
4538:00d6  83 EF 10             SUB          DI, 0x10
4538:00d9  26 01 1D             ADD          word ptr ES:[DI], BX
4538:00dc  48                   DEC          AX
4538:00dd  8E C0                MOV          AX, ES
4538:00df  EB E2                JMP          0x4000:5443
4538:00e1  8B C3                MOV          AX, BX
4538:00e3  8B 3E 08 00          MOV          DI, word ptr [0x8]
4538:00e7  8B 36 0A 00          MOV          SI, word ptr [0xa]
4538:00eb  03 F0                ADD          SI, AX
4538:00ed  01 06 02 00          ADD          word ptr [0x2], AX
4538:00f1  2D 10 00             SUB          AX, 0x10
4538:00f4  8E D8                MOV          AX, DS
4538:00f6  8E C0                MOV          AX, ES
4538:00f8  BB 00 00             MOV          BX, 0x0
4538:00fb  FA                   CLI          
4538:00fc  8E D6                MOV          SI, SS
4538:00fe  8B E7                MOV          SP, DI
4538:0100  FB                   STI          
4538:0101  8B C5                MOV          AX, BP
4538:0103  2E FF 2F             JMPF         CS:[BX]
4538:0106  B4 40                MOV          AH, 0x40
4538:0108  BB 02 00             MOV          BX, 0x2
4538:010b  B9 16 00             MOV          CX, 0x16
4538:010e  8C CA                MOV          DX, CS
4538:0110  8E DA                MOV          DX, DS
4538:0112  BA 1C 01             MOV          DX, 0x11c
4538:0115  CD 21                INT          0x21
4538:0117  B8 FF 4C             MOV          AX, 0x4cff
4538:011a  CD 21                INT          0x21
4538:011c  50                   PUSH         AX
4538:011d  61                   POPA         
4538:011e  63 6B 65             ARPL         word ptr [BP + DI + 0x65], BP
4538:0121  64 20 66 69          AND          byte ptr FS:[BP + 0x69], AH
4538:0125  6C                   INSB         ES:DI, DX
4538:0126  65 20 69 73          AND          byte ptr GS:[BX + DI + 0x73], CH
4538:012a  20 63 6F             AND          byte ptr [BP + DI + 0x6f], AH
4538:012d  72 72                JC           0x4000:5521
4538:012f  75 70                JNZ          0x4000:5521
4538:0131  74 CE                JZ           0x4000:5481
4538:0133  05 3A 00             ADD          AX, 0x3a
4538:0136  4B                   DEC          BX
4538:0137  00 5C 00             ADD          byte ptr [SI + 0x0], BL
4538:013a  6D                   INSW         ES:DI, DX
4538:013b  00 7E 00             ADD          byte ptr [BP + 0x0], BH
4538:013e  8F 00                POP          word ptr [BX + SI]
4538:0140  A0 00 B1             MOV          AL, [0xb100]
4538:0143  00 C6                ADD          DH, AL
4538:0145  00 DB                ADD          BL, BL
4538:0147  00 ED                ADD          CH, CH
4538:0149  00 FE                ADD          DH, BH
4538:014b  00 0F                ADD          byte ptr [BX], CL
4538:014d  01 21                ADD          word ptr [BX + DI], SP
4538:014f  01 32                ADD          word ptr [BP + SI], SI
4538:0151  01 43 01             ADD          word ptr [BP + DI + 0x1], AX
4538:0154  54                   PUSH         SP
4538:0155  01 65 01             ADD          word ptr [DI + 0x1], SP
4538:0158  76 01                JBE          0x4000:54db
4538:015a  87 01                XCHG         word ptr [BX + DI], AX
4538:015c  98                   CBW          
4538:015d  01 A9 01 BA          ADD          word ptr [BX + DI + 0xba01], BP
4538:0161  01 CC                ADD          SP, CX
4538:0163  01 E1                ADD          CX, SP
4538:0165  01 F2                ADD          DX, SI
4538:0167  01 03                ADD          word ptr [BP + DI], AX
4538:0169  02 18                ADD          BL, byte ptr [BX + SI]
4538:016b  02 2D                ADD          CH, byte ptr [DI]
4538:016d  02 42 02             ADD          AL, byte ptr [BP + SI + 0x2]
4538:0170  53                   PUSH         BX
4538:0171  02 68 02             ADD          CH, byte ptr [BX + SI + 0x2]
4538:0174  79 02                JNS          0x4000:54f8
4538:0176  8E 02                MOV          ES, word ptr [BP + SI]
4538:0178  A4                   MOVSB        ES:DI, SI
4538:0179  02 B5 02 CA          ADD          DH, byte ptr [DI + 0xca02]
4538:017d  02 DB                ADD          BL, BL
4538:017f  02 EC                ADD          CH, AH
4538:0181  02 FD                ADD          BH, CH
4538:0183  02 0F                ADD          CL, byte ptr [BX]
4538:0185  03 25                ADD          SP, word ptr [DI]
4538:0187  03 3A                ADD          DI, word ptr [BP + SI]
4538:0189  03 4C 03             ADD          CX, word ptr [SI + 0x3]
4538:018c  5E                   POP          SI
4538:018d  03 70 03             ADD          SI, word ptr [BX + SI + 0x3]
4538:0190  82 03 94             ADD          byte ptr [BP + DI], 0x94
4538:0193  03 A6 03 B8          ADD          SP, word ptr [BP + 0xb803]
4538:0197  03 CA                ADD          CX, DX
4538:0199  03 DC                ADD          BX, SP
4538:019b  03 ED                ADD          BP, BP
4538:019d  03 FE                ADD          DI, SI
4538:019f  03 10                ADD          DX, word ptr [BX + SI]
4538:01a1  04 21                ADD          AL, 0x21
4538:01a3  04 33                ADD          AL, 0x33
4538:01a5  04 45                ADD          AL, 0x45
4538:01a7  04 57                ADD          AL, 0x57
4538:01a9  04 74                ADD          AL, 0x74
4538:01ab  04 86                ADD          AL, 0x86
4538:01ad  04 98                ADD          AL, 0x98
4538:01af  04 A9                ADD          AL, 0xa9
4538:01b1  04 AE                ADD          AL, 0xae
4538:01b3  04 C8                ADD          AL, 0xc8
4538:01b5  04 F0                ADD          AL, 0xf0
4538:01b7  04 1B                ADD          AL, 0x1b
4538:01b9  05 2E 05             ADD          AX, 0x52e
4538:01bc  58                   POP          AX
4538:01bd  05 76 05             ADD          AX, 0x576
4538:01c0  82 05 D7             ADD          byte ptr [DI], 0xd7
4538:01c3  05 EA 05             ADD          AX, 0x5ea
4538:01c6  10 06 36 06          ADC          byte ptr [0x636], AL
4538:01ca  4A                   DEC          DX
4538:01cb  06                   PUSH         ES
4538:01cc  53                   PUSH         BX
4538:01cd  06                   PUSH         ES
4538:01ce  5A                   POP          DX
4538:01cf  06                   PUSH         ES
4538:01d0  63 06 6E 06          ARPL         word ptr [0x66e], AX
4538:01d4  75 06                JNZ          0x4000:555c
4538:01d6  7E 06                JLE          0x4000:555e
4538:01d8  85 06 8E 06          TEST         word ptr [0x68e], AX
4538:01dc  95                   XCHG         AX, BP
4538:01dd  06                   PUSH         ES
4538:01de  9E                   SAHF         
4538:01df  06                   PUSH         ES
4538:01e0  AC                   LODSB        SI
4538:01e1  06                   PUSH         ES
4538:01e2  BA 06 C8             MOV          DX, 0xc806
4538:01e5  06                   PUSH         ES
4538:01e6  D6                   SALC         
4538:01e7  06                   PUSH         ES
4538:01e8  E4 06                IN           AL, 0x6
4538:01ea  F2 06                PUSH         ES
4538:01ec  FD                   STD          
4538:01ed  06                   PUSH         ES
4538:01ee  18 07                SBB          byte ptr [BX], AL
4538:01f0  1D 07 31             SBB          AX, 0x3107
4538:01f3  07                   POP          ES
4538:01f4  38 07                CMP          byte ptr [BX], AL
4538:01f6  44                   INC          SP
4538:01f7  07                   POP          ES
4538:01f8  49                   DEC          CX
4538:01f9  07                   POP          ES
4538:01fa  54                   PUSH         SP
4538:01fb  07                   POP          ES
4538:01fc  71 07                JNO          0x4000:5585
4538:01fe  7C 07                JL           0x4000:5587
4538:0200  97                   XCHG         AX, DI
4538:0201  07                   POP          ES
4538:0202  A2 07 C6             MOV          [0xc607], AL
4538:0205  07                   POP          ES
4538:0206  CD 07                INT          0x7
4538:0208  D2 07                ROL          byte ptr [BX], CL
4538:020a  E4 07                IN           AL, 0x7
4538:020c  07                   POP          ES
4538:020d  08 12                OR           byte ptr [BP + SI], DL
4538:020f  08 1A                OR           byte ptr [BP + SI], BL
4538:0211  08 28                OR           byte ptr [BX + SI], CH
4538:0213  08 2D                OR           byte ptr [DI], CH
4538:0215  08 32                OR           byte ptr [BP + SI], DH
4538:0217  08 37                OR           byte ptr [BX], DH
4538:0219  08 3C                OR           byte ptr [SI], BH
4538:021b  08 7D 08             OR           byte ptr [DI + 0x8], BH
4538:021e  9C                   PUSHF        
4538:021f  08 AD 08 C8          OR           byte ptr [DI + 0xc808], CH
4538:0223  08 D6                OR           DH, DL
4538:0225  08 F1                OR           CL, DH
4538:0227  08 0B                OR           byte ptr [BP + DI], CL
4538:0229  09 31                OR           word ptr [BX + DI], SI
4538:022b  09 7A 09             OR           word ptr [BP + SI + 0x9], DI
4538:022e  7F 09                JG           0x4000:55b9
4538:0230  9C                   PUSHF        
4538:0231  09 AA 09 EA          OR           word ptr [BP + SI + 0xea09], BP
4538:0235  09 B1 0A C2          OR           word ptr [BX + DI + 0xc20a], SI
4538:0239  0A E5                OR           AH, CH
4538:023b  0A F6                OR           DH, DH
4538:023d  0A B6 0B D1          OR           DH, byte ptr [BP + 0xd10b]
4538:0241  0B DF                OR           BX, DI
4538:0243  0B F9                OR           DI, CX
4538:0245  0B 01                OR           AX, word ptr [BX + DI]
4538:0247  0C 18                OR           AL, 0x18
4538:0249  0C 50                OR           AL, 0x50
4538:024b  0C 58                OR           AL, 0x58
4538:024d  0C 69                OR           AL, 0x69
4538:024f  0C 85                OR           AL, 0x85
4538:0251  0C 8A                OR           AL, 0x8a
4538:0253  0C 95                OR           AL, 0x95
4538:0255  0C A6                OR           AL, 0xa6
4538:0257  0C AB                OR           AL, 0xab
4538:0259  0C C8                OR           AL, 0xc8
4538:025b  0C CD                OR           AL, 0xcd
4538:025d  0C D2                OR           AL, 0xd2
4538:025f  0C E1                OR           AL, 0xe1
4538:0261  0C F3                OR           AL, 0xf3
4538:0263  0C 58                OR           AL, 0x58
4538:0265  0D A7 0D             OR           AX, 0xda7
4538:0268  AF                   SCASW        ES:DI
4538:0269  0D FC 0D             OR           AX, 0xdfc
4538:026c  0A 0E 12 0E          OR           CL, byte ptr [0xe12]
4538:0270  38 0E 5E 0E          CMP          byte ptr [0xe5e], CL
4538:0274  84 0E 8C 0E          TEST         byte ptr [0xe8c], CL
4538:0278  BB 0E C7             MOV          BX, 0xc70e
4538:027b  0E                   PUSH         CS
