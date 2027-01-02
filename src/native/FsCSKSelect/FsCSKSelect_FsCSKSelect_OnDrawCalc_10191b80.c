/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10191b80 */
#define XI_TYPED
#include "FsCSKSelect_FsCSKSelect_OnDrawCalc_10191b80.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"

uintptr_t FsCSKSelect_FsCSKSelect_OnDrawCalc(struct x_FsCSKSelect *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint16_t *)(uintptr_t)(xi_my + (-16)))
#define l_e (*(uint16_t *)(uintptr_t)(xi_my + (-14)))
#define l_c (*(uint16_t *)(uintptr_t)(xi_my + (-12)))
#define l_a (*(uint16_t *)(uintptr_t)(xi_my + (-10)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    uint16_t l_10;
    uint16_t l_e;
    uint16_t l_c;
    uint16_t l_a;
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
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_1011a730_0 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_14.f_0 = in_esi;
    if (g_106626a0 == 0)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_106626a0;
        if (((struct o_10191b80_v6 *)ecx)->f_8 == 0)
        {
            eax = 0u;
            edx = (uintptr_t)((struct o_10191b80_v6 *)ecx)->f_8;
        }
        else
        {
            edx = (uintptr_t)((struct o_10191b80_v6 *)ecx)->f_8;
            l_8 = (uint16_t)0u;
            l_6 = (uint16_t)0u;
            l_4 = (uint16_t)0u;
            l_2 = (uint16_t)0u;
            l_10 = (uint16_t)0u;
            l_e = (uint16_t)0u;
            l_c = (uint16_t)0u;
            l_a = (uint16_t)0u;
            l_18.f_0 = (uintptr_t)(&l_10);
            *out_edx = (uintptr_t)((struct o_1012bf60_v5 *)edx);
            t1 = (XI_AT(-28) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_1012bf60_v5 *)edx), reg_edi, reg_esi, (uintptr_t)(&l_10), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
            t2 = (*out_edx);
            l_18.f_0 = (uintptr_t)(&l_8);
            *out_edx = t2;
            t3 = self->f_8;
            t4 = (XI_AT(-28) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t3, reg_edi, reg_esi, (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            if (l_6 == l_e)
            {
                eax = t4;
                edx = t6;
            }
            else
            {
                ecx = ((uint32_t)t5 & 0xffff0000u) | l_e;
                edx = t6;
                l_18.f_0 = (uint32_t)((uint32_t)((int16_t)((uint32_t)ecx)));
                t7 = ((uint32_t)((int16_t)l_c)) + 2u;
                l_1c.f_0 = t7;
                *out_edx = edx;
                t8 = (XI_AT(-32) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)self->f_8, t7, (uint32_t)((int16_t)((uint32_t)ecx)), t7, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10119110_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t9 = (*out_edx);
                eax = t8;
                edx = t9;
            }
        }
    }
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_4
#undef l_6
#undef l_8
#undef l_a
#undef l_c
#undef l_e

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKSelect_FsCSKSelect_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) FsCSKSelect_FsCSKSelect_OnDrawCalc((struct x_FsCSKSelect *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
