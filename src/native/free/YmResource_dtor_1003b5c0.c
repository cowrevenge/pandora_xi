/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b5c0 */
#define XI_TYPED
#include "YmResource_dtor_1003b5c0.h"
#include "ActorHandle_Destructor_100814e0.h"

/* not converted yet: YmAttachments_YmAttachments_are_both_valid */
#ifdef XI_JUDGE32
#include "YmAttachments_YmAttachments_are_both_valid_1003b690.h"
#ifdef XI_STACK
#define YmAttachments_YmAttachments_are_both_valid(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmAttachments_YmAttachments_are_both_valid)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define YmAttachments_YmAttachments_are_both_valid(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmAttachments_YmAttachments_are_both_valid)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t YmAttachments_YmAttachments_are_both_valid(uintptr_t, uintptr_t, uintptr_t *);
#define YmAttachments_YmAttachments_are_both_valid(sp, ...) (YmAttachments_YmAttachments_are_both_valid)(__VA_ARGS__)
#endif
void YmResource_dtor(struct o_1003b5c0_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    self->a_0[0].f_0 = (uintptr_t)c_1032ab08;
    *out_edx = in_edx;
    t1 = (uint32_t)((uint32_t)(YmAttachments_YmAttachments_are_both_valid(-4, (uintptr_t)self, (*out_edx), out_edx), 0u));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)((uint32_t)(ActorHandle_Destructor((uintptr_t *)(&self->a_0[8])), 0u));
    t4 = (*out_edx);
    *out_edx = t4;
    ActorHandle_Destructor((uintptr_t *)(&self->a_0[5]));
    return;
    return;
}

#undef YmAttachments_YmAttachments_are_both_valid

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_dtor(a0, a1, a2, a3) (XI_SP(a2) YmResource_dtor((struct o_1003b5c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
