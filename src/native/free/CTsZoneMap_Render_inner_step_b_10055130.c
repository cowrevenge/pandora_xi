/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055130 */
#define XI_TYPED
#include "CTsZoneMap_Render_inner_step_b_10055130.h"

uintptr_t CTsZoneMap_Render_inner_step_b(struct o_10055130_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    uint32_t eax;
    d1 = (double)self->f_c;
    if (d1 != ((double)g_103295d8))
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10055145;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    return eax & 0xffffff00u;
L_10055145:;
    self->f_10 = (uint8_t)((uint8_t)arg2);
    self->f_8 = arg1;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTsZoneMap_Render_inner_step_b(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)CTsZoneMap_Render_inner_step_b((struct o_10055130_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7)))
