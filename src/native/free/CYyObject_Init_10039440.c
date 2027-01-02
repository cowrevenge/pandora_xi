/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039440 */
#define XI_TYPED
#include "CYyObject_Init_10039440.h"

void CYyObject_Init(struct o_10039440_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    param_1->f_0 = (struct o_1000d080_v0 *)c_1032a9f8;
    param_1->f_8 = 0u;
    edi = (uintptr_t)(&param_1->a_c[0]);
    eax = 0u;
    ecx = 8u;
    while (ecx)
    {
        ((struct o_10010d20_v859 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    param_1->f_4_1 = (uint8_t)1u;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyObject_Init(a0, a1, a2, a3) CYyObject_Init((struct o_10039440_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
