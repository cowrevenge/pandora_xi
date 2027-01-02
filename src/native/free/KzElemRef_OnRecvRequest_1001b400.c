/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b400 */
#define XI_TYPED
#include "KzElemRef_OnRecvRequest_1001b400.h"

uint32_t KzElemRef_OnRecvRequest(struct o_1001b400_0 *self, uintptr_t arg1, uint32_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    uint32_t eax = 0u;
    if (self->f_28 == 1u)
    {
        goto L_1001b4a8;
    }
    eax = (uint32_t)self->f_28 - 1u;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1001b467;
    }
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_1001b4b7;
    }
    eax = eax - 1u;
    d1 = (double)arg_0x4;
    if (!(d1 < ((double)g_1032961c)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_1032961c, (*pnx_top), 0u, in_fswx));
        goto L_1001b443;
    }
    d2 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)arg_0x4));
    *(uint32_t *)&self->f_78 = 0u;
    *(uint32_t *)&self->f_74 = (uint32_t)arg1;
    self->f_70 = (float)((float)d2);
    return (uint32_t)arg1;
L_1001b443:;
    d3 = xi_fr(pnx_fcw, ((double)g_10329990) - ((double)arg_0x4));
    *(uint32_t *)&self->f_70 = 0u;
    self->f_74 = (float)((float)d3);
    d4 = xi_fr(pnx_fcw, ((double)arg_0x4) - ((double)g_1032961c));
    self->f_78 = (float)((float)d4);
    return eax;
L_1001b467:;
    d5 = (double)arg_0x4;
    if (!(d5 < ((double)g_1032961c)))
    {
        goto L_1001b496;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d5, (double)g_1032961c, (*pnx_top), 0u, in_fswx));
    d6 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)arg_0x4));
    *(uint32_t *)&self->f_78 = 0u;
    *(uint32_t *)&self->f_74 = (uint32_t)arg1;
    self->f_70 = (float)((float)d6);
    *out_edx = arg1;
    return eax;
L_1001b496:;
    *(uint32_t *)&self->f_74 = 0x3f800000u;
    *(uint32_t *)&self->f_70 = 0u;
    *(uint32_t *)&self->f_78 = 0u;
    return eax;
L_1001b4a8:;
    *(uint32_t *)&self->f_70 = 0x3f800000u;
    *(uint32_t *)&self->f_78 = 0u;
    *(uint32_t *)&self->f_74 = 0u;
    eax = 0u;
L_1001b4b7:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzElemRef_OnRecvRequest(a0, a1, a2, a3, a4, a5, a6, a7, a8) KzElemRef_OnRecvRequest((struct o_1001b400_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8))
