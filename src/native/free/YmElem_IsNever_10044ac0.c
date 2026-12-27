/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044ac0 */
#define XI_TYPED
#include "YmElem_IsNever_10044ac0.h"
#include "YmGenerater_IsNever_100539e0.h"

uintptr_t YmElem_IsNever(struct o_10044ac0_0 *self, uint32_t eax, uint32_t ecx, uintptr_t *out_edx)
{
    uintptr_t p = (uintptr_t)self->f_fc;
    if (((uintptr_t *)p) != 0)
    {
        p = *((uintptr_t *)p);
    }
    else
    {
        p = 0u;
    }
    if (p == 0)
    {
        *out_edx = (*out_edx);
        return (uint32_t)p & 0xFFFFFF00u;
    }
    uintptr_t result = YmGenerater_IsNever((struct o_100539e0_0 *)p, (*out_edx), out_edx);
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_IsNever(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YmElem_IsNever((struct o_10044ac0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
