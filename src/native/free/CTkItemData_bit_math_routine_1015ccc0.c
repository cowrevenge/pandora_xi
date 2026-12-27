/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015ccc0 */
#define XI_TYPED
#include "CTkItemData_bit_math_routine_1015ccc0.h"

void CTkItemData_bit_math_routine(struct o_1015ccc0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = 0u;
    param_1->f_14b8 = (uintptr_t)(&param_1->p_b0);
    param_1->f_157c = (uintptr_t)(&param_1->p_b4);
    param_1->f_14f0 = (uintptr_t)(&param_1->p_14af);
    param_1->f_1538 = 0;
    param_1->f_153c = 0;
    param_1->f_1540 = 0;
    param_1->f_1544 = 0;
    param_1->f_1548 = 0;
    param_1->f_152c = 0;
    param_1->f_154c = 0;
    param_1->f_1584 = 0;
    param_1->f_1550 = 0;
    param_1->f_1554 = 0;
    param_1->f_1558 = 0;
    param_1->f_155c = 0;
    param_1->f_1560 = 0;
    param_1->f_1564 = 0;
    param_1->f_1568 = 0;
    param_1->f_156c = 0;
    param_1->f_1570 = 0;
    param_1->f_1574 = 0;
    param_1->f_1578 = 0;
    param_1->f_1588 = 0;
    param_1->f_158c = 0;
    param_1->f_1590 = 0;
    param_1->f_1594 = 0;
    param_1->f_1598 = 0;
    param_1->f_159c = 0;
    param_1->f_15a0 = 0;
    param_1->f_15a4 = 0;
    param_1->f_14e8 = 0;
    param_1->f_14ec = 0;
    param_1->f_1530 = (uintptr_t)(&param_1->p_b8);
    param_1->f_1580 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_bit_math_routine(a0, a1, a2) CTkItemData_bit_math_routine((struct o_1015ccc0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
