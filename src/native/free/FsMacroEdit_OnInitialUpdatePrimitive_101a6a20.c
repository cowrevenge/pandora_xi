/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a6a20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsMacroEdit_OnInitialUpdatePrimitive_101a6a20.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "menu_mcrselop_fn_101a6610_101a6610.h"

uintptr_t FsMacroEdit_OnInitialUpdatePrimitive(uintptr_t self, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint16_t *)(uintptr_t)(xi_my + (-16)))
#define l_e (*(uint16_t *)(uintptr_t)(xi_my + (-14)))
#define l_c (*(uint16_t *)(uintptr_t)(xi_my + (-12)))
#define l_a (*(uint16_t *)(uintptr_t)(xi_my + (-10)))
#define l_8 (*(struct o_1007eb60_v100 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uint16_t l_10;
    uint16_t l_e;
    uint16_t l_c;
    uint16_t l_a;
    struct o_1007eb60_v100 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = self;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    struct o_1012bf60_v5 *t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_edi;
    if ((*(struct o_101a6b10_v48 **)((unsigned char *)self + XI_BY(0x14, 0x28)))->f_235e != 0u)
    {
        eax = (uintptr_t)(*(struct o_101a6b10_v48 **)((unsigned char *)self + XI_BY(0x14, 0x28)));
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)(*(struct o_101a6b10_v48 **)((unsigned char *)self + XI_BY(0x14, 0x28)));
        l_1c.f_0 = 4u;
        l_20.f_0 = 5u;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = (XI_AT(-36) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 4u, (*out_edi), (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (g_106627c4 != 0)
    {
        l_1c.f_0 = in_esi;
        l_20.f_0 = (uintptr_t)(&l_10);
        t3 = *(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10));
        l_10 = (uint16_t)0u;
        l_e = (uint16_t)0u;
        l_c = (uint16_t)0u;
        l_a = (uint16_t)0u;
        t4 = (XI_AT(-36) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t3, (*out_edi), reg_esi, (uintptr_t)(&l_10), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
        l_20.f_0 = (uintptr_t)(&l_8);
        *out_ebx = 0u;
        *out_edi = self;
        (XI_AT(-36) menu_mcrselop_fn_101a6610((struct o_101a6610_0 *)g_106627c4, (struct o_100679e0_0 *)(&l_8)));
        l_20.f_0 = (uintptr_t)(&l_10);
        *out_edx = (uint32_t)((int16_t)l_e);
        t5 = l_e;
        t6 = l_8.f_0;
        t7 = l_10;
        t8 = l_c;
        t9 = l_a;
        (XI_AT(-36) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)(*(struct o_n22352 **)((unsigned char *)g_106627c4 + XI_BY(0x8, 0x10))), (*out_edi), reg_esi, (uintptr_t)(&l_10), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
        t10 = (*out_edx);
        if (((int32_t)(*(&l_8.f_4))) <= ((int32_t)(((uint32_t)((int16_t)l_a)) - (((uint32_t)((int16_t)t9)) - ((uint32_t)((int16_t)t5))))))
        {
            eax = ((uint32_t)((int16_t)l_a)) - (((uint32_t)((int16_t)t9)) - ((uint32_t)((int16_t)t5)));
            ecx = *(&l_8.f_4);
            edx = t10;
            ebx = (t6 + ((uint32_t)((int16_t)t7))) - ((uint32_t)((int16_t)t8));
        }
        else
        {
            eax = ((uint32_t)((int16_t)l_a)) - (((uint32_t)((int16_t)t9)) - ((uint32_t)((int16_t)t5)));
            edx = t10;
            ebx = (t6 + ((uint32_t)((int16_t)t7))) - ((uint32_t)((int16_t)t8));
            ecx = eax;
        }
        l_1c.f_0 = ecx;
        l_20.f_0 = ebx;
        *out_edx = edx;
        t11 = (XI_AT(-36) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)(*(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10))), ebx, ecx, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, (*out_edi), (struct o_10119110_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_8
#undef l_a
#undef l_c
#undef l_e

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEdit_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) FsMacroEdit_OnInitialUpdatePrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
