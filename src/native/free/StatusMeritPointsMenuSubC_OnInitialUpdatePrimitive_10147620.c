/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10147620 */
#define XI_TYPED
#include "StatusMeritPointsMenuSubC_OnInitialUpdatePrimitive_10147620.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"

uintptr_t StatusMeritPointsMenuSubC_OnInitialUpdatePrimitive(uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t edx;
    struct o_10147620_v7 *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (((int32_t)((struct o_10147620_0 *)self)->f_20) >= 0)
    {
        edx = in_edx;
    }
    else
    {
        l_14.f_0 = (uintptr_t)(&l_8);
        t1 = ((struct o_10147620_0 *)self)->f_8;
        l_8 = (uint16_t)0u;
        l_6 = (uint16_t)0u;
        l_4 = (uint16_t)0u;
        l_2 = (uint16_t)0u;
        CTkMenuCtrlData_GetOrignalRect((struct o_1011a710_0 *)t1, (uintptr_t)(&l_8));
        t2 = (uint32_t)((int16_t)l_8);
        t3 = l_6;
        ((struct o_10147620_0 *)self)->f_20 = t2;
        ((struct o_10147620_0 *)self)->f_24 = (uint32_t)((uint32_t)((int16_t)t3));
        edx = (uint32_t)((int16_t)t3);
    }
    if (((struct o_10147620_0 *)self)->f_1c == 0u)
    {
        goto L_10147688;
    }
    eax = ((struct o_10147620_0 *)self)->f_1c;
    if (((uint32_t)eax) == 1u)
    {
        goto L_1014767b;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_10147698;
    }
    eax = g_103716a8 + (uint32_t)((struct o_10147620_0 *)self)->f_24;
L_1014768b:;
    l_14.f_0 = eax;
    t4 = ((struct o_10147620_0 *)self)->f_20;
    l_18.f_0 = t4;
    t5 = (XI_AT(-28) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)((struct o_10147620_0 *)self)->f_8, t4, eax, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10119110_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t5;
L_10147698:;
    l_14.f_0 = self + 0x14u;
    *out_edx = self + 0x14u;
    t6 = (XI_AT(-24) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_10147620_0 *)self)->f_8, reg_edi, reg_esi, self + 0x14u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_1014767b:;
    eax = g_103716a4 + (uint32_t)((struct o_10147620_0 *)self)->f_24;
    goto L_1014768b;
L_10147688:;
    eax = ((struct o_10147620_0 *)self)->f_24;
    goto L_1014768b;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_2
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StatusMeritPointsMenuSubC_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) StatusMeritPointsMenuSubC_OnInitialUpdatePrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7))))
