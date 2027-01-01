/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056ef0 */
#define XI_TYPED
#include "Scheduler_Kill_10056ef0.h"

/* not converted yet: YmSchedulerTask_IsCasterKindOf */
#ifdef XI_JUDGE32
#include "YmSchedulerTask_IsCasterKindOf_10062770.h"
#ifdef XI_STACK
#define YmSchedulerTask_IsCasterKindOf(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmSchedulerTask_IsCasterKindOf)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define YmSchedulerTask_IsCasterKindOf(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmSchedulerTask_IsCasterKindOf)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t YmSchedulerTask_IsCasterKindOf(uintptr_t, uintptr_t, uintptr_t *);
#define YmSchedulerTask_IsCasterKindOf(sp, ...) (YmSchedulerTask_IsCasterKindOf)(__VA_ARGS__)
#endif
/* not converted yet: YmSchedulerTask_IsTargetKindOf */
#ifdef XI_JUDGE32
#include "YmSchedulerTask_IsTargetKindOf_100627d0.h"
#ifdef XI_STACK
#define YmSchedulerTask_IsTargetKindOf(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmSchedulerTask_IsTargetKindOf)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define YmSchedulerTask_IsTargetKindOf(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmSchedulerTask_IsTargetKindOf)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t YmSchedulerTask_IsTargetKindOf(uintptr_t, uintptr_t, uintptr_t *);
#define YmSchedulerTask_IsTargetKindOf(sp, ...) (YmSchedulerTask_IsTargetKindOf)(__VA_ARGS__)
#endif
uintptr_t Scheduler_Kill(struct o_10056ef0_0 *self, struct o_10056ef0_1 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    edx = in_edx;
L_10056efe:;
    if (((struct o_100108b0_v474 *)g_1047d140)->f_d50 == 0)
    {
        eax = g_1047d140;
        goto L_10056f4f;
    }
    eax = g_1047d140;
    esi = ((struct o_100108b0_v474 *)g_1047d140)->f_d50;
L_10056f0d:;
    if (arg1 == 0)
    {
        goto L_10056f1c;
    }
    if (((struct o_10056ef0_v2 *)esi)->f_18 != arg1->f_70->f_78)
    {
        edx = ((struct o_10056ef0_v2 *)esi)->f_18;
        goto L_10056f48;
    }
    edx = ((struct o_10056ef0_v2 *)esi)->f_18;
L_10056f1c:;
    if (((struct o_10056ef0_v2 *)esi)->f_1c != 0x4d730000u)
    {
        goto L_10056f48;
    }
    if (((struct o_10056ef0_v2 *)esi)->f_80 != self->f_14)
    {
        eax = self->f_14;
        goto L_10056f48;
    }
    *out_edx = edx;
    t1 = YmSchedulerTask_IsCasterKindOf(-20, (uintptr_t)((struct o_10056ef0_v2 *)esi), (*out_edx), out_edx);
    t2 = (*out_edx);
    if (t1 != (uintptr_t)arg1)
    {
        eax = t1;
        edx = t2;
        goto L_10056f48;
    }
    edx = t2;
    *out_edx = edx;
    t3 = YmSchedulerTask_IsTargetKindOf(-20, (uintptr_t)((struct o_10056ef0_v2 *)esi), (*out_edx), out_edx);
    t4 = (*out_edx);
    if (t3 == arg2)
    {
        edx = t4;
        goto L_10056f56;
    }
    eax = t3;
    edx = t4;
L_10056f48:;
    if (((struct o_10056ef0_v2 *)esi)->f_c != 0)
    {
        esi = (uintptr_t)((struct o_10056ef0_v2 *)esi)->f_c;
        goto L_10056f0d;
    }
L_10056f4f:;
    return eax;
L_10056f56:;
    *out_edx = edx;
    XI_CALL_AT(-16, (uintptr_t)((struct o_1003cbb0_v31 *)((struct o_10056ef0_v2 *)esi)->f_0)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10056ef0_v2 *)esi), (uintptr_t)0u, 1u, (uintptr_t)1u);
    t5 = (*out_edx);
    edx = t5;
    goto L_10056efe;
    return 0u;
}

#undef YmSchedulerTask_IsCasterKindOf
#undef YmSchedulerTask_IsTargetKindOf

/* the judge's shim includes this file and calls it with 32-bit words */
#define Scheduler_Kill(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) Scheduler_Kill((struct o_10056ef0_0 *)(uintptr_t)(a0), (struct o_10056ef0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
