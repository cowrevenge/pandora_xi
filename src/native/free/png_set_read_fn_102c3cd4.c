/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3cd4 */
#define XI_TYPED
#include "png_set_read_fn_102c3cd4.h"
#include "png_warning_102bca0a.h"

void png_set_read_fn(struct o_102c3cd4_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    param_1->f_54 = param_2;
    if (param_3 == 0)
    {
        param_1->f_50 = (uintptr_t)c_102c3ca5;
    }
    else
    {
        param_1->f_50 = param_3;
    }
    t1 = param_1->f_4c;
    if (t1 != 0u)
    {
        t2 = param_1->f_4c;
        param_1->f_4c = 0u;
        *out_eax = param_3;
        *out_ecx = self;
        *out_edx = in_edx;
        t3 = (XI_AT(-16) png_warning(0u, (uintptr_t)param_1, (struct o_102bc97e_v108 *)(&g_103c85b0), (*out_eax), reg_esi, reg_esi, out_ecx, out_edx, &pnx_callee_esi));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
        (XI_AT(-24) png_warning(0u, (uintptr_t)param_1, (struct o_102bc97e_v108 *)(&g_103c857c), (*out_eax), reg_esi, reg_esi, out_ecx, out_edx, &pnx_callee_esi));
    }
    t6 = (uint32_t)param_1->f_14c;
    param_1->f_14c = 0u;
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_read_fn(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) png_set_read_fn((struct o_102c3cd4_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
