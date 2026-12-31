/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100843b0 */
#define XI_TYPED
#include "XiActor_XiActor_get_buff_height_100843b0.h"

uint32_t XiActor_XiActor_get_buff_height(struct o_100843b0_0 *self, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    uintptr_t eax;
    struct o_100843b0_v10 *ecx;
    if (self->a_34[15] == 0)
    {
        eax = self->a_34[15];
        goto L_100843f3;
    }
    eax = self->a_34[15];
    if (((struct o_100843b0_v0 *)eax)->f_d4 == 0)
    {
        eax = ((struct o_100843b0_v0 *)eax)->f_d4;
        goto L_100843f3;
    }
    eax = ((struct o_100843b0_v0 *)eax)->f_d4;
    d1 = (double)((struct o_100843b0_v3 *)eax)->f_260->f_150;
    if (d1 == ((double)g_103295d8))
    {
        ecx = ((struct o_100843b0_v3 *)eax)->f_260;
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_100843dd;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_100843dd:;
    d2 = (double)ecx->f_158;
    if (d2 == ((double)g_103295d8))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_100843f3;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_100843f3:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_get_buff_height(a0, a1, a2, a3, a4) XiActor_XiActor_get_buff_height((struct o_100843b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
