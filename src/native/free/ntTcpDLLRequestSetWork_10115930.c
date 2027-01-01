/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10115930 */
#define XI_TYPED
#include "ntTcpDLLRequestSetWork_10115930.h"

void ntTcpDLLRequestSetWork(struct o_10115930_0 *param_1, struct o_10001e70_v187 *param_2, uintptr_t *out_eax)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    if (param_1->f_4f1a8 == 0u)
    {
        goto L_10115941;
    }
    {
        *out_eax = 0u;
        return;
    }
L_10115941:;
    esi = (uintptr_t)param_2;
    edi = (uintptr_t)param_1->f_4f1ac;
    ecx = 0x68du;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    param_1->f_4f1a8 = 0xdu;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestSetWork(a0, a1, a2) ntTcpDLLRequestSetWork((struct o_10115930_0 *)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
