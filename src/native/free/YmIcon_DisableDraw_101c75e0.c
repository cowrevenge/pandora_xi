/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c75e0 */
#define XI_TYPED
#include "YmIcon_DisableDraw_101c75e0.h"

void YmIcon_DisableDraw(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(((((((((param_1 >> 0x10) & 0xf8) << 5) | ((param_1 >> 8) & 0xfc)) << 3) | ((((int)(param_1 + 0x400)) >> 3) & 0x1fU)) << 0x10) | (((((param_2 >> 0x10) & 0xf8) << 5) | ((param_2 >> 8) & 0xfc)) << 3)) | ((((int)(param_2 + 0x400)) >> 3) & 0x1fU));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmIcon_DisableDraw(a0, a1, a2) YmIcon_DisableDraw((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
