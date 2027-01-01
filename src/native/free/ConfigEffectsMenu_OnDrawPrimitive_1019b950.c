/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019b950 */
#define XI_TYPED
#include "ConfigEffectsMenu_OnDrawPrimitive_1019b950.h"
#include "FsConfigMenu_DrawButtonShape_10196a20.h"

uintptr_t ConfigEffectsMenu_OnDrawPrimitive(struct o_1019b950_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = self->f_20;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (XI_AT(-20) FsConfigMenu_DrawButtonShape((struct o_10196a20_0 *)self, t1, 1u, 2u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_edi, out_edx));
    t3 = (*out_edx);
    t4 = self->f_24;
    t5 = (XI_AT(-20) FsConfigMenu_DrawButtonShape((struct o_10196a20_0 *)self, t4, 3u, 4u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_edi, out_edx));
    t6 = self->f_28;
    *out_edx = t6;
    (XI_AT(-20) FsConfigMenu_DrawButtonShape((struct o_10196a20_0 *)self, t6, 6u, 5u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_edi, out_edx));
    t7 = (*out_edx);
    t8 = self->f_2c;
    *out_eax = t8;
    *out_edx = t7;
    t9 = (XI_AT(-20) FsConfigMenu_DrawButtonShape((struct o_10196a20_0 *)self, t8, 7u, 8u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_edi, out_edx));
    t10 = (*out_edx);
    t11 = self->f_30;
    t12 = (XI_AT(-20) FsConfigMenu_DrawButtonShape((struct o_10196a20_0 *)self, t11, 0xau, 9u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_edi, out_edx));
    t13 = self->f_34;
    *out_edx = t13;
    (XI_AT(-20) FsConfigMenu_DrawButtonShape((struct o_10196a20_0 *)self, t13, 0xcu, 0xbu, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_edi, out_edx));
    t14 = (*out_edx);
    t15 = self->f_38;
    *out_eax = t15;
    *out_edx = t14;
    t16 = (XI_AT(-20) FsConfigMenu_DrawButtonShape((struct o_10196a20_0 *)self, t15, 0xdu, 0xeu, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_edi, out_edx));
    t17 = (*out_edx);
    *out_edx = t17;
    return t16;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfigEffectsMenu_OnDrawPrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) ConfigEffectsMenu_OnDrawPrimitive((struct o_1019b950_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
