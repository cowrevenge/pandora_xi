/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044ac0 */
#define XI_TYPED
#include "YmElem_IsNever_10044ac0.h"

/* not converted yet: YmGenerater_IsNever */
#ifdef XI_JUDGE32
#include "YmGenerater_IsNever_100539e0.h"
#define YmGenerater_IsNever(a0, a1, a2) ((uintptr_t)(uint32_t)(YmGenerater_IsNever)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t YmGenerater_IsNever(uintptr_t, uintptr_t, uintptr_t *);
#endif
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
    uintptr_t result = YmGenerater_IsNever(p, (*out_edx), out_edx);
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return 0u;
}

#undef YmGenerater_IsNever

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_IsNever(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YmElem_IsNever((struct o_10044ac0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
