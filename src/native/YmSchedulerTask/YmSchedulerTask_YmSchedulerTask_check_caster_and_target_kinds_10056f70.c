/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056f70 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_check_caster_and_target_kinds_10056f70.h"
#include "YmSchedulerTask_IsCasterKindOf_10062770.h"
#include "YmSchedulerTask_IsTargetKindOf_100627d0.h"

uintptr_t YmSchedulerTask_YmSchedulerTask_check_caster_and_target_kinds(struct o_10056f70_0 *self, struct o_10056ef0_1 *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_edx)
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
    uintptr_t t6;
    edx = in_edx;
L_10056f7c:;
    if (((struct o_100108b0_v474 *)g_1047d140)->f_d50 == 0)
    {
        eax = g_1047d140;
        goto L_10056fcb;
    }
    eax = g_1047d140;
    esi = ((struct o_100108b0_v474 *)g_1047d140)->f_d50;
L_10056f8b:;
    if (((struct o_10056f70_v1 *)esi)->f_18 != arg1->f_70->f_78)
    {
        edx = ((struct o_10056f70_v1 *)esi)->f_18;
        goto L_10056fc4;
    }
    edx = ((struct o_10056f70_v1 *)esi)->f_18;
    if (((struct o_10056f70_v1 *)esi)->f_1c != 0x4d730000u)
    {
        goto L_10056fc4;
    }
    if (((struct o_10056f70_v1 *)esi)->f_80 != self->f_14)
    {
        eax = self->f_14;
        goto L_10056fc4;
    }
    *out_edx = edx;
    t1 = (XI_AT(-20) YmSchedulerTask_IsCasterKindOf((struct o_10057be0_2 *)((struct o_10056f70_v1 *)esi), (*out_edx), out_edx));
    t2 = (*out_edx);
    if (t1 != (uintptr_t)arg1)
    {
        eax = t1;
        edx = t2;
        goto L_10056fc4;
    }
    edx = t2;
    *out_edx = edx;
    t3 = (XI_AT(-20) YmSchedulerTask_IsTargetKindOf((struct o_10057be0_2 *)((struct o_10056f70_v1 *)esi), (*out_edx), out_edx));
    t4 = (*out_edx);
    if (t3 == arg2)
    {
        goto L_10056fd2;
    }
    eax = t3;
    edx = t4;
L_10056fc4:;
    if (((struct o_10056f70_v1 *)esi)->f_c != 0)
    {
        esi = (uintptr_t)((struct o_10056f70_v1 *)esi)->f_c;
        goto L_10056f8b;
    }
L_10056fcb:;
    *out_edx = edx;
    return eax;
L_10056fd2:;
    if (((struct o_100108b0_v474 *)g_1047d140)->f_d50 == 0)
    {
        eax = ((struct o_100108b0_v474 *)g_1047d140)->f_d50;
        goto L_10056ff3;
    }
    eax = ((struct o_100108b0_v474 *)g_1047d140)->f_d50;
L_10056fe1:;
    if (((struct o_10056f70_v28 *)eax)->f_10 == (uintptr_t)((struct o_10056f70_v1 *)esi))
    {
        ((struct o_10056f70_v28 *)eax)->f_10 = 0u;
        ((struct o_10056f70_v28 *)eax)->f_28 = 0u;
    }
    if (((struct o_10056f70_v28 *)eax)->f_c != 0)
    {
        eax = (uintptr_t)((struct o_10056f70_v28 *)eax)->f_c;
        goto L_10056fe1;
    }
    eax = (uintptr_t)((struct o_10056f70_v28 *)eax)->f_c;
L_10056ff3:;
    ((struct o_10056f70_v1 *)esi)->f_24 = 0u;
    *out_edx = ((struct o_10056f70_v1 *)esi)->f_0;
    t5 = ((struct o_10056f70_v1 *)esi)->f_0;
    XI_CALL_AT(-16, (uintptr_t)((struct o_1003cbf0_t3 *)t5)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10056f70_v1 *)esi), (uintptr_t)0u, 1u, (uintptr_t)1u);
    t6 = (*out_edx);
    edx = t6;
    goto L_10056f7c;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_check_caster_and_target_kinds(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) YmSchedulerTask_YmSchedulerTask_check_caster_and_target_kinds((struct o_10056f70_0 *)(uintptr_t)(a0), (struct o_10056ef0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5))))
