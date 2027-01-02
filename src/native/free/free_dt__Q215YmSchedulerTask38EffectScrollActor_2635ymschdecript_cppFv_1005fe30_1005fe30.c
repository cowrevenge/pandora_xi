/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005fe30 */
#define XI_TYPED
#include "free_dt__Q215YmSchedulerTask38EffectScrollActor_2635ymschdecript_cppFv_1005fe30_1005fe30.h"
#include "CMoTask_Destructor_100747c0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "PathDriveActorTask_fn_1005edc0_1005edc0.h"
#include "PathDriveActorTask_fn_1005ee90_1005ee90.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmResource_dtor_1003b5c0.h"
#include "fn_10026e90_10026e90.h"

uintptr_t free_dt__Q215YmSchedulerTask38EffectScrollActor_2635ymschdecript_cppFv_1005fe30(struct o_1005fe30_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1005fe30_v5 *esi;
    struct o_1005fe30_v5 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_1005e9c0_t32 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct x_PathDriveActorTask *t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_0 = (struct o_10037730_v6 *)c_1032bac4;
    self->f_34 = (uintptr_t)c_1032baa8;
    *out_edx = in_edx;
    t1 = ((struct o_1005fe30_v5 *)(XI_AT(-16) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        if (self->f_7c == 0)
        {
            eax = self->f_7c;
            *out_eax = eax;
            t11 = fn_10026e90((struct o_10026e90_0 *)(&esi->f_44), (struct o_10026e90_1 *)(&self->f_90), out_edx);
            d12 = (double)esi->f_44;
            if ((xi_fsw(d12, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d12, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                ebp = (uintptr_t)(&esi->f_44);
            }
            else
            {
                eax = xi_fsw(d12, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                ebp = (uintptr_t)(&esi->f_44);
                d13 = xi_fr(pnx_fcw, ((double)(*((float *)ebp))) - ((double)g_10329d2c));
                *((float *)ebp) = (float)((float)d13);
            }
            if (!(((double)((struct o_10005a40_v6653 *)ebp)->f_0) < ((double)g_10329d28)))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebp)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            }
            else
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebp)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                d14 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ebp)->f_0) + ((double)g_10329d2c));
                ((struct o_10005a40_v6653 *)ebp)->f_0 = (float)((float)d14);
            }
            d15 = (double)esi->f_48;
            if ((xi_fsw(d15, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d15, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d15, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                d16 = xi_fr(pnx_fcw, ((double)esi->f_48) - ((double)g_10329d2c));
                esi->f_48 = (float)((float)d16);
            }
            d17 = (double)esi->f_48;
            if (!(d17 < ((double)g_10329d28)))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d17, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            }
            else
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d17, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                d18 = xi_fr(pnx_fcw, ((double)esi->f_48) + ((double)g_10329d2c));
                esi->f_48 = (float)((float)d18);
            }
            d19 = (double)esi->f_4c;
            if ((xi_fsw(d19, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d19, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d19, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                d20 = xi_fr(pnx_fcw, ((double)esi->f_4c) - ((double)g_10329d2c));
                esi->f_4c = (float)((float)d20);
            }
            d21 = (double)esi->f_4c;
            if (d21 < ((double)g_10329d28))
            {
                d22 = xi_fr(pnx_fcw, ((double)esi->f_4c) + ((double)g_10329d2c));
                esi->f_4c = (float)((float)d22);
            }
            t23 = self->f_90;
            esi->f_e4 = t23;
            t24 = self->f_94;
            esi->f_e8 = t24;
            t25 = self->f_98;
            esi->f_ec = t25;
            t26 = self->f_9c;
            esi->f_f0 = t26;
            t27 = CYyObject_IsKindOf((uintptr_t *)esi, (uintptr_t)(&g_10330684), t25, &pnx_callee_eax, out_edx);
            t28 = (*out_edx);
            if (((uint8_t)t27) == 0u)
            {
                eax = t27;
                edx = t28;
            }
            else
            {
                t29 = self->f_90;
                esi->f_744 = t29;
                t30 = self->f_94;
                esi->f_748 = t30;
                t31 = self->f_98;
                esi->f_74c = t31;
                t32 = self->f_9c;
                esi->f_750 = t32;
                eax = t31;
                edx = t30;
            }
        }
        else
        {
            eax = self->f_7c;
            if (eax != 1u)
            {
                eax = (uint32_t)eax - 1u;
            }
            else
            {
                *out_edx = edx;
                t4 = ((struct o_1005e9c0_t32 *)(XI_AT(-20) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx)));
                t5 = (*out_edx);
                *out_edx = t5;
                PathDriveActorTask_fn_1005ee90((struct o_1005ee90_0 *)t4, (struct o_1001b990_1 *)(&self->f_90));
                t6 = (*out_edx);
                *out_edx = t6;
                t7 = ((struct x_PathDriveActorTask *)(XI_AT(-20) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx)));
                t8 = (*out_edx);
                *out_edx = t8;
                t9 = (PathDriveActorTask_fn_1005edc0((struct o_1005edc0_0 *)t7, (uintptr_t)(&self->f_90), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax), pnx_callee_eax);
                t10 = (*out_edx);
                eax = t9;
                edx = t10;
            }
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    t33 = (uint32_t)(XI_AT(-16) YmResource_dtor((struct o_1003b5c0_0 *)(&self->f_34), (*out_edx), out_edx));
    t34 = (*out_edx);
    {
        *out_edx = t34;
        t35 = (XI_AT(-16) CMoTask_Destructor((uintptr_t)self, (*out_eax), out_edx));
    }
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if (arg1 & 1u)
    {
        eax = t35;
        ecx = t36;
        edx = t37;
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)self, out_edx);
    }
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_dt__Q215YmSchedulerTask38EffectScrollActor_2635ymschdecript_cppFv_1005fe30(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a4) free_dt__Q215YmSchedulerTask38EffectScrollActor_2635ymschdecript_cppFv_1005fe30((struct o_1005fe30_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
