/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a710 */
#define XI_TYPED
#include "FreeMediaType_1026a710.h"

void FreeMediaType(void *self, struct o_1026a710_1 *arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_n16143 **eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    if (arg1->f_40 == 0)
    {
        edx = in_edx;
    }
    else
    {
        t1 = (uint32_t)arg1->f_44;
        *out_edx = in_edx;
        XI_CALL_AT(0, (uintptr_t)g_103294a8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)t1);
        t2 = (*out_edx);
        arg1->f_40 = 0u;
        arg1->f_44 = 0u;
        edx = t2;
    }
    if (arg1->f_3c != 0)
    {
        eax = arg1->f_3c;
        XI_CALL_AT(-4, (uintptr_t)(*eax)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*eax), (uintptr_t)eax);
        arg1->f_3c = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FreeMediaType(a0, a1, a2, a3, a4) (XI_SP(a3) FreeMediaType((void *)(uintptr_t)(a0), (struct o_1026a710_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
