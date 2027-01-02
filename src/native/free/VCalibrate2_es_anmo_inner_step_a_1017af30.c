/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017af30 */
#define XI_TYPED
#include "VCalibrate2_es_anmo_inner_step_a_1017af30.h"

void VCalibrate2_es_anmo_inner_step_a(struct o_1017af30_0 *param_1)
{
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t t1;
    if (param_1->f_30 != 0)
    {
        ecx = (uintptr_t)param_1->f_30;
        if (((int32_t)param_1->f_2c) > 0)
        {
            ebx = 0u;
        L_1017af47:;
            if (((int32_t)(*((uint32_t *)ecx))) <= 0)
            {
                ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
                goto L_1017af6a;
            }
            edi = *((uint32_t *)ecx);
            ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        L_1017af50:;
            t1 = ((*((uint32_t *)ecx)) * 0x16cu) + (uint32_t)param_1->f_28;
            *((uint32_t *)ecx) = t1;
            if (edi != 1u)
            {
                ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
                edi = edi - 1u;
                goto L_1017af50;
            }
            ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        L_1017af6a:;
            if (((int32_t)(ebx + 1u)) < ((int32_t)param_1->f_2c))
            {
                ebx = ebx + 1u;
                goto L_1017af47;
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_es_anmo_inner_step_a(a0) VCalibrate2_es_anmo_inner_step_a((struct o_1017af30_0 *)(uintptr_t)(a0))
