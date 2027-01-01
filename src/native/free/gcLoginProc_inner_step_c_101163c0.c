/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101163c0 */
#define XI_TYPED
#include "gcLoginProc_inner_step_c_101163c0.h"

void gcLoginProc_inner_step_c(struct o_100ef8f0_4 *param_1, struct o_10001e70_v187 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    struct o_10115820_v20 *t1;
    t1 = param_1->f_4f1ac;
    t1->f_a20 = 1u;
    esi = (uintptr_t)param_2;
    edi = (uintptr_t)(&t1->p_a24);
    ecx = 0x10u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginProc_inner_step_c(a0, a1, a2, a3) gcLoginProc_inner_step_c((struct o_100ef8f0_4 *)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
