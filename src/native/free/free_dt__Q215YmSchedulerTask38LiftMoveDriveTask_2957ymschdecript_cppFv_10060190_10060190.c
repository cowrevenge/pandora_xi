/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060190 */
#define XI_TYPED
#include "free_dt__Q215YmSchedulerTask38LiftMoveDriveTask_2957ymschdecript_cppFv_10060190_10060190.h"
#include "CMoTask_Destructor_100747c0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "Time_Normalize_1018bc40.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmResource_dtor_1003b5c0.h"

uintptr_t free_dt__Q215YmSchedulerTask38LiftMoveDriveTask_2957ymschdecript_cppFv_10060190(struct o_1005f660_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t2;
    struct o_10060190_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_0 = (struct o_10037730_v6 *)c_1032b95c;
    self->f_34 = (uintptr_t)c_1032b940;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        *out_edx = edx;
        t3 = ((struct o_10060190_t3 *)(XI_AT(-12) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx)));
        t4 = (*out_edx);
        *out_eax = (uintptr_t)(((unsigned char *)t3 + 1532));
        *out_edx = t4;
        t5 = Time_Normalize((struct o_10005a40_v6732 *)(((unsigned char *)t3 + 1532)), 0u, (*out_eax), (*out_edx), out_edx);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    t7 = (uint32_t)(XI_AT(-12) YmResource_dtor((struct o_1003b5c0_0 *)(&self->f_34), (*out_edx), out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (XI_AT(-12) CMoTask_Destructor((uintptr_t)self, (*out_eax), out_edx));
    t10 = (uint32_t)(*out_ecx);
    t11 = (*out_edx);
    if ((uint32_t)arg1 & 1u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)self, out_edx);
    }
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_dt__Q215YmSchedulerTask38LiftMoveDriveTask_2957ymschdecript_cppFv_10060190(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) free_dt__Q215YmSchedulerTask38LiftMoveDriveTask_2957ymschdecript_cppFv_10060190((struct o_1005f660_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
