/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b5c0 */
#define XI_TYPED
#include "YmResource_dtor_1003b5c0.h"
#include "ActorHandle_Destructor_100814e0.h"
#include "YmAttachments_YmAttachments_are_both_valid_1003b690.h"

uintptr_t YmResource_dtor(struct o_1003b5c0_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    self->f_0 = (uintptr_t)c_1032ab08;
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-8) YmAttachments_YmAttachments_are_both_valid((struct o_1003b690_0 *)self, (*out_edx), out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    reg_eax = eax;
    *out_edx = edx;
    t3 = (uint32_t)ActorHandle_Destructor((struct o_10004ed0_0 *)(&self->p_20));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    reg_esi = in_esi;
    *out_edx = edx;
    return ActorHandle_Destructor((struct o_10004ed0_0 *)(&self->p_14));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_dtor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YmResource_dtor((struct o_1003b5c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
