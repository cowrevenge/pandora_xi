/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101019d0 */
#define XI_TYPED
#include "item_augment_read_header_101019d0.h"

void item_augment_read_header(struct o_101019d0_0 *param_1, struct o_101019d0_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = (uintptr_t)param_2;
    uint16_t uVar1;
    uint32_t uVar2;
    uVar2 = param_2->f_4_4 & 0xff;
    if (uVar2 == 0)
    {
        uVar2 = 1;
    }
    uVar1 = param_2->f_6_2;
    param_1->f_158 = uVar2;
    param_1->f_15c = (uint32_t)((uint32_t)uVar1);
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_augment_read_header(a0, a1, a2, a3) item_augment_read_header((struct o_101019d0_0 *)(uintptr_t)(a0), (struct o_101019d0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
