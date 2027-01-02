/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10211440 */
#define XI_TYPED
#include "YkZip_Read_10211440.h"

void YkZip_Read(struct o_10211440_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax)
{
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((int32_t)((uint32_t)param_1->f_8 + (uint32_t)param_3)) < ((int32_t)param_1->f_c))
    {
        esi = param_3;
    }
    else
    {
        eax = param_1->f_c;
        edx = param_1->f_8;
        esi = (uint32_t)eax - (uint32_t)edx;
    }
    if (((int32_t)esi) > 0)
    {
        edx = 0u;
    L_10211462:;
        t1 = param_1->f_4;
        t2 = param_1->f_8;
        param_3 = edx;
        *(uint8_t *)(t1 + t2) = (uint8_t)(*(uint8_t *)(param_2 + edx));
        t3 = (uint32_t)param_1->f_8 + 1u;
        t4 = param_3;
        param_1->f_8 = t3;
        if (((int32_t)((uint32_t)t4 + 1u)) < ((int32_t)esi))
        {
            edx = (uint32_t)t4 + 1u;
            goto L_10211462;
        }
    }
    {
        *out_eax = esi;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_Read(a0, a1, a2, a3) YkZip_Read((struct o_10211440_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
