/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141e00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndItemCtrl_assign_next_row_index_wrapper_a_inner_step_10141e00.h"
#include "menu_mp_fn_10141c20_10141c20.h"

void YkWndItemCtrl_assign_next_row_index_wrapper_a_inner_step(void *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = 0u;
L_10141e03:;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = menu_mp_fn_10141c20(esi, eax, &pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint16_t)t1) != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *(uint16_t *)(r_10578262 + ((int32_t)((uint32_t)esi)) * XI_BY(2, 6)) = (uint16_t)0xffffu;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *(uint16_t *)(r_10578262 + ((int32_t)((uint32_t)esi)) * XI_BY(2, 6)) = (uint16_t)((uint16_t)eax);
    }
    if (((int32_t)((uint32_t)esi + 1u)) < 12)
    {
        esi = (uint32_t)esi + 1u;
        goto L_10141e03;
    }
    g_1057825c.f_0_1 = (uint8_t)(g_1057825c.f_0_1 | 4u);
    g_105782aa = (uint8_t)1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrl_assign_next_row_index_wrapper_a_inner_step(a0, a1, a2, a3, a4) YkWndItemCtrl_assign_next_row_index_wrapper_a_inner_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
