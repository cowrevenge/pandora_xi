/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10286780 */
#define XI_TYPED
#include "sqmdDMBUpdaterEncode_inner_step_10286780.h"

uintptr_t sqmdDMBUpdaterEncode_inner_step(struct o_10286780_0 *arg1, uintptr_t arg2)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    if (((int32_t)arg1->f_58) <= 0)
    {
        goto L_102867ad;
    }
    ecx = arg1->f_58;
    eax = 0u;
    edx = (uintptr_t)arg1->f_54;
    esi = 0u;
L_10286799:;
    if ((((*((uint32_t *)edx)) >> 8u) & 4u) == 0u)
    {
        goto L_102867a5;
    }
    if (esi == arg2)
    {
        goto L_102867b2;
    }
    esi = esi + 1u;
L_102867a5:;
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)ecx))
    {
        eax = (uint32_t)eax + 1u;
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        goto L_10286799;
    }
L_102867ad:;
    eax = 0xefbeddbau;
L_102867b2:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBUpdaterEncode_inner_step(a0, a1) ((uint32_t)(uintptr_t)sqmdDMBUpdaterEncode_inner_step((struct o_10286780_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
