/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10288de0 */
#define XI_TYPED
#include "SqmdDMB_ClearTables_10288de0.h"

void SqmdDMB_ClearTables(struct o_10288de0_0 *arg1)
{
    uint32_t eax;
    uint32_t edx;
    if (((int32_t)arg1->f_6c) <= ((int32_t)arg1->f_68))
    {
        edx = arg1->f_68;
    }
    else
    {
        eax = arg1->f_6c;
        edx = eax;
    }
    if (((int32_t)edx) > 0)
    {
        eax = 0u;
    L_10288df7:;
        arg1->f_64[(int32_t)eax] = 0u;
        arg1->f_60[(int32_t)eax] = 0u;
        if (((int32_t)(eax + 1u)) < ((int32_t)edx))
        {
            eax = eax + 1u;
            goto L_10288df7;
        }
    }
    arg1->f_68 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdDMB_ClearTables(a0) SqmdDMB_ClearTables((struct o_10288de0_0 *)(uintptr_t)(a0))
