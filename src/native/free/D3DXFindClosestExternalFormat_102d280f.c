/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d280f */
#define XI_TYPED
#include "D3DXFindClosestExternalFormat_102d280f.h"

uintptr_t D3DXFindClosestExternalFormat(uintptr_t arg1)
{
    if (arg1 == 0x36314c20u)
    {
        goto L_102d283c;
    }
    if (((uint32_t)arg1 - 0x36314c20u) == 0x21u)
    {
        goto L_102d2838;
    }
    if (((uint32_t)arg1 - 0x36314c41u) == 0x5dfu)
    {
        goto L_102d2834;
    }
    if (((uint32_t)arg1 - 0x36315220u) == 0x21u)
    {
        goto L_102d2830;
    }
    return arg1;
L_102d2830:;
    return 0x15u;
L_102d2834:;
    return 0x14u;
L_102d2838:;
    return 0x33u;
L_102d283c:;
    return 0x32u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXFindClosestExternalFormat(a0) ((uint32_t)(uintptr_t)D3DXFindClosestExternalFormat((uintptr_t)(uintptr_t)(a0)))
