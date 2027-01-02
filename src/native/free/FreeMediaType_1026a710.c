/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a710 */
#define XI_TYPED
#include "FreeMediaType_1026a710.h"

uintptr_t FreeMediaType(void *self, struct o_1026a710_1 *arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (arg1->f_40 == 0)
    {
        edx = in_edx;
    }
    else
    {
        t1 = arg1->f_44;
        *out_edx = in_edx;
        XI_CALL_AT(-4, (uintptr_t)g_103294a8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
        t2 = (*out_edx);
        edx = t2;
        arg1->f_40 = 0u;
        arg1->f_44 = 0u;
    }
    if (arg1->f_3c == 0)
    {
        eax = (uintptr_t)arg1->f_3c;
    }
    else
    {
        eax = (uintptr_t)arg1->f_3c;
        reg_eax = (uintptr_t)((struct o_10269710_v334 **)eax);
        t3 = XI_CALL_AT(-4, (uintptr_t)(*((struct o_10269710_v334 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_10269710_v334 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_10269710_v334 **)eax));
        eax = t3;
        arg1->f_3c = 0;
    }
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FreeMediaType(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) FreeMediaType((void *)(uintptr_t)(a0), (struct o_1026a710_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
