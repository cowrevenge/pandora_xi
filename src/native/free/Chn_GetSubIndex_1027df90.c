/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027df90 */
#define XI_TYPED
#include "Chn_GetSubIndex_1027df90.h"

void Chn_GetSubIndex(struct o_1027df90_0 *param_1, uintptr_t *out_eax)
{
    struct o_1027df90_v0 *piVar1;
    uintptr_t iVar2;
    iVar2 = -1;
    piVar1 = param_1->a_0[0].f_b4;
    if (piVar1 != 0)
    {
        if ((piVar1->a_0[0].f_0 != 0x50001) && (piVar1->a_0[0].f_0 != 0x50003))
        {
            *out_eax = -1;
            return;
        }
        iVar2 = piVar1->f_24;
    }
    *out_eax = iVar2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chn_GetSubIndex(a0, a1) Chn_GetSubIndex((struct o_1027df90_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
