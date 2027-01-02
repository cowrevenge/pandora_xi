/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fee70 */
#define XI_TYPED
#include "item_info_format_imbue_puzzle_line_shared_step_a_100fee70.h"
#include "item_info_format_imbue_puzzle_line_shared_step_a_inner_step_100fee40.h"

void item_info_format_imbue_puzzle_line_shared_step_a(uintptr_t param_1, uintptr_t param_2, uint8_t *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint8_t *t1;
    uintptr_t t2;
    uint32_t t3;
    *out_eax = (uintptr_t)param_3;
    *out_ecx = param_2;
    *out_edx = param_1;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (item_info_format_imbue_puzzle_line_shared_step_a_inner_step(param_1, param_2, (struct o_100fee40_2 *)param_3, &pnx_callee_eax, out_ecx, out_edx), ((uint8_t *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
    if (((uint8_t *)eax) == 0)
    {
        goto L_100fee90;
    }
    t3 = *((uint8_t *)eax);
    if (((uint8_t)t3) == 2u)
    {
        goto L_100fee92;
    }
L_100fee90:;
    eax = 0u;
L_100fee92:;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_imbue_puzzle_line_shared_step_a(a0, a1, a2, a3, a4, a5) item_info_format_imbue_puzzle_line_shared_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
