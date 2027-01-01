/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060b10 */
#define XI_TYPED
#include "OnDeleteCasterSubA_wraps_dtor_10060b10.h"
#include "CMoTask_Destructor_100747c0.h"
#include "YmResource_dtor_1003b5c0.h"

uintptr_t OnDeleteCasterSubA_wraps_dtor(struct o_10060b10_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    self->f_0 = (uintptr_t)c_1032bbc8;
    self->f_34 = (uintptr_t)c_1032bbac;
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-8) YmResource_dtor((struct o_1003b5c0_0 *)(&self->f_34), (*out_edx), out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_edx = edx;
        return (XI_AT(0) CMoTask_Destructor((uintptr_t)self, eax, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDeleteCasterSubA_wraps_dtor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) OnDeleteCasterSubA_wraps_dtor((struct o_10060b10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
