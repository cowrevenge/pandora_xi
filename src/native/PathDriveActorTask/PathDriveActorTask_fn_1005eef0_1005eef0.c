/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005eef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PathDriveActorTask_fn_1005eef0_1005eef0.h"
#include "CMoSpline_SetValue_10063c30.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "fn_10026e90_10026e90.h"

void PathDriveActorTask_fn_1005eef0(uint32_t pnx_entry, struct PathDriveActorTask *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[156];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 116;
double d16;
    double d17;
    double d18;
    double d19;
    double d24;
    double d25;
    double d26;
    double d27;
    double d3;
    double d4;
    double d5;
    double d54;
    double d55;
    double d56;
    double d57;
    double d58;
    double d59;
    double d6;
    double d60;
    double d61;
    double d62;
    double d63;
    double d64;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    double loc_2c_f;
    uint32_t loc_34;
    double loc_38_f;
    double loc_3c_f;
    uint32_t loc_40;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t28;
    uint32_t t29;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1005eeffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1005eeff;
    case 0x1005ef03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1005ef03;
    case 0x1005ef05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1005ef05;
    case 0x1005eff3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); goto E_1005eff3;
    case 0x1005f005u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); goto E_1005f005;
    case 0x1005f020u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); goto E_1005f020;
    case 0x1005f02au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); goto E_1005f02a;
    case 0x1005f033u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); goto E_1005f033;
    case 0x1005f041u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); goto E_1005f041;
    case 0x1005f0d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); goto E_1005f0d9;
    case 0x1005f0e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); goto E_1005f0e8;
    case 0x1005f0f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); goto E_1005f0f6;
    case 0x1005f104u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); goto E_1005f104;
    case 0x1005f10eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); goto E_1005f10e;
    case 0x1005f117u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); goto E_1005f117;
    case 0x1005f14bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); goto E_1005f14b;
    case 0x1005f162u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); goto E_1005f162;
    case 0x1005f191u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); goto E_1005f191;
    case 0x1005f1ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); edi = machine_edi; goto E_1005f1eb;
    case 0x1005f1f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); edi = machine_edi; goto E_1005f1f5;
    case 0x1005f204u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); edi = machine_edi; goto E_1005f204;
    case 0x1005f20eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); edi = machine_edi; goto E_1005f20e;
    case 0x1005f220u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); edi = machine_edi; goto E_1005f220;
    case 0x1005f22cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); edi = machine_edi; goto E_1005f22c;
    case 0x1005f23cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); edi = machine_edi; goto E_1005f23c;
    case 0x1005f248u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); edi = machine_edi; goto E_1005f248;
    case 0x1005f25au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); edi = machine_edi; goto E_1005f25a;
    case 0x1005f266u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); edi = machine_edi; goto E_1005f266;
    case 0x1005f276u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); edi = machine_edi; goto E_1005f276;
    case 0x1005f282u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); edi = machine_edi; goto E_1005f282;
    case 0x1005f289u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct PathDriveActorTask *, machine_esi); edi = machine_edi; goto E_1005f289;
    default: break;
    }
