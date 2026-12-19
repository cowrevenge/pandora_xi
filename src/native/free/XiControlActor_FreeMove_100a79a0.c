/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a79a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_FreeMove_100a79a0.h"
#include "CXiControlActor_GetSpeed_100aaef0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiControlActor_SetAutoRunning_100a6070.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "sceVu0OuterProduct_10027550.h"
#include "vec3_normalize_copy_10027510.h"
#include "vec3_sub_10027120.h"

void XiControlActor_FreeMove(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[224];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 184;
double d13;
    double d22;
    double d28;
    double d29;
    double d46;
    double d47;
    double d48;
    double d51;
    double d54;
    double d55;
    double d59;
    double d60;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_74;
    uint32_t loc_78;
    uint32_t loc_7c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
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
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t52;
    uint32_t t53;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t6;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100a7a0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-124)); in_esi = xi_ld32(pnx_sp0 + (-120)); in_ebx = xi_ld32(pnx_sp0 + (-116)); *out_ebx = xi_ld32(pnx_sp0 + (-116)); *out_edi = xi_ld32(pnx_sp0 + (-124)); *out_esi = xi_ld32(pnx_sp0 + (-120)); goto E_100a7a0b;
    case 0x100a7a1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-124)); in_esi = xi_ld32(pnx_sp0 + (-120)); in_ebx = xi_ld32(pnx_sp0 + (-116)); *out_ebx = xi_ld32(pnx_sp0 + (-116)); *out_edi = xi_ld32(pnx_sp0 + (-124)); *out_esi = xi_ld32(pnx_sp0 + (-120)); goto E_100a7a1e;
    case 0x100a7a35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-124)); in_esi = xi_ld32(pnx_sp0 + (-120)); in_ebx = xi_ld32(pnx_sp0 + (-116)); *out_ebx = xi_ld32(pnx_sp0 + (-116)); *out_edi = xi_ld32(pnx_sp0 + (-124)); *out_esi = xi_ld32(pnx_sp0 + (-120)); goto E_100a7a35;
    case 0x100a7a50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a7a50;
    case 0x100a7a94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a7a94;
    case 0x100a7aa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a7aa5;
    case 0x100a7aaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a7aae;
    case 0x100a7aceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a7ace;
    case 0x100a7b52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100a7b52;
    case 0x100a7b60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_100a7b60;
    default: break;
    }
E_100a79a0:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(in_edi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-156), xi_ld32(pnx_sp0 + (-124)));
    t1 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t5 = (*out_edx);
    t6 = xi_ld32(XI_PTR(unsigned char *, t1) + (36));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t6));
    d7 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, t4) + (44));
    xi_stf32(pnx_sp0 + (-112), (float)((float)d7));
    *out_edx = t5;
    t8 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    d13 = xi_fr(pnx_fcw, atan2((double)xi_ldf32(pnx_sp0 + (-112)), (double)xi_ldf32(pnx_sp0 + (-108))));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t11));
    xi_stf32(pnx_sp0 + (-128), (float)((float)(double)(float)d13));
    *out_edx = t12;
    t14 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), cow_f2bits((double)(float)d13), cow_f2bits((double)(float)d13), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-128), (uint32_t)(arg1));
    *out_edx = t15;
    t16 = KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), arg1, 0u, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if ((XI_GLOBAL(uint8_t, 0x10487f81u)) == 0u)
    {
        eax = (t16 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f81u));
        edx = t18;
        loc_74 = in_ebx;
        loc_78 = in_esi;
        loc_7c = in_edi;
    }
    else
    {
        eax = (t16 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f81u));
        ecx = t17;
        edx = t18;
