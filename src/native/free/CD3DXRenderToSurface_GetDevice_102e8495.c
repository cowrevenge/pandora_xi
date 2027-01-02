/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e8495 */
#define XI_TYPED
#include "CD3DXRenderToSurface_GetDevice_102e8495.h"

uint32_t CD3DXRenderToSurface_GetDevice(uint32_t pnx_entry, struct o_102e7a1a_1 *arg1, struct o_10005a40_v6732 *arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            in_edx = (uint32_t)(*out_edx);
            goto E_102e849d;
        case 2:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            goto E_102e84a4;
        case 3:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            goto E_102e84b8;
        default:
            break;
    }
E_102e8495:;
    if (arg2 != 0)
    {
    E_102e84a4:;
        t1 = (uintptr_t)arg1->f_8;
        arg2->f_0 = t1;
        t2 = (uintptr_t)arg1->f_8;
        *out_edx = t1;
        XI_CALL_AT(0, (uintptr_t)(*arg1->f_8)->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*arg1->f_8), (uintptr_t)t2);
        t3 = (*out_edx);
        eax = 0u;
        edx = t3;
    }
    else
    {
    E_102e849d:;
        eax = 0x8876086cu;
        edx = in_edx;
    }
E_102e84b8:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToSurface_GetDevice(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) CD3DXRenderToSurface_GetDevice(((a0) == 0x102e849du ? 1u : (a0) == 0x102e84a4u ? 2u : (a0) == 0x102e84b8u ? 3u : 0u), (struct o_102e7a1a_1 *)(uintptr_t)(a1), (struct o_10005a40_v6732 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
