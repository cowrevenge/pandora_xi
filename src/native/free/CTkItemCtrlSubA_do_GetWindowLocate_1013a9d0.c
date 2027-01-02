/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a9d0 */
#define XI_TYPED
#include "CTkItemCtrlSubA_do_GetWindowLocate_1013a9d0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"

void CTkItemCtrlSubA_do_GetWindowLocate(uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint16_t *)(uintptr_t)(xi_my + (-20)))
#define l_12 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-18)))
#define l_e (*(uint16_t *)(uintptr_t)(xi_my + (-14)))
#define l_c (*(uint16_t *)(uintptr_t)(xi_my + (-12)))
#define l_a (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-10)))
#define l_6 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-6)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    uint16_t l_14;
    struct o_10008020_v122 l_12;
    uint16_t l_e;
    uint16_t l_c;
    struct o_10008020_v122 l_a;
    struct o_102e5039_v51 l_6;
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
    uintptr_t ecx;
    struct o_1012bf60_v5 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    l_18.f_0 = in_esi;
    if (g_10578204 != 0)
    {
        ecx = g_10578204;
        if (((struct o_100b9d90_v220 *)ecx)->f_8 != 0)
        {
            t1 = ((struct o_10136cd0_v44 *)self)->f_8;
            l_c = (uint16_t)0u;
            l_a.f_0_2 = (uint16_t)0u;
            *((uint16_t *)((unsigned char *)&l_a.f_0_4 + 2)) = (uint16_t)0u;
            l_6.f_0_2 = (uint16_t)0u;
            l_14 = (uint16_t)0u;
            l_12.f_0_2 = (uint16_t)0u;
            *((uint16_t *)((unsigned char *)&l_12.f_0_4 + 2)) = (uint16_t)0u;
            l_e = (uint16_t)0u;
            l_1c.f_0 = (uintptr_t)(&l_c);
            t2 = (XI_AT(-32) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, reg_edi, reg_esi, (uintptr_t)(&l_c), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
            l_1c.f_0 = (uintptr_t)(&l_14);
            (XI_AT(-32) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_100b9d90_v220 *)g_10578204)->f_8, reg_edi, reg_esi, (uintptr_t)(&l_14), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
            t3 = (uint32_t)((int16_t)((l_a.f_0_4 + l_12.f_0_4) - l_6.f_0_4));
            l_1c.f_0 = t3;
            t4 = (uint32_t)((int16_t)l_14);
            l_20.f_0 = t4;
            (XI_AT(-36) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)((struct o_10136cd0_v44 *)self)->f_8, t4, t3, t3, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10119110_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
    return;
}

#undef l_12
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_6
#undef l_a
#undef l_c
#undef l_e

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemCtrlSubA_do_GetWindowLocate(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) CTkItemCtrlSubA_do_GetWindowLocate((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
