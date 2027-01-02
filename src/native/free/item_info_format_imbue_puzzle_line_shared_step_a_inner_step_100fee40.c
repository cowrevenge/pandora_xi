/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fee40 */
#define XI_TYPED
#include "item_info_format_imbue_puzzle_line_shared_step_a_inner_step_100fee40.h"
#include "item_info_format_imbue_puzzle_line_shared_step_a_inner_step_inner_step_100fee20.h"
#include "item_info_format_imbue_puzzle_line_shared_step_a_inner_step_shared_step_100fedc0.h"

void item_info_format_imbue_puzzle_line_shared_step_a_inner_step(uintptr_t param_1, uintptr_t param_2, struct o_100fee40_2 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_ecx = param_1;
    *out_edx = in_edx;
    t1 = item_info_format_imbue_puzzle_line_shared_step_a_inner_step_shared_step(param_1, param_2, in_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_100fee65;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = (uintptr_t)param_3;
    t4 = item_info_format_imbue_puzzle_line_shared_step_a_inner_step_inner_step(ecx, (uint8_t *)param_3, in_edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    *out_edx = edx;
    {
        *out_eax = (eax & 0xffffff00u) | (t4 & 0xffu);
        return;
    }
L_100fee65:;
    *out_edx = edx;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_imbue_puzzle_line_shared_step_a_inner_step(a0, a1, a2, a3, a4, a5) item_info_format_imbue_puzzle_line_shared_step_a_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100fee40_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
