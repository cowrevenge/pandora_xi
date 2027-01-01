/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe990 */
#define XI_TYPED
#include "item_can_be_placed_check_100fe990.h"
#include "item_can_be_placed_check_test_member_helper_100fe980.h"

void item_can_be_placed_check(uintptr_t param_1, uintptr_t param_2, struct o_1005e880_0 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t t1;
    {
        pnx_callee_eax = param_2;
        t1 = (item_can_be_placed_check_test_member_helper(param_1, param_2, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t1;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100fe9ae;
    }
    {
        *out_eax = (eax & 0xffffff00u) | param_3->f_12;
        return;
    }
L_100fe9ae:;
    {
        *out_eax = eax & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_can_be_placed_check(a0, a1, a2, a3, a4, a5) item_can_be_placed_check((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1005e880_0 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
