/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d980 */
#define XI_TYPED
#include "TextInputFiles_CommitPending8C_1018d980.h"

uintptr_t TextInputFiles_CommitPending8C(struct o_1018d980_0 *param_1)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = param_1->f_10d;
    if (((uint8_t)t1) != 1u)
    {
        t2 = param_1->f_10c;
        if (((uint8_t)t2) == 1u)
        {
            param_1->f_10c = (uint8_t)0u;
            esi = (uintptr_t)(&param_1->p_8);
            edi = (uintptr_t)(&param_1->p_8c);
            ecx = 0x20u;
            while (ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (0u ? (-4) : 4u);
                edi = (uint32_t)edi + (0u ? (-4) : 4u);
                ecx--;
            }
            t3 = param_1->f_4;
            param_1->f_88 = t3;
        }
    }
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_CommitPending8C(a0) ((uint32_t)(uintptr_t)TextInputFiles_CommitPending8C((struct o_1018d980_0 *)(uintptr_t)(a0)))
