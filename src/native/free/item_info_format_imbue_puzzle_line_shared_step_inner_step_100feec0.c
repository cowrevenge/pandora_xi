/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100feec0 */
#define XI_TYPED
#include "item_info_format_imbue_puzzle_line_shared_step_inner_step_100feec0.h"
#include "item_info_format_imbue_puzzle_line_shared_step_a_inner_step_shared_step_100fedc0.h"
#include "item_info_format_imbue_puzzle_line_shared_step_inner_step_inner_step_100feea0.h"

void item_info_format_imbue_puzzle_line_shared_step_inner_step(uintptr_t param_1, uintptr_t param_2, struct o_100feec0_2 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uintptr_t t2;
    struct o_100feec0_2 *t3;
    *out_ecx = param_1;
    t1 = item_info_format_imbue_puzzle_line_shared_step_a_inner_step_shared_step(param_1, param_2, param_2);
    t2 = (*out_ecx);
    eax = t1;
    ecx = t2;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_100feee5;
    }
    *out_eax = (uint32_t)eax;
    t3 = ((struct o_100feec0_2 *)item_info_format_imbue_puzzle_line_shared_step_inner_step_inner_step(ecx, (uint8_t *)param_3, (uint32_t)(*out_eax), out_ecx));
    eax = (uintptr_t)t3;
    {
        *out_eax = (uintptr_t)((struct o_100feec0_2 *)eax);
        return;
    }
L_100feee5:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_imbue_puzzle_line_shared_step_inner_step(a0, a1, a2, a3, a4, a5) item_info_format_imbue_puzzle_line_shared_step_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100feec0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
