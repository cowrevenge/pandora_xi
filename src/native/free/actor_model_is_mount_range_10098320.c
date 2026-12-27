/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098320 */
#define XI_TYPED
#include "actor_model_is_mount_range_10098320.h"

void actor_model_is_mount_range(struct o_10098180_0 *param_1, uintptr_t *out_eax)
{
    uint16_t uVar1;
    uint8_t bVar2;
    uVar1 = (uint32_t)((uintptr_t)param_1->f_fc);
    bVar2 = (uint8_t)(uVar1 >> 8);
    if ((uVar1 < 0xb22) || (0xb31 < uVar1))
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (((uint32_t)(((uint16_t)bVar2) << 8)) & 0xffffu));
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (((uint32_t)(((((uint32_t)bVar2) & 0xffu) << 8) | (1 & 0xffu))) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define actor_model_is_mount_range(a0, a1) actor_model_is_mount_range((struct o_10098180_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
