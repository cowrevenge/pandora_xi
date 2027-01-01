/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005fe30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_dt__Q215YmSchedulerTask38EffectScrollActor_2635ymschdecript_cppFv_1005fe30_1005fe30.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "PathDriveActorTask_fn_1005edc0_1005edc0.h"
#include "PathDriveActorTask_fn_1005ee90_1005ee90.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmResource_dtor_1003b5c0.h"
#include "fn_10026e90_10026e90.h"

uint32_t free_dt__Q215YmSchedulerTask38EffectScrollActor_2635ymschdecript_cppFv_1005fe30(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1032bac4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(0x1032baa8u));
    *out_edx = in_edx;
    t1 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x10u), out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu));
            *out_eax = eax;
            t11 = fn_10026e90(esi + 0x44u, (uint32_t)(uintptr_t)(self) + 0x90u, out_edx);
            d12 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x44u));
            if ((xi_fsw(d12, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d12, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                ebp = esi + 0x44u;
            }
            else
            {
                eax = xi_fsw(d12, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                ebp = esi + 0x44u;
                d13 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, ebp), (float)((float)d13));
            }
            if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebp)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                d14 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, ebp), (float)((float)d14));
            }
            d15 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x48u));
            if ((xi_fsw(d15, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d15, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d15, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                d16 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, esi + 0x48u), (float)((float)d16));
            }
            d17 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x48u));
            if (!(d17 < (double)(XI_GLOBAL(float, 0x10329d28u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d17, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d17, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                d18 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, esi + 0x48u), (float)((float)d18));
            }
            d19 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x4cu));
            if ((xi_fsw(d19, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d19, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d19, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                d20 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, esi + 0x4cu), (float)((float)d20));
            }
            d21 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x4cu));
            if (d21 < (double)(XI_GLOBAL(float, 0x10329d28u)))
            {
                d22 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(XI_PTR(unsigned char *, esi + 0x4cu), (float)((float)d22));
            }
            t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u));
            xi_st32(XI_PTR(unsigned char *, esi + 0xe4u), (uint32_t)(t23));
            t24 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x94u));
            xi_st32(XI_PTR(unsigned char *, esi + 0xe8u), (uint32_t)(t24));
            t25 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x98u));
            xi_st32(XI_PTR(unsigned char *, esi + 0xecu), (uint32_t)(t25));
            t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu));
            xi_st32(XI_PTR(unsigned char *, esi + 0xf0u), (uint32_t)(t26));
            t27 = CYyObject_IsKindOf(XI_CAST(unsigned char *, esi), 0x10330684u, t25, &pnx_callee_eax, out_edx);
            t28 = (*out_edx);
            if ((uint8_t)t27 == 0u)
            {
                eax = t27;
                edx = t28;
            }
            else
            {
                t29 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u));
                xi_st32(XI_PTR(unsigned char *, esi + 0x744u), (uint32_t)(t29));
                t30 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x94u));
                xi_st32(XI_PTR(unsigned char *, esi + 0x748u), (uint32_t)(t30));
                t31 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x98u));
                xi_st32(XI_PTR(unsigned char *, esi + 0x74cu), (uint32_t)(t31));
                t32 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu));
                xi_st32(XI_PTR(unsigned char *, esi + 0x750u), (uint32_t)(t32));
                eax = t31;
                edx = t30;
            }
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu));
            if (eax != 1u)
            {
                eax = eax - 1u;
            }
            else
            {
                *out_edx = edx;
                t4 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
                t5 = (*out_edx);
                *out_edx = t5;
                PathDriveActorTask_fn_1005ee90(XI_CAST(uint32_t *, t4), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x90u));
                t6 = (*out_edx);
                *out_edx = t6;
                t7 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
                t8 = (*out_edx);
                *out_edx = t8;
                t9 = (PathDriveActorTask_fn_1005edc0(XI_CAST(struct PathDriveActorTask *, t7), (uint32_t)(uintptr_t)(self) + 0x90u, in_fswx, (pnx_sp0_src - 0x14u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax), pnx_callee_eax);
                t10 = (*out_edx);
                eax = t9;
                edx = t10;
            }
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    t33 = YmResource_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x10u), out_edx);
    t34 = (*out_edx);
    { *out_edx = t34; t35 = CMoTask_Destructor((uint32_t)(uintptr_t)(self), (*out_eax), (pnx_sp0_src - 0x10u), out_edx); }
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if (arg1 & 1u)
    {
        eax = t35;
        ecx = t36;
        edx = t37;
        Mem_FreeBlockMergeNeighbours((*out_edx), (pnx_sp0_src - 0x14u), (uint32_t)(uintptr_t)(self), out_edx);
    }
    return (uint32_t)(uintptr_t)(self);
}
