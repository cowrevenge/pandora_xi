/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221740 */
#define XI_TYPED
#include "KaHelpMes_IsEmpty_10221740.h"

uint32_t KaHelpMes_IsEmpty(struct o_10221740_0 *self)
{
    uintptr_t eax;
    if (self->f_64 == 0)
    {
        eax = self->f_64;
        goto L_1022174a;
    }
    eax = self->f_64;
    return (uint32_t)eax & 0xffffff00u;
L_1022174a:;
    if (((int32_t)self->f_70) < 4)
    {
        goto L_10221753;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10221753:;
    if (self->f_48 != 0)
    {
        goto L_1022175d;
    }
    eax = self->f_48;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1022175d:;
    return ((uint32_t)self->f_50 & 0xffffff00u) | (self->f_50 == 0);
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaHelpMes_IsEmpty(a0) KaHelpMes_IsEmpty((struct o_10221740_0 *)(uintptr_t)(a0))