E_100a7a0b:
        if ((double)(XI_GLOBAL(float, 0x10487f64u)) != (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f64u)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            goto L_100a7a35;
        }
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f64u)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a7a1e:
        if ((double)(XI_GLOBAL(float, 0x10487f6cu)) == (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f6cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            loc_74 = in_ebx;
            loc_78 = in_esi;
            loc_7c = in_edi;
            goto L_100a7b60;
        }
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f6cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
L_100a7a35: ;
E_100a7a35:
        xi_st32(pnx_sp0 + (-128), (uint32_t)(0x10487f64u));
        xi_st32(pnx_sp0 + (-132), (uint32_t)(arg1));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-124)));
        t19 = sceVu0InnerProduct(arg1, 0x10487f64u, pnx_st, pnx_top, 0u);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        d22 = xi_fpop(pnx_st, pnx_top);
        if (!(d22 < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            eax = (t19 & 0xffff0000u) | (uint16_t)xi_fsw(d22, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            ecx = t20;
            edx = t21;
        }
        else
        {
            eax = (t19 & 0xffff0000u) | (uint16_t)xi_fsw(d22, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            ecx = t20;
E_100a7a50:
            xi_st32(pnx_sp0 + (-128), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
            *out_ecx = ecx;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
            xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-120)));
            vec3_normalize_copy((uint32_t)(uintptr_t)(pnx_sp0 + (-80)), arg1, xi_ld32(pnx_sp0 + (-124)), 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
            t23 = (*out_ecx);
            t24 = (*out_edx);
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0x10487f64u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92))));
            xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-128)));
            vec3_normalize_copy((uint32_t)(uintptr_t)(pnx_sp0 + (-92)), 0x10487f64u, (uint32_t)(uintptr_t)(pnx_sp0 + (-80)), 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
            xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92))));
            xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
            xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
            xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-140)));
            t25 = sceVu0OuterProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92)), edx, edx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t26 = (*out_ecx);
            t27 = (*out_edx);
            d28 = (double)xi_ldf32(pnx_sp0 + (-100));
            if ((xi_fsw(d28, (double)(XI_GLOBAL(float, 0x1032dfa0u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d28, (double)(XI_GLOBAL(float, 0x1032dfa0u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                ecx = t26;
                edx = t27;
            }
            else
            {
                eax = xi_fsw(d28, (double)(XI_GLOBAL(float, 0x1032dfa0u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                ecx = t26;
                edx = t27;
E_100a7a94:
                d29 = (double)xi_ldf32(pnx_sp0 + (-100));
                if (!(d29 < (double)(XI_GLOBAL(float, 0x1032df40u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d29, (double)(XI_GLOBAL(float, 0x1032df40u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d29, (double)(XI_GLOBAL(float, 0x1032df40u)), (*pnx_top), 0u, in_fswx);
E_100a7aa5:
                    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
                    *out_ebx = arg1;
                    *out_ecx = (uint32_t)(uintptr_t)(self);
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-124)));
                    t30 = (XiControlActor_SetAutoRunning(0u, (*out_edx), 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t31 = (*out_ecx);
                    t32 = (*out_edx);
                    eax = t30;
                    ecx = t31;
                    edx = t32;
                }
            }
        }
E_100a7aae:
        xi_st32(pnx_sp0 + (-128), (uint32_t)(0x10487f64u));
        xi_st32(pnx_sp0 + (-132), (uint32_t)(arg1));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-124)));
        t33 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg1), 0x10487f64u, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t34 = (*out_edx);
        *out_edx = t34;
        t35 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x10487f74u), edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t36 = (*out_edx);
        if (t35 == 0u)
        {
            eax = t35;
            edx = t36;
            loc_74 = xi_ld32(pnx_sp0 + (-116));
            loc_78 = xi_ld32(pnx_sp0 + (-120));
            loc_7c = xi_ld32(pnx_sp0 + (-124));
        }
        else
        {
            eax = t35;
            edx = t36;
E_100a7ace:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-124)));
            t37 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x10487f74u), edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            *out_edx = xi_ld32(self + (0));
            t38 = xi_ld32(self + (0));
    t39 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t38) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t40 = (*out_edx);
            xi_st32(pnx_sp0 + (-128), (uint32_t)(t39));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, t37) + (0));
            *out_edx = t40;
            t41 = xi_ld32(XI_PTR(unsigned char *, t37) + (0));
            t42 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (444))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t37), (uint32_t)(uintptr_t)(t39));
            t43 = (*out_edx);
            xi_st32(pnx_sp0 + (-132), (uint32_t)(t42));
            xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
            *out_edx = t43;
            t44 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), XI_CAST(uint32_t *, t42), XI_CAST(uint32_t *, xi_ld32(pnx_sp0 + (-128)))), 0u);
            t45 = (*out_edx);
            d46 = (double)xi_ldf32(pnx_sp0 + (-72));
            d47 = (double)xi_ldf32(pnx_sp0 + (-80));
            d48 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d46 * d46) + xi_fr(pnx_fcw, d47 * d47));
            xi_stf32(pnx_sp0 + (-108), (float)((float)d48));
            *out_edx = t45;
            t49 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x10487f74u), edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t50 = (*out_edx);
            d51 = xi_fr(pnx_fcw, sqrt((double)xi_ldf32(pnx_sp0 + (-108))));
            xi_st32(pnx_sp0 + (-128), (uint32_t)(uintptr_t)(self));
            xi_stf32(pnx_sp0 + (-108), (float)((float)(double)(float)d51));
            *out_edx = t50;
    t52 = (uint32_t)(uintptr_t)(CXiControlActor_GetSpeed((uint32_t)(uintptr_t)(self), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax)));
            t53 = (*out_edx);
            d54 = xi_fpop(pnx_st, pnx_top);
            d55 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-108)) - d54);
            xi_st32(pnx_sp0 + (-128), (uint32_t)(t49));
            xi_stf32(pnx_sp0 + (-108), (float)((float)(double)(float)d55));
            *out_ecx = (uint32_t)(uintptr_t)(self);
            *out_edx = t53;
            t56 = CXiControlActor_GetSpeed(t49, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax));
            t57 = (*out_ecx);
            t58 = (*out_edx);
            d59 = xi_fpop(pnx_st, pnx_top);
            d60 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-108)) - d59);
            if (!(d60 < (double)(XI_GLOBAL(float, 0x103295d8u))))
            {
                eax = (t56 & 0xffff0000u) | (uint16_t)xi_fsw(d60, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                edx = t58;
                loc_74 = xi_ld32(pnx_sp0 + (-116));
                loc_78 = xi_ld32(pnx_sp0 + (-120));
                loc_7c = xi_ld32(pnx_sp0 + (-124));
            }
            else
            {
                eax = (t56 & 0xffff0000u) | (uint16_t)xi_fsw(d60, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                ecx = t57;
                edx = t58;
E_100a7b52:
                xi_st32(pnx_sp0 + (-128), (uint32_t)(0x10487f8cu));
                xi_st32(pnx_sp0 + (-132), (uint32_t)(arg1));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-124)));
                t61 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg1), 0x10487f8cu, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t62 = (*out_edx);
                eax = t61;
                edx = t62;
                loc_74 = xi_ld32(pnx_sp0 + (-116));
                loc_78 = xi_ld32(pnx_sp0 + (-120));
                loc_7c = xi_ld32(pnx_sp0 + (-124));
            }
        }
    }
L_100a7b60: ;
E_100a7b60:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-124)));
    t63 = (MathVector_Nop(), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-116));
    *out_esi = xi_ld32(pnx_sp0 + (-120));
    *out_edi = xi_ld32(pnx_sp0 + (-124));
    return;
}
