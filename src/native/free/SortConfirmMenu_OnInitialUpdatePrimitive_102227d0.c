/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102227d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SortConfirmMenu_OnInitialUpdatePrimitive_102227d0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "TargetMenu_SetText_10150ce0.h"

uintptr_t SortConfirmMenu_OnInitialUpdatePrimitive(uintptr_t self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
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
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1012bf60_v5 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (((struct o_102227d0_0 *)self)->a_0[0].f_24_4 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        l_14.f_0 = (uintptr_t)(&l_8);
        t1 = *(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10));
        l_8 = (uint16_t)0u;
        l_6 = (uint16_t)0u;
        l_4 = (uint16_t)0u;
        l_2 = (uint16_t)0u;
        (XI_AT(-24) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, reg_edi, reg_esi, (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
        t2 = (uint32_t)((struct o_102227d0_0 *)self)->a_0[0].f_24_4 + ((uint32_t)((int16_t)l_6));
        l_14.f_0 = t2;
        t3 = (uint32_t)((int16_t)l_8);
        l_18.f_0 = t3;
        *out_edx = ((struct o_102227d0_0 *)self)->a_0[0].f_24_4;
        t4 = ((struct o_102227d0_0 *)self)->a_0[0].f_24_4;
        t5 = (XI_AT(-28) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)(*(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10))), t3, t2, t2, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10119110_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    if (g_1057847c != 0)
    {
        ecx = g_1057847c;
        if (((struct o_102227d0_0 *)self)->a_0[0].f_20_4 != 0)
        {
            esi = ((struct o_102227d0_0 *)self)->a_0[0].f_20_4;
            l_14.f_0 = 2u;
            l_18.f_0 = esi;
            *out_eax = eax;
            *out_edx = edx;
            t7 = (uint32_t)(XI_AT(-28) TargetMenu_SetText((struct o_10150cd0_0 *)ecx, esi, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
    }
    *out_edx = edx;
    return eax;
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
#define SortConfirmMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) SortConfirmMenu_OnInitialUpdatePrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
