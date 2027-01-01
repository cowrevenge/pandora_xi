/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f68f0 */
#define XI_TYPED
#include "YkWndList_OnUpdatePrimitive_101f68f0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "YkWndList_YkWndList_PrintHelp_101f6720.h"

uintptr_t YkWndList_OnUpdatePrimitive(struct o_101f68f0_0 *self, uint32_t eax, uint32_t edi, uint32_t edx, uint32_t entry_edi, uint32_t entry_esi, uint32_t esi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    uintptr_t l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t v_eax;
    uint32_t ecx;
    uintptr_t v_edx;
    struct o_10131b70_v120 *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_c.f_0 = entry_esi;
    l_10.f_0 = edi;
    l_14 = (uintptr_t)(&l_8);
    t1 = self->f_8;
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    *out_edx = edx;
    t2 = (XI_AT(-24) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, (*out_edi), (*out_esi), (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t3 = (uint32_t)(*out_ecx);
    t4 = (*out_edx);
    v_eax = t2;
    ecx = t3;
    v_edx = t4;
    t5 = l_6;
    self->f_28 = (uint16_t)l_8;
    l_14 = 0u;
    self->f_2a = (uint16_t)((uint16_t)t5);
    *out_eax = v_eax;
    *out_edx = ((uint32_t)v_edx & 0xffff0000u) | t5;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-24) YkWndList_YkWndList_PrintHelp(0u, (struct o_101f6720_1 *)self, l_14, (*out_edx), (*out_esi), (struct o_101f6720_1 *)(*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    v_eax = t6;
    v_edx = t7;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_edx = v_edx;
    return v_eax;
}

#undef l_10
#undef l_14
#undef l_2
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndList_OnUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) YkWndList_OnUpdatePrimitive((struct o_101f68f0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
