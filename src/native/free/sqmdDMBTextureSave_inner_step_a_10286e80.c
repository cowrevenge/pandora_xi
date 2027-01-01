/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10286e80 */
#define XI_TYPED
#include "sqmdDMBTextureSave_inner_step_a_10286e80.h"

uintptr_t sqmdDMBTextureSave_inner_step_a(struct o_10286e80_0 *arg1, struct o_10286e80_1 *arg2, uint32_t in_eax)
{
    uintptr_t eax;
    struct o_10286e80_v13 *ecx;
    uint32_t edi;
    struct o_n18742 **edx;
    uintptr_t esi;
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_10286ec9;
    }
    if (arg2 == 0)
    {
        eax = (uintptr_t)arg2;
        goto L_10286ec9;
    }
    if (arg2->f_28 == 0u)
    {
        eax = (uintptr_t)arg2;
        goto L_10286ec9;
    }
    edi = arg2->f_28;
    if (!(arg2->f_14 & 1u))
    {
        goto L_10286ec1;
    }
    if (((int32_t)arg1->f_24) <= 0)
    {
        goto L_10286ec1;
    }
    esi = arg1->f_24;
    eax = 0u;
    edx = arg1->f_1c;
L_10286eab:;
    if ((*edx)->f_1c == 0)
    {
        goto L_10286eb9;
    }
    ecx = (*edx)->f_1c;
    if (ecx->f_28 == edi)
    {
        goto L_10286ecc;
    }
L_10286eb9:;
    if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)esi))
    {
        eax = ((uint32_t)eax) + 1u;
        edx = edx + (1);
        goto L_10286eab;
    }
L_10286ec1:;
    return 0xefbeddbau;
L_10286ec9:;
    eax = 0xffffffffu;
L_10286ecc:;
    return (uint32_t)eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBTextureSave_inner_step_a(a0, a1, a2) ((uint32_t)(uintptr_t)sqmdDMBTextureSave_inner_step_a((struct o_10286e80_0 *)(uintptr_t)(a0), (struct o_10286e80_1 *)(uintptr_t)(a1), (a2)))
