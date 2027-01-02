/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019ddd0 */
#define XI_TYPED
#include "FsKeyboardConfigMenu_keyboardStoreToMenu_1019ddd0.h"
#include "FsKeyboardConfigMenu_apply_and_close_1019db70.h"
#include "FsKeyboardConfigMenu_select_key_entry_1019dc60.h"
#include "TextColorConfigMenuCallback_1019d7c0.h"

uintptr_t FsKeyboardConfigMenu_keyboardStoreToMenu(struct o_1019ddd0_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t2;
    struct o_1019ddd0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_24 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_24;
        goto L_1019ddfe;
    }
    *out_edx = in_edx;
    {
        l_8.f_0 = arg2;
        (XI_AT(-16) FsKeyboardConfigMenu_select_key_entry((uintptr_t)self, arg1, 0u, 0u, 0u, arg2, reg_ebp, reg_ebx, (uint32_t)reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, &reg_ecx, &pnx_callee_edi, out_edx));
    }
    t1 = (*out_edx);
    t2 = (uint32_t)((int16_t)self->f_8->f_4c);
    *out_eax = (uintptr_t)self->f_8;
    *out_edx = t1;
    t3 = self->f_8;
    t4 = TextColorConfigMenuCallback(t2, out_edx, (*out_eax));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_1019ddfe:;
    if (self->f_2c == 0u)
    {
        eax = (eax & 0xffffff00u) | self->f_2c;
        goto L_1019de29;
    }
    *out_edx = arg2;
    {
        l_8.f_0 = arg2;
        (XI_AT(-16) FsKeyboardConfigMenu_select_key_entry((uintptr_t)self, arg1, 0u, 0u, 0u, arg1, reg_ebp, reg_ebx, (uint32_t)reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, &reg_ecx, &pnx_callee_edi, out_edx));
    }
    t6 = (*out_edx);
    t7 = (uint32_t)((int16_t)self->f_8->f_4c);
    *out_eax = (uintptr_t)self->f_8;
    *out_edx = t6;
    t8 = (uintptr_t)self->f_8;
    t9 = TextColorConfigMenuCallback(t7, out_edx, (*out_eax));
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_1019de29:;
    *out_edx = arg1;
    ((XI_AT(-16) FsKeyboardConfigMenu_apply_and_close((struct o_1019db70_0 *)self, arg1, arg2, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t11 = (*out_edx);
    t12 = (uint32_t)((int16_t)self->f_8->f_4c);
    *out_eax = (uintptr_t)self->f_8;
    *out_edx = t11;
    t13 = (uintptr_t)self->f_8;
    t14 = TextColorConfigMenuCallback(t12, out_edx, (*out_eax));
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboardConfigMenu_keyboardStoreToMenu(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) FsKeyboardConfigMenu_keyboardStoreToMenu((struct o_1019ddd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
