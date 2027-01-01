/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019a980 */
#define XI_TYPED
#include "FsMiscConfigMenu_FsMiscConfigMenu_OnDrawPrimitive_1019a980.h"
#include "FsConfigMenu_DrawButtonShape_10196a20.h"
#include "FsGameConfigMenu_do_DrawButtonShape_10196b80.h"
#include "FsKeyLayoutMenu_OnDrawPrimitive_10196a90.h"
#include "menu_conf3win_fn_1019ae80_1019ae80.h"

uintptr_t FsMiscConfigMenu_FsMiscConfigMenu_OnDrawPrimitive(struct o_1019a980_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = self->f_34;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (uint32_t)(XI_AT(-24) FsKeyLayoutMenu_OnDrawPrimitive((struct o_10196a90_0 *)self, 5u, t1, 1u, 2u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_edi, out_edx));
    t3 = (*out_edx);
    t4 = self->f_38;
    t5 = (XI_AT(-20) FsConfigMenu_DrawButtonShape((struct o_10196a20_0 *)self, t4, 3u, 4u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_edi, out_edx));
    t6 = self->f_40;
    *out_edx = t6;
    (XI_AT(-24) FsKeyLayoutMenu_OnDrawPrimitive((struct o_10196a90_0 *)self, 6u, t6, 7u, 8u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_edi, out_edx));
    t7 = (*out_edx);
    t8 = self->f_44;
    *out_eax = t8;
    t9 = (XI_AT(-20) FsConfigMenu_DrawButtonShape((struct o_10196a20_0 *)self, t8, 0xau, 9u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_edi, out_edx));
    t10 = (uint32_t)self->f_24 - 0x19u;
    t11 = (uint32_t)self->f_48 - 0x19u;
    t12 = ((uint32_t)t9 & 0xffffff00u) | (self->f_20 == 1u);
    *out_edx = ((uint32_t)t11 & 0xffffff00u) | self->f_20;
    t13 = self->f_20;
    t14 = (XI_AT(-28) FsGameConfigMenu_do_DrawButtonShape((struct o_10196b80_0 *)self, t10, 0x19u, 0xbu, t12, t11, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t15 = (uint32_t)(*out_edx);
    t16 = self->f_4c;
    t17 = ((XI_AT(-20) menu_conf3win_fn_1019ae80((struct o_1019ae80_0 *)self, t16, 0xdu, 0xcu, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_edx), reg_esi, 0u, &pnx_callee_eax, &pnx_callee_edi)), pnx_callee_eax);
    t18 = self->f_54;
    *out_edx = t18;
    t19 = (XI_AT(-20) FsConfigMenu_DrawButtonShape((struct o_10196a20_0 *)self, t18, 0xeu, 0xfu, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_edi, out_edx));
    t20 = (*out_edx);
    *out_edx = t20;
    return t19;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMiscConfigMenu_FsMiscConfigMenu_OnDrawPrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) FsMiscConfigMenu_FsMiscConfigMenu_OnDrawPrimitive((struct o_1019a980_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