E_1005eef0:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
    if ((self->field_0x74) == 0u)
    {
E_1005ef03:
        eax = 0u;
    }
    else
    {
        eax = (self->field_0x74);
E_1005eeff:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_1005ef05:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (-88), xi_ld32(pnx_sp0 + (-76)));
    t1 = CMoSpline_SetValue(XI_CAST(unsigned char *, eax + 0x30u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), arg1, eax, 0u, ebx, edi, edx, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if ((self->field_0x9c) == 0u)
    {
        eax = t1;
        edx = t2;
        ebx = (in_ebx & 0xffffff00u) | 1u;
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_3c_f = (double)xi_ldf32(pnx_sp0 + (-60));
        loc_38_f = (double)xi_ldf32(pnx_sp0 + (-56));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
    }
    else
    {
        eax = t1;
        ecx = (self->field_0x9c);
        edx = t2;
E_1005ef27:
        if ((self->field_0xa0) == 0u)
        {
            eax = (eax & 0xffffff00u) | (self->field_0xa0);
            ebx = (in_ebx & 0xffffff00u) | 1u;
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_3c_f = (double)xi_ldf32(pnx_sp0 + (-60));
            loc_38_f = (double)xi_ldf32(pnx_sp0 + (-56));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
        }
        else
        {
            eax = (eax & 0xffffff00u) | (self->field_0xa0);
E_1005ef35:
            d3 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-32)) - (double)(self->field_0x80));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
            xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d3));
            d4 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) - (double)(self->field_0x84));
            xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)d4));
            d5 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) - (double)(self->field_0x88));
            xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d5));
            d6 = xi_fr(pnx_fcw, (double)(self->field_0x94) - xi_fr(pnx_fcw, atan2((double)(float)d5, (double)(float)d3)));
            xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d6));
            if ((xi_fsw(d6, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d6, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
                loc_2c_f = (double)(float)d4;
                loc_3c_f = (double)(float)d6;
                x0 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d3 * (double)(float)d3) + xi_fr(pnx_fcw, (double)(float)d5 * (double)(float)d5))));
            }
            else
            {
                eax = xi_fsw(d6, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
                loc_2c_f = (double)(float)d4;
                loc_3c_f = (double)(float)d6;
                x0 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d3 * (double)(float)d3) + xi_fr(pnx_fcw, (double)(float)d5 * (double)(float)d5))));
E_1005ef9e:
                d7 = xi_fr(pnx_fcw, loc_3c_f - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d7));
                loc_3c_f = (double)(float)d7;
            }
E_1005efac:
            if (!(loc_3c_f < (double)(XI_GLOBAL(float, 0x10329d28u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_3c_f, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 1u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_3c_f, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 1u, in_fswx);
E_1005efbd:
                d8 = xi_fr(pnx_fcw, loc_3c_f + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d8));
                loc_3c_f = (double)(float)d8;
            }
E_1005efcb:
            if ((ecx & 2u) != 0u)
            {
                loc_38_f = (double)xi_ldf32(pnx_sp0 + (-56));
            }
            else
            {
E_1005efd0:
                d9 = (double)(float)xi_fr(pnx_fcw, atan2(loc_2c_f, x0));
                xi_stf32(pnx_sp0 + (-56), (float)((float)d9));
                loc_38_f = d9;
            }
E_1005efdc:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
            if (!(x0 < (double)(XI_GLOBAL(float, 0x1032a378u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a378u)), (*pnx_top), 0u, in_fswx);
                ebx = (in_ebx & 0xffffff00u) | 1u;
                loc_40 = 0u;
                loc_34 = 0x3f800000u;
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a378u)), (*pnx_top), 0u, in_fswx);
E_1005eff1:
                ebx = in_ebx & 0xffffff00u;
                loc_40 = 0u;
                loc_34 = 0x3f800000u;
            }
        }
    }
