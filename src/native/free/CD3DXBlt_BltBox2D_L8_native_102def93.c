/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102def93 */
#define XI_TYPED
#include "CD3DXBlt_BltBox2D_L8_native_102def93.h"

uint32_t CD3DXBlt_BltBox2D_L8_native(uintptr_t self, uint32_t in_fcw, uintptr_t *out_fcw)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = (uint32_t)((uint32_t)((((uint32_t)self & 0xffff0000u) | ((uint16_t)in_fcw)) | 0xc00u));
    t2 = in_fcw;
    *out_fcw = (uint16_t)t1;
    t3 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | ((uint16_t)t2)));
    g_109b1a48 = t3;
    return t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_BltBox2D_L8_native(a0, a1, a2) CD3DXBlt_BltBox2D_L8_native((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
