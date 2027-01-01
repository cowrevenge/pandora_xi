/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101158a0 */
#define XI_TYPED
#include "ntTcpDLLRequestOption_101158a0.h"

void ntTcpDLLRequestOption(struct o_101158a0_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    if (param_1->f_4f1a8 == 0u)
    {
        goto L_101158b1;
    }
    {
        *out_eax = 0u;
        return;
    }
L_101158b1:;
    param_1->f_4f1ac->f_134 = param_2;
    param_1->f_4f1a8 = 0xbu;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestOption(a0, a1, a2) ntTcpDLLRequestOption((struct o_101158a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
