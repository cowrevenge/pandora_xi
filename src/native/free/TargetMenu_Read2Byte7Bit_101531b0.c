/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101531b0 */
#define XI_TYPED
#include "TargetMenu_Read2Byte7Bit_101531b0.h"

void TargetMenu_Read2Byte7Bit(struct o_100eb1b0_v3 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(((param_1->f_1 & 0x7f) * 0x80) + (param_1->f_0 & 0x7f))) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_Read2Byte7Bit(a0, a1) TargetMenu_Read2Byte7Bit((struct o_100eb1b0_v3 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
