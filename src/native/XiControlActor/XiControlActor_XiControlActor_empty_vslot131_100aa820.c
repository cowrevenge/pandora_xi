/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aa820 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_empty_vslot131_100aa820.h"

uintptr_t XiControlActor_XiControlActor_empty_vslot131(struct o_100aa820_0 *self, struct o_100aa820_1 *arg1, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    uintptr_t eax = 0u;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    d1 = (double)arg1->f_4;
    if ((xi_fsw(d1, (double)g_1032d698, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
        goto L_100aa846;
    }
    eax = xi_fsw(d1, (double)g_1032d698, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    d2 = (double)arg1->f_4;
    if (!(d2 < ((double)g_1032e838)))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_1032e838, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_100aa869;
    }
L_100aa846:;
    self->a_13c[2].f_4_4 = arg1->f_0;
    t3 = *(uint32_t *)&arg1->f_4;
    self->a_13c[2].f_8_4 = t3;
    t4 = arg1->f_8;
    self->a_13c[2].f_c_4 = t4;
    t5 = arg1->f_c;
    self->f_16c = t5;
    eax = t4;
L_100aa869:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_empty_vslot131(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)XiControlActor_XiControlActor_empty_vslot131((struct o_100aa820_0 *)(uintptr_t)(a0), (struct o_100aa820_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5)))