E_1005eff3:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
    t10 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    if (t10 != 0u)
    {
        eax = t10;
        edx = t11;
E_1005f005:
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0x1032df68u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
        t12 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
        t13 = (*out_edx);
        t14 = CYyObject_IsKindOf(XI_CAST(unsigned char *, t12), 0x1032df68u, t13, t13, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t15 = (*out_edx);
        if ((uint8_t)t14 != 0u)
        {
            eax = t14;
            edx = t15;
E_1005f020:
            if ((self->field_0xa1) == 0u)
            {
                eax = (eax & 0xffffff00u) | (self->field_0xa1);
                goto L_1005f033;
            }
E_1005f02a:
            eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
L_1005f0d9: ;
E_1005f0d9:
            xi_st32(pnx_sp0 + (-80), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
            t28 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
            t29 = (*out_edx);
            *out_edx = t29;
            CXiControlActor_SetVec4(XI_CAST(unsigned char *, t28), xi_ld32(pnx_sp0 + (-80)), (uint32_t *)(uintptr_t)(out_edx));
            t30 = (*out_edx);
            edx = t30;
L_1005f0e8: ;
E_1005f0e8:
            if ((self->field_0x9c) != 0u)
            {
                eax = (self->field_0x9c);
E_1005f0f6:
                if ((self->field_0xa0) != 0u)
                {
                    eax = (eax & 0xffffff00u) | (self->field_0xa0);
E_1005f104:
                    if ((self->field_0xa3) == 0u)
                    {
                        eax = (eax & 0xffffff00u) | (self->field_0xa3);
E_1005f14b:
                        xi_st32(pnx_sp0 + (-80), (uint32_t)(0x10330684u));
                        *out_eax = eax;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
                        t36 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                        t37 = (*out_edx);
                        t38 = CYyObject_IsKindOf(XI_CAST(unsigned char *, t36), 0x10330684u, t37, t37, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                        t39 = (*out_edx);
                        if ((uint8_t)t38 == 0u)
                        {
                            eax = t38;
                            edx = t39;
                        }
                        else
                        {
                            eax = t38;
                            edx = t39;
E_1005f162:
                            *out_eax = eax;
                            xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
                            t40 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                            t41 = xi_ld32(pnx_sp0 + (-64));
                            xi_st32(XI_PTR(unsigned char *, t40) + (1860), (uint32_t)(t41));
                            t42 = xi_ld32(pnx_sp0 + (-60));
                            xi_st32(XI_PTR(unsigned char *, t40) + (1864), (uint32_t)(t42));
                            t43 = xi_ld32(pnx_sp0 + (-56));
                            xi_st32(XI_PTR(unsigned char *, t40) + (1868), (uint32_t)(t43));
                            t44 = xi_ld32(pnx_sp0 + (-52));
                            xi_st32(XI_PTR(unsigned char *, t40) + (1872), (uint32_t)(t44));
                            eax = t40;
                            edx = t44;
                        }
E_1005f191:
                        *out_eax = eax;
                        xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
                        t45 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                        t46 = xi_ld32(pnx_sp0 + (-64));
                        xi_st32(XI_PTR(unsigned char *, t45) + (228), (uint32_t)(t46));
                        t47 = xi_ld32(pnx_sp0 + (-60));
                        xi_st32(XI_PTR(unsigned char *, t45) + (232), (uint32_t)(t47));
                        t48 = xi_ld32(pnx_sp0 + (-56));
                        xi_st32(XI_PTR(unsigned char *, t45) + (236), (uint32_t)(t48));
                        t49 = xi_ld32(pnx_sp0 + (-52));
                        xi_st32(XI_PTR(unsigned char *, t45) + (240), (uint32_t)(t49));
                        *out_edx = t49;
                        t50 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                        t51 = (*out_ecx);
                        t52 = (*out_edx);
                        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
                        xi_st32(pnx_sp0 + (-84), (uint32_t)(t50 + 0x44u));
                        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
                        t53 = fn_10026e90(t50 + 0x44u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t *)(uintptr_t)(out_edx));
                        d54 = (double)xi_ldf32(XI_PTR(unsigned char *, t50) + (68));
                        if ((xi_fsw(d54, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                        {
                            eax = xi_fsw(d54, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                            ebx = t50 + 0x44u;
                            edi = t50;
                        }
                        else
                        {
                            eax = xi_fsw(d54, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                            ebx = t50 + 0x44u;
                            edi = t50;
E_1005f1eb:
                            d55 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                            xi_stf32(XI_PTR(unsigned char *, ebx) + (0), (float)((float)d55));
                        }
E_1005f1f5:
                        if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                        }
                        else
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_1005f204:
                            d56 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                            xi_stf32(XI_PTR(unsigned char *, ebx) + (0), (float)((float)d56));
                        }
E_1005f20e:
                        d57 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72));
                        if ((xi_fsw(d57, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                        {
                            eax = xi_fsw(d57, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                        }
                        else
                        {
                            eax = xi_fsw(d57, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1005f220:
                            d58 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                            xi_stf32(XI_PTR(unsigned char *, edi) + (72), (float)((float)d58));
                        }
E_1005f22c:
                        d59 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72));
                        if (!(d59 < (double)(XI_GLOBAL(float, 0x10329d28u))))
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d59, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                        }
                        else
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d59, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_1005f23c:
                            d60 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                            xi_stf32(XI_PTR(unsigned char *, edi) + (72), (float)((float)d60));
                        }
E_1005f248:
                        d61 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76));
                        if ((xi_fsw(d61, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                        {
                            eax = xi_fsw(d61, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                        }
                        else
                        {
                            eax = xi_fsw(d61, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1005f25a:
                            d62 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                            xi_stf32(XI_PTR(unsigned char *, edi) + (76), (float)((float)d62));
                        }
E_1005f266:
                        d63 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76));
                        if (d63 < (double)(XI_GLOBAL(float, 0x10329d28u)))
                        {
E_1005f276:
                            d64 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                            xi_stf32(XI_PTR(unsigned char *, edi) + (76), (float)((float)d64));
                        }
E_1005f282:
                        self->field_0xa3 = (uint8_t)(1u);
;
                    }
                    else
                    {
                        eax = (eax & 0xffffff00u) | (self->field_0xa3);
E_1005f10e:
                        if ((uint8_t)ebx == 1u)
                        {
E_1005f117:
                            *out_eax = eax;
                            xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
                            t31 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                            t32 = xi_ld32(pnx_sp0 + (-64));
                            xi_st32(XI_PTR(unsigned char *, t31) + (228), (uint32_t)(t32));
                            t33 = xi_ld32(pnx_sp0 + (-60));
                            xi_st32(XI_PTR(unsigned char *, t31) + (232), (uint32_t)(t33));
                            t34 = xi_ld32(pnx_sp0 + (-56));
                            xi_st32(XI_PTR(unsigned char *, t31) + (236), (uint32_t)(t34));
                            t35 = xi_ld32(pnx_sp0 + (-52));
                            xi_st32(XI_PTR(unsigned char *, t31) + (240), (uint32_t)(t35));
                        }
                    }
                }
            }
        }
    }
E_1005f289:
    t65 = xi_ld32(pnx_sp0 + (-32));
    t66 = xi_ld32(pnx_sp0 + (-24));
    t67 = xi_ld32(pnx_sp0 + (-28));
    t68 = xi_ld32(pnx_sp0 + (-76));
    self->field_0x80 = (uint32_t)(t65);
;
    t69 = xi_ld32(pnx_sp0 + (-20));
    self->field_0x84 = (uint32_t)(t67);
;
    self->field_0x88 = (uint32_t)(t66);
;
    self->field_0x8c = (uint32_t)(t69);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-68));
    *out_esi = xi_ld32(pnx_sp0 + (-72));
    *out_edi = t68;
    return;
L_1005f033: ;
E_1005f033:
    if ((self->field_0xa0) == 0u) goto L_1005f0e8;
E_1005f041:
    d16 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-32)) - (double)(self->field_0x80));
    xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d16));
    d17 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) - (double)(self->field_0x84));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(cow_f2bits((double)(float)d16)));
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d17));
    d18 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) - (double)(self->field_0x88));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(cow_f2bits((double)(float)d17)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d18));
    d19 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-20)) - (double)(self->field_0x8c));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(cow_f2bits((double)(float)d18)));
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d19));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(cow_f2bits((double)(float)d19)));
    *out_eax = cow_f2bits((double)(float)d18);
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
    t20 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t20) + (0));
    t21 = xi_ld32(XI_PTR(unsigned char *, t20) + (0));
    t22 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t20));
    t23 = (*out_edx);
    d24 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-48)) + (double)xi_ldf32(XI_PTR(unsigned char *, t22) + (0)));
    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d24));
    d25 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-44)) + (double)xi_ldf32(XI_PTR(unsigned char *, t22) + (4)));
    xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)d25));
    d26 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) + (double)xi_ldf32(XI_PTR(unsigned char *, t22) + (8)));
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d26));
    d27 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-36)) + (double)xi_ldf32(XI_PTR(unsigned char *, t22) + (12)));
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d27));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    edx = t23;
    goto L_1005f0d9;
}
