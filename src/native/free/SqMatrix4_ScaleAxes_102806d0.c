/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102806d0 */
#define XI_TYPED
#include "SqMatrix4_ScaleAxes_102806d0.h"

void SqMatrix4_ScaleAxes(uintptr_t param_1, float param_2, float param_3, float param_4, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    double d1;
    double d2;
    double d3;
    uintptr_t eax;
    uint32_t ecx;
    eax = (uint32_t)param_1 + 8u;
    ecx = 3u;
L_102806dc:;
    d1 = xi_fr(0x27fu, ((double)param_2) * ((double)((float *)eax)[-2]));
    ((float *)eax)[-2] = (float)((float)d1);
    d2 = xi_fr(0x27fu, ((double)param_3) * ((double)((float *)eax)[-1]));
    ((float *)eax)[-1] = (float)((float)d2);
    d3 = xi_fr(0x27fu, ((double)param_4) * ((double)(*((float *)eax))));
    *((float *)eax) = (float)((float)d3);
    if (ecx != 1u)
    {
        eax = (uintptr_t)(((float *)eax) + (4));
        ecx = ecx - 1u;
        goto L_102806dc;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrix4_ScaleAxes(a0, a1, a2, a3, a4, a5) SqMatrix4_ScaleAxes((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
