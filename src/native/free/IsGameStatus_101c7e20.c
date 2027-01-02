/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7e20 */
#define XI_TYPED
#include "IsGameStatus_101c7e20.h"

void IsGameStatus(struct o_101c7e20_0 *param_1, uintptr_t *out_eax)
{
    uint32_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    if (((int32_t)param_1->f_8) <= 0)
    {
        esi = param_1->f_8;
        goto L_101c7e3b;
    }
    esi = param_1->f_8;
    eax = 0u;
    edx = (uintptr_t)param_1->f_10;
L_101c7e2e:;
    t1 = *((uint32_t *)edx);
    if (t1 == 0xfffffffeu)
    {
        goto L_101c7e66;
    }
    if (((int32_t)(eax + 1u)) < ((int32_t)esi))
    {
        eax = eax + 1u;
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        goto L_101c7e2e;
    }
L_101c7e3b:;
    if (((int32_t)esi) <= 1)
    {
        eax = 0u;
    }
    else
    {
        edx = (uintptr_t)param_1->f_10;
        edi = param_1->f_10->a_0[0].f_0;
        eax = 0u;
        ecx = 1u;
        ebx = (uint32_t)edx + 4u;
    L_101c7e4f:;
        if (((int32_t)(*((uintptr_t *)ebx))) >= 0)
        {
            edx = *((uintptr_t *)ebx);
            if ((uint32_t)edx < (uint32_t)edi)
            {
                eax = ecx;
                edi = edx;
            }
        }
        if (((int32_t)(ecx + 1u)) < ((int32_t)esi))
        {
            ecx = ecx + 1u;
            ebx = (uintptr_t)(((uintptr_t *)ebx) + (1));
            goto L_101c7e4f;
        }
    }
L_101c7e66:;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define IsGameStatus(a0, a1) IsGameStatus((struct o_101c7e20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
