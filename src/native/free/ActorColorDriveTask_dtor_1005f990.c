/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005f990 */
#define XI_TYPED
#include "ActorColorDriveTask_dtor_1005f990.h"
#include "CMoTask_Destructor_100747c0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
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
uintptr_t ActorColorDriveTask_dtor(struct o_1005f990_0 *self, uintptr_t arg1, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx = in_edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t *t9;
    t1 = self->f_86;
    self->f_0 = (struct o_10001cc0_1 *)c_1032ba7c;
    self->f_34 = (uintptr_t)c_1032ba60;
    if (((uint8_t)t1) != 1u)
    {
        eax = (in_eax & 0xffffff00u) | t1;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t2 = YmAttachments_YmAttachments_GetCaster(-12, (uintptr_t)(&self->f_34), edx, out_edx);
        t3 = (*out_edx);
        if (t2 == 0)
        {
            eax = t2;
            edx = t3;
        }
        else
        {
            eax = t2;
            edx = t3;
            if (self->f_84 == 0u)
            {
                t9 = ((uintptr_t *)YmAttachments_YmAttachments_GetCaster(-12, (uintptr_t)(&self->f_34), edx, out_edx));
                t10 = self->f_80;
                *out_edx = *t9;
                t11 = *t9;
                t12 = XI_CALL_AT(-8, (uintptr_t)((struct o_100441a0_v4 *)t11)->f_30, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t9, (uintptr_t)t10);
                t13 = (*out_edx);
                eax = t12;
                edx = t13;
            }
            else
            {
                t4 = ((uintptr_t *)YmAttachments_YmAttachments_GetCaster(-12, (uintptr_t)(&self->f_34), edx, out_edx));
                t5 = self->f_80;
                *out_edx = *t4;
                t6 = *t4;
                t7 = XI_CALL_AT(-8, (uintptr_t)((struct o_1005f820_v111 *)t6)->f_60, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)t5);
                t8 = (*out_edx);
                eax = t7;
                edx = t8;
            }
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    t14 = (uint32_t)((uint32_t)((XI_AT(-12) YmResource_dtor((struct o_1003b5c0_0 *)(&self->f_34), edx, out_edx)), 0u));
    t15 = (*out_edx);
    t16 = (XI_AT(-12) CMoTask_Destructor((uintptr_t)self, eax, out_edx));
    t17 = (uint32_t)(*out_ecx);
    t18 = (*out_edx);
    if ((uint32_t)arg1 & 1u)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        Mem_FreeBlockMergeNeighbours(0u, (uintptr_t)self, &pnx_callee_edx);
    }
    return (uintptr_t)self;
    return eax;
}

#undef YmAttachments_YmAttachments_GetCaster

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorColorDriveTask_dtor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) ActorColorDriveTask_dtor((struct o_1005f990_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
