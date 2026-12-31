/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10061db0 */
#define XI_TYPED
#include "LockConstrainDriveTaskSubA_deleting_dtor_step_GetCaster_10061db0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "YmResource_dtor_1003b5c0.h"

/* not converted yet: YmAttachments_YmAttachments_GetCaster */
#ifdef XI_JUDGE32
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#ifdef XI_STACK
#define YmAttachments_YmAttachments_GetCaster(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmAttachments_YmAttachments_GetCaster)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define YmAttachments_YmAttachments_GetCaster(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmAttachments_YmAttachments_GetCaster)((struct YmAttachments *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t YmAttachments_YmAttachments_GetCaster(uintptr_t, uintptr_t, uintptr_t *);
#define YmAttachments_YmAttachments_GetCaster(sp, ...) (YmAttachments_YmAttachments_GetCaster)(__VA_ARGS__)
#endif
void LockConstrainDriveTaskSubA_deleting_dtor_step_GetCaster(struct o_10061db0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_0 = (uintptr_t)c_1032bee0;
    self->f_34 = (uintptr_t)c_1032bec4;
    *out_edx = in_edx;
    t1 = YmAttachments_YmAttachments_GetCaster(-12, (uintptr_t)(&self->f_34), edx, out_edx);
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        t3 = ((uintptr_t *)YmAttachments_YmAttachments_GetCaster(-12, (uintptr_t)(&self->f_34), edx, out_edx));
        t4 = self->f_78;
        *out_edx = *t3;
        t5 = *t3;
        t6 = XI_CALL_AT(-8, (uintptr_t)((struct o_10061db0_v11 *)t5)->f_324, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t3, (uintptr_t)0u, (uintptr_t)t4);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_eax = eax;
    *out_edx = edx;
    t8 = (uint32_t)((uint32_t)((XI_AT(-12) YmResource_dtor((struct o_1003b5c0_0 *)(&self->f_34), edx, out_edx)), 0u));
    t9 = (*out_edx);
    *out_edx = t9;
    (XI_AT(-8) CMoTask_Destructor((uintptr_t)self, t8, out_edx));
    return;
    return;
}

#undef YmAttachments_YmAttachments_GetCaster

/* the judge's shim includes this file and calls it with 32-bit words */
#define LockConstrainDriveTaskSubA_deleting_dtor_step_GetCaster(a0, a1, a2, a3, a4) (XI_SP(a2) LockConstrainDriveTaskSubA_deleting_dtor_step_GetCaster((struct o_10061db0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
