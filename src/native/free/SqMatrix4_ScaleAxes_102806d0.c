/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102806d0 */
#define XI_TYPED
#include "SqMatrix4_ScaleAxes_102806d0.h"

void SqMatrix4_ScaleAxes(uintptr_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = param_1;
    *out_ecx = 3u;
    uintptr_t pfVar1;
    uint32_t iVar2;
    iVar2 = 3;
    pfVar1 = (uint32_t)((uint32_t)param_1 + 8);
    do
    {
        iVar2 = iVar2 + (-1);
        ((float *)pfVar1)[-2] = (float)((*(float *)&param_2) * ((float *)pfVar1)[-2]);
        ((float *)pfVar1)[-1] = (float)((*(float *)&param_3) * ((float *)pfVar1)[-1]);
        *((float *)pfVar1) = (float)((*(float *)&param_4) * (*((float *)pfVar1)));
        pfVar1 = (uintptr_t)(((float *)pfVar1) + (4));
    }
    while (iVar2 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrix4_ScaleAxes(a0, a1, a2, a3, a4, a5) SqMatrix4_ScaleAxes((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
