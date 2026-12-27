/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100539e0 */
#define XI_TYPED
#include "YmGenerater_IsNever_100539e0.h"

/* not converted yet: YmGenerater_YmGenerater_GetLife */
#ifdef XI_JUDGE32
#include "YmGenerater_YmGenerater_GetLife_100493b0.h"
#define YmGenerater_YmGenerater_GetLife(a0) ((uintptr_t)(uint32_t)(YmGenerater_YmGenerater_GetLife)((struct YmGenerater *)(uintptr_t)(a0)))
#else
extern uintptr_t YmGenerater_YmGenerater_GetLife(uintptr_t);
#endif
uintptr_t YmGenerater_IsNever(struct o_100539e0_0 *self, uintptr_t edx, uintptr_t *out_edx)
{
    uint32_t callee_eax = 0u;
    uintptr_t eax = self->a_0[54].f_0;
    if (((uint32_t)eax & 0x400u) != 0u)
    {
        eax = ((uint32_t)eax & 0xFFFFFF00u) | 1u;
        *out_edx = (*out_edx);
        return (uint32_t)eax;
    }
    callee_eax = (uint32_t)(int32_t)(int16_t)(uint16_t)YmGenerater_YmGenerater_GetLife((uintptr_t)self);
    uint32_t result = (callee_eax & 0xFFFFFF00u) | ((callee_eax == 0u) ? 1u : 0u);
    *out_edx = (*out_edx);
    return result;
    return eax;
}

#undef YmGenerater_YmGenerater_GetLife

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_IsNever(a0, a1, a2) ((uint32_t)(uintptr_t)YmGenerater_IsNever((struct o_100539e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
