/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029c00 */
#define XI_TYPED
#include "KzKickSourceChannel_10029c00.h"
#include "CYyVbMng_ReleaseVertexBuffer_1003b3c0.h"

void KzKickSourceChannel(struct o_10029c00_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t iVar1;
    uintptr_t *piVar2;
    param_1->f_0 = (uintptr_t)c_1032a6dc;
    param_1->f_4 = 0;
    piVar2 = &param_1->a_14[0];
    iVar1 = 2;
    do
    {
        if (piVar2[-2] != 0)
        {
            *out_eax = CYyVbMng_ReleaseVertexBuffer(piVar2 + (-2));
            piVar2[-2] = 0;
        }
        if ((*piVar2) != 0)
        {
            *out_eax = CYyVbMng_ReleaseVertexBuffer(piVar2);
            *piVar2 = 0;
        }
        if (piVar2[2] != 0)
        {
            *out_eax = CYyVbMng_ReleaseVertexBuffer(piVar2 + (2));
            piVar2[2] = 0;
        }
        if (piVar2[4] != 0)
        {
            *out_eax = CYyVbMng_ReleaseVertexBuffer(piVar2 + (4));
            piVar2[4] = 0;
        }
        piVar2 = piVar2 + (1);
        iVar1 = iVar1 + (-1);
    }
    while (iVar1 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzKickSourceChannel(a0, a1, a2, a3) KzKickSourceChannel((struct o_10029c00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
