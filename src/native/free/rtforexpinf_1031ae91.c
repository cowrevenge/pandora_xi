/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031ae91 */
#define XI_TYPED
#include "rtforexpinf_1031ae91.h"

uintptr_t rtforexpinf(uintptr_t self, uint32_t in_eax, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
    if (((uint8_t)self) != 0u)
    {
        goto L_1031ae44;
    }
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, g_103d0920);
    return in_eax;
L_1031ae44:;
    return XI_CALL_AT(0, (uintptr_t)c_1031b056, 0xfu, (uintptr_t)in_eax, (uintptr_t)((uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((uint8_t)self)))), (uintptr_t)in_edx, 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define rtforexpinf(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) rtforexpinf((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6))))
