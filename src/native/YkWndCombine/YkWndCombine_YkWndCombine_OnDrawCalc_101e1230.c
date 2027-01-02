/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1230 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndCombine_YkWndCombine_OnDrawCalc_101e1230.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_is_focused_and_drawable_101187a0.h"

uintptr_t YkWndCombine_YkWndCombine_OnDrawCalc(struct o_101e1230_0 *self, uintptr_t in_eax, uint32_t in_edi, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    struct o_10005a40_v6162 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint8_t)((uint32_t)arg_0x4)) == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x4));
        edx = in_edx;
        goto L_101e12d1;
    }
    if (self->a_0[0].f_70_4 != 2u)
    {
        eax = self->a_0[0].f_70_4;
        ecx = (uintptr_t)(*(struct o_101e1230_v10 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        edx = in_edx;
        esi = ((uint32_t)((int16_t)(*(struct o_101e1230_v10 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c)) - 1u;
    }
    else
    {
        ecx = (uintptr_t)(*(struct o_101e1230_v10 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        esi = ((uint32_t)((int16_t)(*(struct o_101e1230_v10 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c)) - 1u;
        if (((int32_t)esi) >= 8)
        {
            loc_c = esi + 1u;
        }
        else
        {
            loc_c = 9u;
        }
        *out_edi = (uintptr_t)self;
        *out_edx = in_edx;
        {
            pnx_callee_eax = reg_eax;
            t1 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_is_focused_and_drawable(0u, (struct o_101187a0_1 *)((struct o_101e1230_v10 *)ecx), loc_c, (*out_edx), reg_esi, (struct o_101187a0_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = g_105781f8;
        {
            *out_ecx = t3;
            t4 = (XI_AT(-20) CTkHelp_SetHelpString(reg_eax, t1, 2u, out_ecx, out_edx));
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    if (((int32_t)esi) >= 10)
    {
        goto L_101e12d1;
    }
    if ((*(uint16_t *)((unsigned char *)self + XI_BY(0x22, 0x42) + ((int32_t)esi) * 2)) != 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | (*(uint16_t *)((unsigned char *)self + XI_BY(0x22, 0x42) + ((int32_t)esi) * 2));
        goto L_101e1293;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | (*(uint16_t *)((unsigned char *)self + XI_BY(0x22, 0x42) + ((int32_t)esi) * 2));
    *out_edx = edx;
    t7 = (uint32_t)CTkItemInfo_CTkItemInfo_show_for_item(g_10578204, 0, 0u, eax, (*out_edx), out_ecx, out_edx);
    t8 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t8;
    return t7;
L_101e1293:;
    if (self->a_0[0].f_70_4 != 2u)
    {
        goto L_101e12ae;
    }
    *out_edi = (uintptr_t)self;
    *out_edx = edx;
    t9 = CTkItemInfo_CTkItemInfo_open_or_reset((struct o_1013e260_0 *)g_10578204, 0u, eax, 0u, 0u, eax, (*out_edx), &pnx_callee_eax);
    t10 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t10;
    return t9;
L_101e12ae:;
    t11 = *(uint8_t *)((unsigned char *)self + XI_BY(0x15, 0x29) + ((int32_t)esi));
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t11))) << 0);
    t12 = arg_0x4;
    *out_edx = t12;
    t13 = ((struct o_10005a40_v6162 *)CTkInspect_fn_100eb490(0u, t12, out_edx));
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = CTkItemInfo_CTkItemInfo_show_for_item(g_10578204, (struct o_1013e2f0_1 *)t13, 0u, (uintptr_t)t13, (*out_edx), out_ecx, out_edx);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
L_101e12d1:;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_YkWndCombine_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndCombine_YkWndCombine_OnDrawCalc((struct o_101e1230_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
