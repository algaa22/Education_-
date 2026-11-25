	.build_version macos, 26, 0	sdk_version 26, 5
	.section	__TEXT,__text,regular,pure_instructions
	.globl	_main                           ; -- Begin function main
	.p2align	2
_main:                                  ; @main
	.cfi_startproc
; %bb.0:
	sub	sp, sp, #32
	stp	x29, x30, [sp, #16]             ; 16-byte Folded Spill
	add	x29, sp, #16
	.cfi_def_cfa w29, 16
	.cfi_offset w30, -8
	.cfi_offset w29, -16
	stur	wzr, [x29, #-4]
	mov	w8, #1                          ; =0x1
	str	w8, [sp, #8]
	mov	w8, #2                          ; =0x2
	str	w8, [sp, #4]
	ldr	w8, [sp, #8]
	ldr	w9, [sp, #4]
	add	w8, w8, w9
	subs	w8, w8, #3
	b.eq	LBB0_2
	b	LBB0_1
LBB0_1:
	adrp	x0, l___func__.main@PAGE
	add	x0, x0, l___func__.main@PAGEOFF
	adrp	x1, l_.str@PAGE
	add	x1, x1, l_.str@PAGEOFF
	mov	w2, #33                         ; =0x21
	adrp	x3, l_.str.1@PAGE
	add	x3, x3, l_.str.1@PAGEOFF
	bl	___assert_rtn
LBB0_2:
	b	LBB0_3
LBB0_3:
	ldr	w8, [sp, #8]
	ldr	w9, [sp, #4]
	subs	w8, w8, w9
	adds	w8, w8, #1
	b.eq	LBB0_5
	b	LBB0_4
LBB0_4:
	adrp	x0, l___func__.main@PAGE
	add	x0, x0, l___func__.main@PAGEOFF
	adrp	x1, l_.str@PAGE
	add	x1, x1, l_.str@PAGEOFF
	mov	w2, #35                         ; =0x23
	adrp	x3, l_.str.2@PAGE
	add	x3, x3, l_.str.2@PAGEOFF
	bl	___assert_rtn
LBB0_5:
	b	LBB0_6
LBB0_6:
	ldr	w8, [sp, #8]
	ldr	w9, [sp, #4]
	mul	w8, w8, w9
	subs	w8, w8, #2
	b.eq	LBB0_8
	b	LBB0_7
LBB0_7:
	adrp	x0, l___func__.main@PAGE
	add	x0, x0, l___func__.main@PAGEOFF
	adrp	x1, l_.str@PAGE
	add	x1, x1, l_.str@PAGEOFF
	mov	w2, #37                         ; =0x25
	adrp	x3, l_.str.3@PAGE
	add	x3, x3, l_.str.3@PAGEOFF
	bl	___assert_rtn
LBB0_8:
	b	LBB0_9
LBB0_9:
	ldr	w8, [sp, #8]
	ldr	w9, [sp, #4]
	sdiv	w8, w8, w9
	cbz	w8, LBB0_11
	b	LBB0_10
LBB0_10:
	adrp	x0, l___func__.main@PAGE
	add	x0, x0, l___func__.main@PAGEOFF
	adrp	x1, l_.str@PAGE
	add	x1, x1, l_.str@PAGEOFF
	mov	w2, #39                         ; =0x27
	adrp	x3, l_.str.4@PAGE
	add	x3, x3, l_.str.4@PAGEOFF
	bl	___assert_rtn
LBB0_11:
	b	LBB0_12
LBB0_12:
	ldr	w8, [sp, #8]
	ldr	w10, [sp, #4]
	sdiv	w9, w8, w10
	mul	w9, w9, w10
	subs	w8, w8, w9
	subs	w8, w8, #1
	b.eq	LBB0_14
	b	LBB0_13
LBB0_13:
	adrp	x0, l___func__.main@PAGE
	add	x0, x0, l___func__.main@PAGEOFF
	adrp	x1, l_.str@PAGE
	add	x1, x1, l_.str@PAGEOFF
	mov	w2, #41                         ; =0x29
	adrp	x3, l_.str.5@PAGE
	add	x3, x3, l_.str.5@PAGEOFF
	bl	___assert_rtn
LBB0_14:
	b	LBB0_15
LBB0_15:
	ldr	w9, [sp, #4]
	ldr	w8, [sp, #8]
	add	w8, w8, w9
	str	w8, [sp, #8]
	subs	w8, w8, #3
	b.eq	LBB0_17
	b	LBB0_16
LBB0_16:
	adrp	x0, l___func__.main@PAGE
	add	x0, x0, l___func__.main@PAGEOFF
	adrp	x1, l_.str@PAGE
	add	x1, x1, l_.str@PAGEOFF
	mov	w2, #45                         ; =0x2d
	adrp	x3, l_.str.6@PAGE
	add	x3, x3, l_.str.6@PAGEOFF
	bl	___assert_rtn
LBB0_17:
	b	LBB0_18
LBB0_18:
	ldr	w9, [sp, #4]
	ldr	w8, [sp, #8]
	subs	w8, w8, w9
	str	w8, [sp, #8]
	subs	w8, w8, #1
	b.eq	LBB0_20
	b	LBB0_19
LBB0_19:
	adrp	x0, l___func__.main@PAGE
	add	x0, x0, l___func__.main@PAGEOFF
	adrp	x1, l_.str@PAGE
	add	x1, x1, l_.str@PAGEOFF
	mov	w2, #47                         ; =0x2f
	adrp	x3, l_.str.7@PAGE
	add	x3, x3, l_.str.7@PAGEOFF
	bl	___assert_rtn
LBB0_20:
	b	LBB0_21
LBB0_21:
	ldr	w9, [sp, #4]
	ldr	w8, [sp, #8]
	mul	w8, w8, w9
	str	w8, [sp, #8]
	subs	w8, w8, #2
	b.eq	LBB0_23
	b	LBB0_22
LBB0_22:
	adrp	x0, l___func__.main@PAGE
	add	x0, x0, l___func__.main@PAGEOFF
	adrp	x1, l_.str@PAGE
	add	x1, x1, l_.str@PAGEOFF
	mov	w2, #49                         ; =0x31
	adrp	x3, l_.str.8@PAGE
	add	x3, x3, l_.str.8@PAGEOFF
	bl	___assert_rtn
LBB0_23:
	b	LBB0_24
LBB0_24:
	ldr	w9, [sp, #4]
	ldr	w8, [sp, #8]
	sdiv	w8, w8, w9
	str	w8, [sp, #8]
	subs	w8, w8, #1
	b.eq	LBB0_26
	b	LBB0_25
LBB0_25:
	adrp	x0, l___func__.main@PAGE
	add	x0, x0, l___func__.main@PAGEOFF
	adrp	x1, l_.str@PAGE
	add	x1, x1, l_.str@PAGEOFF
	mov	w2, #51                         ; =0x33
	adrp	x3, l_.str.9@PAGE
	add	x3, x3, l_.str.9@PAGEOFF
	bl	___assert_rtn
LBB0_26:
	b	LBB0_27
LBB0_27:
	ldr	w10, [sp, #4]
	ldr	w8, [sp, #8]
	sdiv	w9, w8, w10
	mul	w9, w9, w10
	subs	w8, w8, w9
	str	w8, [sp, #8]
	subs	w8, w8, #1
	b.eq	LBB0_29
	b	LBB0_28
LBB0_28:
	adrp	x0, l___func__.main@PAGE
	add	x0, x0, l___func__.main@PAGEOFF
	adrp	x1, l_.str@PAGE
	add	x1, x1, l_.str@PAGEOFF
	mov	w2, #53                         ; =0x35
	adrp	x3, l_.str.10@PAGE
	add	x3, x3, l_.str.10@PAGEOFF
	bl	___assert_rtn
LBB0_29:
	b	LBB0_30
LBB0_30:
	ldr	w8, [sp, #8]
	add	w9, w8, #1
	str	w9, [sp, #8]
	subs	w8, w8, #1
	b.eq	LBB0_32
	b	LBB0_31
LBB0_31:
	adrp	x0, l___func__.main@PAGE
	add	x0, x0, l___func__.main@PAGEOFF
	adrp	x1, l_.str@PAGE
	add	x1, x1, l_.str@PAGEOFF
	mov	w2, #57                         ; =0x39
	adrp	x3, l_.str.11@PAGE
	add	x3, x3, l_.str.11@PAGEOFF
	bl	___assert_rtn
LBB0_32:
	b	LBB0_33
LBB0_33:
	ldr	w8, [sp, #8]
	subs	w9, w8, #1
	str	w9, [sp, #8]
	subs	w8, w8, #2
	b.eq	LBB0_35
	b	LBB0_34
LBB0_34:
	adrp	x0, l___func__.main@PAGE
	add	x0, x0, l___func__.main@PAGEOFF
	adrp	x1, l_.str@PAGE
	add	x1, x1, l_.str@PAGEOFF
	mov	w2, #59                         ; =0x3b
	adrp	x3, l_.str.12@PAGE
	add	x3, x3, l_.str.12@PAGEOFF
	bl	___assert_rtn
LBB0_35:
	b	LBB0_36
LBB0_36:
	ldr	w8, [sp, #4]
	add	w8, w8, #1
	str	w8, [sp, #4]
	subs	w8, w8, #3
	b.eq	LBB0_38
	b	LBB0_37
LBB0_37:
	adrp	x0, l___func__.main@PAGE
	add	x0, x0, l___func__.main@PAGEOFF
	adrp	x1, l_.str@PAGE
	add	x1, x1, l_.str@PAGEOFF
	mov	w2, #61                         ; =0x3d
	adrp	x3, l_.str.13@PAGE
	add	x3, x3, l_.str.13@PAGEOFF
	bl	___assert_rtn
LBB0_38:
	b	LBB0_39
LBB0_39:
	ldr	w8, [sp, #4]
	subs	w8, w8, #1
	str	w8, [sp, #4]
	subs	w8, w8, #2
	b.eq	LBB0_41
	b	LBB0_40
LBB0_40:
	adrp	x0, l___func__.main@PAGE
	add	x0, x0, l___func__.main@PAGEOFF
	adrp	x1, l_.str@PAGE
	add	x1, x1, l_.str@PAGEOFF
	mov	w2, #63                         ; =0x3f
	adrp	x3, l_.str.14@PAGE
	add	x3, x3, l_.str.14@PAGEOFF
	bl	___assert_rtn
LBB0_41:
	b	LBB0_42
LBB0_42:
	ldr	w8, [sp, #8]
	ldr	w9, [sp, #4]
	subs	w8, w8, w9
	cset	w8, lt
	subs	w8, w8, #1
	b.eq	LBB0_44
	b	LBB0_43
LBB0_43:
	adrp	x0, l___func__.main@PAGE
	add	x0, x0, l___func__.main@PAGEOFF
	adrp	x1, l_.str@PAGE
	add	x1, x1, l_.str@PAGEOFF
	mov	w2, #67                         ; =0x43
	adrp	x3, l_.str.15@PAGE
	add	x3, x3, l_.str.15@PAGEOFF
	bl	___assert_rtn
LBB0_44:
	b	LBB0_45
LBB0_45:
	ldr	w8, [sp, #8]
	ldr	w9, [sp, #4]
	subs	w8, w8, w9
	cset	w8, gt
	cbz	w8, LBB0_47
	b	LBB0_46
LBB0_46:
	adrp	x0, l___func__.main@PAGE
	add	x0, x0, l___func__.main@PAGEOFF
	adrp	x1, l_.str@PAGE
	add	x1, x1, l_.str@PAGEOFF
	mov	w2, #69                         ; =0x45
	adrp	x3, l_.str.16@PAGE
	add	x3, x3, l_.str.16@PAGEOFF
	bl	___assert_rtn
LBB0_47:
	b	LBB0_48
LBB0_48:
	ldr	w8, [sp, #8]
	ldr	w9, [sp, #4]
	subs	w8, w8, w9
	cset	w8, le
	subs	w8, w8, #1
	b.eq	LBB0_50
	b	LBB0_49
LBB0_49:
	adrp	x0, l___func__.main@PAGE
	add	x0, x0, l___func__.main@PAGEOFF
	adrp	x1, l_.str@PAGE
	add	x1, x1, l_.str@PAGEOFF
	mov	w2, #71                         ; =0x47
	adrp	x3, l_.str.17@PAGE
	add	x3, x3, l_.str.17@PAGEOFF
	bl	___assert_rtn
LBB0_50:
	b	LBB0_51
LBB0_51:
	ldr	w8, [sp, #8]
	ldr	w9, [sp, #4]
	subs	w8, w8, w9
	cset	w8, ge
	cbz	w8, LBB0_53
	b	LBB0_52
LBB0_52:
	adrp	x0, l___func__.main@PAGE
	add	x0, x0, l___func__.main@PAGEOFF
	adrp	x1, l_.str@PAGE
	add	x1, x1, l_.str@PAGEOFF
	mov	w2, #73                         ; =0x49
	adrp	x3, l_.str.18@PAGE
	add	x3, x3, l_.str.18@PAGEOFF
	bl	___assert_rtn
LBB0_53:
	b	LBB0_54
LBB0_54:
	ldr	w8, [sp, #8]
	ldr	w9, [sp, #4]
	subs	w8, w8, w9
	cset	w8, eq
	cbz	w8, LBB0_56
	b	LBB0_55
LBB0_55:
	adrp	x0, l___func__.main@PAGE
	add	x0, x0, l___func__.main@PAGEOFF
	adrp	x1, l_.str@PAGE
	add	x1, x1, l_.str@PAGEOFF
	mov	w2, #75                         ; =0x4b
	adrp	x3, l_.str.19@PAGE
	add	x3, x3, l_.str.19@PAGEOFF
	bl	___assert_rtn
LBB0_56:
	b	LBB0_57
LBB0_57:
	ldr	w8, [sp, #8]
	ldr	w9, [sp, #4]
	subs	w8, w8, w9
	cset	w8, ne
	subs	w8, w8, #1
	b.eq	LBB0_59
	b	LBB0_58
LBB0_58:
	adrp	x0, l___func__.main@PAGE
	add	x0, x0, l___func__.main@PAGEOFF
	adrp	x1, l_.str@PAGE
	add	x1, x1, l_.str@PAGEOFF
	mov	w2, #77                         ; =0x4d
	adrp	x3, l_.str.20@PAGE
	add	x3, x3, l_.str.20@PAGEOFF
	bl	___assert_rtn
LBB0_59:
	b	LBB0_60
LBB0_60:
	ldur	w0, [x29, #-4]
	ldp	x29, x30, [sp, #16]             ; 16-byte Folded Reload
	add	sp, sp, #32
	ret
	.cfi_endproc
                                        ; -- End function
	.section	__TEXT,__cstring,cstring_literals
l___func__.main:                        ; @__func__.main
	.asciz	"main"

l_.str:                                 ; @.str
	.asciz	"02.12.cpp"

l_.str.1:                               ; @.str.1
	.asciz	"(x + y) == +3"

l_.str.2:                               ; @.str.2
	.asciz	"(x - y) == -1"

l_.str.3:                               ; @.str.3
	.asciz	"(x * y) == +2"

l_.str.4:                               ; @.str.4
	.asciz	"(x / y) == +0"

l_.str.5:                               ; @.str.5
	.asciz	"(x % y) == +1"

l_.str.6:                               ; @.str.6
	.asciz	"(x += y) == +3"

l_.str.7:                               ; @.str.7
	.asciz	"(x -= y) == +1"

l_.str.8:                               ; @.str.8
	.asciz	"(x *= y) == +2"

l_.str.9:                               ; @.str.9
	.asciz	"(x /= y) == +1"

l_.str.10:                              ; @.str.10
	.asciz	"(x %= y) == +1"

l_.str.11:                              ; @.str.11
	.asciz	"(x ++ ) == +1"

l_.str.12:                              ; @.str.12
	.asciz	"(x -- ) == +2"

l_.str.13:                              ; @.str.13
	.asciz	"( ++ y) == +3"

l_.str.14:                              ; @.str.14
	.asciz	"( -- y) == +2"

l_.str.15:                              ; @.str.15
	.asciz	"(x < y) == 1"

l_.str.16:                              ; @.str.16
	.asciz	"(x > y) == 0"

l_.str.17:                              ; @.str.17
	.asciz	"(x <= y) == 1"

l_.str.18:                              ; @.str.18
	.asciz	"(x >= y) == 0"

l_.str.19:                              ; @.str.19
	.asciz	"(x == y) == 0"

l_.str.20:                              ; @.str.20
	.asciz	"(x != y) == 1"

.subsections_via_symbols
