/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024d760 */
#define XI_TYPED
#include "StAvatar_SetTransition_1024d760.h"

uint32_t StAvatar_SetTransition(struct o_1024d760_0 *arg1, uintptr_t arg2, uint32_t arg3, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    uintptr_t ecx;
    if (((int32_t)arg3) > 1)
    {
        ecx = arg1->f_0;
        goto L_1024d78a;
    }
    ecx = arg1->f_0;
    *(uint32_t *)&arg1->f_74 = 0u;
    arg1->f_0 = (uint32_t)((uint32_t)ecx | 8u);
    *(uint32_t *)&arg1->f_70 = (uint32_t)arg2;
    arg1->f_6c = arg2;
    return 0u;
L_1024d78a:;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x8) - ((double)arg1->f_70)) / ((double)((int32_t)arg3)));
    arg1->f_0 = (uint32_t)((uint32_t)ecx | 8u);
    arg1->f_6c = arg2;
    arg1->f_74 = (float)((float)d1);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetTransition(a0, a1, a2, a3, a4, a5, a6, a7) StAvatar_SetTransition((struct o_1024d760_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (a7))
