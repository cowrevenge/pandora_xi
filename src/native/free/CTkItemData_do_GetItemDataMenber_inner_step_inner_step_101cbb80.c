/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cbb80 */
#define XI_TYPED
#include "CTkItemData_do_GetItemDataMenber_inner_step_inner_step_101cbb80.h"

uintptr_t CTkItemData_do_GetItemDataMenber_inner_step_inner_step(struct o_101cbb80_0 *arg1, uintptr_t arg2)
{
    uint32_t t1;
    if (arg1 == 0)
    {
        goto L_101cbbd7;
    }
    if (arg1->f_8 == 0u)
    {
        goto L_101cbbd7;
    }
    t1 = arg1->f_6_2;
    return (((((arg1->f_7_1 & 0xfu) * 0xdu) + 0x38u) | ((((t1 >> 4u) & 0xfu) * 0xd00u) + 0x3800u)) | ((((t1 & 0xfu) * 0xdu) << 0x10u) + 0x380000u)) | 0x80000000u;
L_101cbbd7:;
    return arg2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_do_GetItemDataMenber_inner_step_inner_step(a0, a1) ((uint32_t)(uintptr_t)CTkItemData_do_GetItemDataMenber_inner_step_inner_step((struct o_101cbb80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
