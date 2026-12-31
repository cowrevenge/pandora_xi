/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10143380 */
#define XI_TYPED
#include "YkWndItemCtrl_assign_next_row_index_wrapper_a_10143380.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

/* not converted yet: YkWndItemCtrl_assign_next_row_index_wrapper_a_inner_step */
#ifdef XI_JUDGE32
#include "YkWndItemCtrl_assign_next_row_index_wrapper_a_inner_step_10141e00.h"
#ifdef XI_STACK
#define YkWndItemCtrl_assign_next_row_index_wrapper_a_inner_step(sp, a0, a1, a3, a4) (YkWndItemCtrl_assign_next_row_index_wrapper_a_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define YkWndItemCtrl_assign_next_row_index_wrapper_a_inner_step(sp, a0, a1, a3, a4) (YkWndItemCtrl_assign_next_row_index_wrapper_a_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void YkWndItemCtrl_assign_next_row_index_wrapper_a_inner_step(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkWndItemCtrl_assign_next_row_index_wrapper_a_inner_step(sp, ...) (YkWndItemCtrl_assign_next_row_index_wrapper_a_inner_step)(__VA_ARGS__)
#endif
uintptr_t YkWndItemCtrl_assign_next_row_index_wrapper_a(uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx = in_edx;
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
        (YkWndItemCtrl_assign_next_row_index_wrapper_a_inner_step(-4, (uintptr_t)((void *)(*out_ecx)), edx, out_ecx, out_edx), 0u);
        t1 = (*out_edx);
        t2 = g_10578294;
        g_1037148c.f_0_2 = (uint16_t)0xffffu;
        g_105782ac.f_0_2 = (uint16_t)0u;
        *((uint16_t *)((unsigned char *)&g_105782ac.f_0_4 + 2)) = (uint16_t)0u;
        t3 = ((struct o_10142410_v58 *)t2)->a_0[0].f_8;
        *out_eax = t2;
        t4 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t3, 0u, t1, out_edx);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return eax;
}

#undef YkWndItemCtrl_assign_next_row_index_wrapper_a_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrl_assign_next_row_index_wrapper_a(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndItemCtrl_assign_next_row_index_wrapper_a((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
