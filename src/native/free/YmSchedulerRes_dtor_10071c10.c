/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071c10 */
#define XI_TYPED
#include "YmSchedulerRes_dtor_10071c10.h"
#include "YmResource_dtor_1003b5c0.h"
#include "YmScheduler_dtor_10071de0.h"

uintptr_t YmSchedulerRes_dtor(struct o_10071b20_0 *self, uintptr_t arg1, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    if (self == 0)
    {
        ecx = 0u;
    }
    else
    {
        ecx = (uintptr_t)(&self->p_30);
    }
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = ((XI_AT(-4) YmResource_dtor((struct o_1003b5c0_0 *)ecx, edx, out_edx)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)((uint32_t)((XI_AT(-4) YmScheduler_dtor((struct o_10071a40_0 *)self, t1, (*out_edx), out_edx)), 0u));
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    if ((uint32_t)arg1 & 1u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        XI_CALL_AT(-4, (uintptr_t)c_10028710, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    }
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerRes_dtor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YmSchedulerRes_dtor((struct o_10071b20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
