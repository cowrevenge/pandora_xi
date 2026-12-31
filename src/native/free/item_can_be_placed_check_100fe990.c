/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe990 */
#define XI_TYPED
#include "item_can_be_placed_check_100fe990.h"
#include "item_can_be_placed_check_test_member_helper_100fe980.h"

void item_can_be_placed_check(uintptr_t param_1, uintptr_t param_2, struct o_100fe990_2 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_ecx = param_1;
    char cVar1;
    cVar1 = (item_can_be_placed_check_test_member_helper((*out_ecx), (*out_eax), out_eax), (uint32_t)(*out_eax));
    if (cVar1 == '\0')
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)param_3->f_12_1) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_can_be_placed_check(a0, a1, a2, a3, a4, a5) item_can_be_placed_check((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100fe990_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
