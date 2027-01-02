/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028ece0 */
#define XI_TYPED
#include "StAvatarScene_InitScene_shared_step_1028ece0.h"

void StAvatarScene_InitScene_shared_step_1028ece0(struct o_1028ece0_0 *arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *(uint8_t *)(arg_0x8 + arg_0x4->f_28) = (uint8_t)((uint8_t)arg_0xc);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatarScene_InitScene_shared_step_1028ece0(a0, a1, a2, a3, a4, a5, a6) StAvatarScene_InitScene_shared_step_1028ece0((struct o_1028ece0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
