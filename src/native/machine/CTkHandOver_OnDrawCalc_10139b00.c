/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139b00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkHandOver_OnDrawCalc_10139b00.h"
#include "CTkHandOver_HandOverCancel_10139e10.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkMenuCtrlData_SetCursolShape_1011aaf0.h"
#include "CTkTrade_CheckTargetDist_10152490.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t CTkHandOver_OnDrawCalc_10139b00(struct o_10139b00_0 *self, uintptr_t in_edx, uint32_t in_esi, uint32_t in_edi, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_edi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_10005a40_v6162 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_100c3160_0 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_8 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)self->f_8;
        if (((struct o_100c3160_0 *)eax)->f_4c == self->f_42)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            edi = (in_edi & 0xffff0000u) | ((struct o_100c3160_0 *)eax)->f_4c;
            if (((uint16_t)edi) != 0xbu)
            {
                loc_14 = 0xbu;
            }
            else
            {
                loc_14 = 7u;
            }
            reg_eax = (uintptr_t)((struct o_100c3160_0 *)eax);
            *out_edx = in_edx;
            t1 = (get_font_by_index(loc_14, &pnx_callee_eax), pnx_callee_eax);
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
            t3 = self->f_8;
            (XI_AT(-24) CTkMenuCtrlData_SetCursolShape((struct o_1011aaf0_0 *)t3, eax, 0u, 1u, reg_eax, edx, (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
            t4 = (*out_ecx);
            t5 = (*out_edx);
            ecx = t4;
            edx = t5;
            self->f_42 = (uint16_t)((uint16_t)edi);
        }
    }
    if (self->f_48 == 0)
    {
        eax = self->f_48;
        goto L_10139b5f;
    }
    reg_eax = (uintptr_t)(((unsigned char *)self + XI_BY(0x44, 0x4c)));
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t6 = (XI_AT(-20) CTkTrade_CheckTargetDist(0u, ((void *)(*out_ecx)), (uintptr_t)(((unsigned char *)self + XI_BY(0x44, 0x4c))), 0u, 0u, reg_ebp, (*out_edi), (*out_edx), (*out_esi), 0u, (*out_edi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10139b5f;
    }
    reg_eax = eax;
    {
        *out_edx = edx;
        t8 = (XI_AT(-12) CTkHandOver_HandOverCancel((struct o_10139e10_0 *)self, reg_eax, out_edx));
    }
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10139b5f:;
    if (((uint8_t)arg_0x4) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x4);
        goto L_10139bbf;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x4);
    t10 = self->f_8->f_4c;
    t11 = (uintptr_t)self->f_8;
    self->f_40 = (uint8_t)((uint8_t)t10);
    if (((uint8_t)t10) != 0xbu)
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | t10;
        ecx = t11;
        if (((uint8_t)((uint32_t)eax)) >= 0xau)
        {
            self->f_40 = (uint8_t)9u;
        }
    }
    else
    {
        ecx = t11;
        self->f_40 = (uint8_t)0u;
    }
    t12 = self->a_14[self->f_40].f_0;
    if (((uint16_t)t12) != 0u)
    {
        eax = self->f_40;
        goto L_10139ba4;
    }
    eax = self->f_40;
    t13 = (uint32_t)CTkItemInfo_CTkItemInfo_show_for_item(g_10578204, 0, 0u, eax, edx, out_ecx, out_edx);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)eax;
L_10139ba4:;
    t15 = ((uint32_t)edx & 0xffffff00u) | self->a_14[(int32_t)((uint32_t)eax)].f_2;
    reg_eax = (uint32_t)eax;
    *out_edx = t15;
    t16 = ((struct o_10005a40_v6162 *)CTkInspect_fn_100eb490(0u, t15, out_edx));
    t17 = (*out_edx);
    eax = (uintptr_t)t16;
    edx = t17;
    t18 = CTkItemInfo_CTkItemInfo_show_for_item(g_10578204, (struct o_1013e2f0_1 *)((struct o_10005a40_v6162 *)eax), 0u, (uintptr_t)((struct o_10005a40_v6162 *)eax), edx, out_ecx, out_edx);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
L_10139bbf:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHandOver_OnDrawCalc_10139b00(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) CTkHandOver_OnDrawCalc_10139b00((struct o_10139b00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
