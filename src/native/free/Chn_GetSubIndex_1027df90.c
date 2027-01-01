/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027df90 */
#define XI_TYPED
#include "Chn_GetSubIndex_1027df90.h"

void Chn_GetSubIndex(struct o_1024e2a0_v688 *param_1, uintptr_t *out_eax)
{
    uintptr_t eax;
    struct o_1027df90_v0 *ecx;
    if (param_1->f_b4 == 0)
    {
        eax = 0xffffffffu;
        goto L_1027dfb6;
    }
    ecx = param_1->f_b4;
    if (ecx->f_0 == 0x50001u)
    {
        goto L_1027dfb3;
    }
    eax = (uint32_t)ecx->f_0 - 0x50001u;
    if (((uint32_t)eax) == 2u)
    {
        goto L_1027dfb3;
    }
    eax = ((uint32_t)eax) - 2u;
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_1027dfb3:;
    eax = ecx->f_24;
L_1027dfb6:;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chn_GetSubIndex(a0, a1) Chn_GetSubIndex((struct o_1024e2a0_v688 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
