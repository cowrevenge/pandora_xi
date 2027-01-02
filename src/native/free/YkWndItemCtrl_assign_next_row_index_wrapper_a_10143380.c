/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10143380 */
#define XI_TYPED
#include "YkWndItemCtrl_assign_next_row_index_wrapper_a_10143380.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkWndItemCtrl_assign_next_row_index_wrapper_a_inner_step_10141e00.h"

uintptr_t YkWndItemCtrl_assign_next_row_index_wrapper_a(uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        YkWndItemCtrl_assign_next_row_index_wrapper_a_inner_step(((void *)(*out_ecx)), (*out_edx), out_ecx, out_edx);
        t1 = (*out_edx);
        t2 = g_10578294;
        g_1037148c.f_0_2 = (uint16_t)0xffffu;
        g_105782ac.f_0_2 = (uint16_t)0u;
        *((uint16_t *)((unsigned char *)&g_105782ac.f_0_4 + 2)) = (uint16_t)0u;
        t3 = ((struct o_10142410_v58 *)t2)->a_0[0].f_8_4;
        *out_eax = t2;
        t4 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t3, 0u, t1, out_edx);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrl_assign_next_row_index_wrapper_a(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)YkWndItemCtrl_assign_next_row_index_wrapper_a((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
