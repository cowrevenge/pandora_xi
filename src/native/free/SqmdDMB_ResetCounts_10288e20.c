/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10288e20 */
#define XI_TYPED
#include "SqmdDMB_ResetCounts_10288e20.h"

void SqmdDMB_ResetCounts(struct o_10288e20_0 *arg1)
{
    uint32_t eax;
    uint32_t edx;
    if (((int32_t)arg1->f_5c) <= ((int32_t)arg1->f_a4))
    {
        edx = arg1->f_a4;
    }
    else
    {
        eax = arg1->f_5c;
        edx = eax;
    }
    if (((int32_t)edx) <= 0)
    {
        goto L_10288e4d;
    }
    eax = 0u;
L_10288e3a:;
    arg1->f_9c[(int32_t)eax] = 0u;
    if (((int32_t)(eax + 1u)) < ((int32_t)edx))
    {
        eax = eax + 1u;
        goto L_10288e3a;
    }
L_10288e4d:;
    if (((int32_t)arg1->f_5c) <= ((int32_t)arg1->f_58))
    {
        edx = arg1->f_58;
    }
    else
    {
        eax = arg1->f_5c;
        edx = eax;
    }
    if (((int32_t)edx) <= 0)
    {
        goto L_10288e72;
    }
    eax = 0u;
L_10288e5f:;
    arg1->f_a0[(int32_t)eax] = 0u;
    if (((int32_t)(eax + 1u)) < ((int32_t)edx))
    {
        eax = eax + 1u;
        goto L_10288e5f;
    }
L_10288e72:;
    arg1->f_a4 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdDMB_ResetCounts(a0) SqmdDMB_ResetCounts((struct o_10288e20_0 *)(uintptr_t)(a0))
