/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f36d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndItemSubI_OnDrawCalc_101f36d0.h"
#include "CTkItemInfo_show_for_item_shared_step_100eb4f0.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "YkWndItem_GetCurData_101f1120.h"

uintptr_t YkWndItemSubI_OnDrawCalc(struct o_101f36d0_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_101a4c00_v119 *t13;
    struct o_1003ebf0_v275 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = g_10663740;
    t2 = ((struct o_1003ebf0_v275 *)YkWndItem_GetCurData((struct o_101f1120_0 *)t1));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t5 = (CTkItemInfo_show_for_item_shared_step(t2, &pnx_callee_eax), pnx_callee_eax);
    }
    t6 = (*out_edx);
    if (t5 != 3u)
    {
        eax = t5;
        edx = t6;
        goto L_101f3701;
    }
    edx = t6;
    *out_edx = edx;
    t7 = (XI_AT(-12) CTkMenuCtrlData_GetButtonStatus((struct o_101181d0_0 *)(*(struct o_101a4c00_v119 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 2u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t8 = (*out_edx);
    if (t7 == 5u)
    {
        eax = t7;
        edx = t8;
        goto L_101f3721;
    }
    eax = t7;
    edx = t8;
    loc_c = 5u;
L_101f3719:;
    *out_eax = eax;
    *out_edx = edx;
    t11 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_101a4c00_v119 **)((unsigned char *)self + XI_BY(0x8, 0x10))), loc_c, 2u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_101f3721:;
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
        goto L_101f3734;
    }
    t13 = *(struct o_101a4c00_v119 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t13->f_63 = (uint8_t)1u;
    *out_edx = edx;
    return (uintptr_t)t13;
L_101f3701:;
    if (eax == 0x12u)
    {
        goto L_101f3721;
    }
    *out_edx = edx;
    t9 = (XI_AT(-12) CTkMenuCtrlData_GetButtonStatus((struct o_101181d0_0 *)(*(struct o_101a4c00_v119 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 2u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t10 = (*out_edx);
    if (t9 != 5u)
    {
        eax = t9;
        edx = t10;
        goto L_101f3721;
    }
    eax = t9;
    edx = t10;
    loc_c = 0xbu;
    goto L_101f3719;
L_101f3734:;
    (*(struct o_101a4c00_v119 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_63 = (uint8_t)0u;
    *out_edx = edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemSubI_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndItemSubI_OnDrawCalc((struct o_101f36d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
