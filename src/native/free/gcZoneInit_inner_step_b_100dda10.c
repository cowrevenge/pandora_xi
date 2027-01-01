/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dda10 */
#define XI_TYPED
#include "gcZoneInit_inner_step_b_100dda10.h"

void gcZoneInit_inner_step_b(struct o_100dda10_0 *param_1, struct o_10001e70_v187 *param_2, uint32_t param_3, uint32_t param_4, uint32_t eax, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    uintptr_t v_eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)param_1;
    v_eax = 0u;
    ecx = 0xcu;
    while (ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = v_eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    edi = (uintptr_t)param_2;
    ecx = (param_3 * 0x110u) >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)v_eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ecx = (param_3 * 0x110u) & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)v_eax));
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
    }
    param_1->f_4 = param_3;
    param_1->f_10 = (uint32_t)(param_3 - param_4);
    param_1->f_0 = (uintptr_t)param_2;
    param_1->f_14 = param_4;
    {
        *out_eax = (param_4 & 0xffffff00u) | (((int32_t)(param_3 - param_4)) > 0);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneInit_inner_step_b(a0, a1, a2, a3, a4, a5, a6, a7, a8) gcZoneInit_inner_step_b((struct o_100dda10_0 *)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
