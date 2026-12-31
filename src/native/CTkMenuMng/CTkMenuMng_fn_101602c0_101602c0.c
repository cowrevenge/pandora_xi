/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101602c0 */
#define XI_TYPED
#include "CTkMenuMng_fn_101602c0_101602c0.h"

uintptr_t CTkMenuMng_fn_101602c0(struct o_101602c0_0 *self, uintptr_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uintptr_t eax;
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 != 0x40u)
    {
        goto L_101602db;
    }
    eax = g_10456a28;
    if (((uint8_t)arg1) != 0u)
    {
        goto L_101602db;
    }
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
L_101602db:;
    xi_fpush(pnx_st, pnx_top, (double)self->f_88);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_101602c0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CTkMenuMng_fn_101602c0((struct o_101602c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4)))
