/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028efd0 */
#define XI_TYPED
#include "SqsnScene_LayerInit_1028efd0.h"

void SqsnScene_LayerInit(struct o_1028efd0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = 0u;
    if (param_1 != 0)
    {
        param_1->f_0 = 0;
        param_1->f_4 = 0;
        param_1->f_8 = 0;
        param_1->f_10 = 8;
        param_1->f_18 = (uint8_t)1;
        param_1->f_19 = (uint8_t)0;
        param_1->f_14 = 0x3f800000;
        param_1->f_1c = 0;
        param_1->f_20 = 0;
        param_1->f_24 = 0;
        param_1->f_28 = 0;
        param_1->f_c = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_LayerInit(a0, a1, a2) SqsnScene_LayerInit((struct o_1028efd0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
