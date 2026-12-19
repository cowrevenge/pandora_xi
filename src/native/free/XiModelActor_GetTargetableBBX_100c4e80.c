/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c4e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_GetTargetableBBX_100c4e80.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_fn_10027d10_10027d10.h"
#include "Mat4_TransformCoordInPlace_10028320.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "fn_10026e90_10026e90.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"

uint32_t XiModelActor_GetTargetableBBX(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[320];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 280;
double d18;
    double d24;
    double d25;
    double d30;
    double d31;
    double d33;
    double d35;
    double d37;
    double d38;
    double d39;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_d0;
    double loc_e0_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t32;
    uint32_t t34;
    uint32_t t36;
    uint32_t t40;
    uint32_t t41;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x100c4ea2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-228)); loc_e0_f = xi_ldf32(pnx_sp0 + (-224)); *out_esi = xi_ld32(pnx_sp0 + (-228)); goto E_100c4ea2;
    case 0x100c4eaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-228)); loc_e0_f = xi_ldf32(pnx_sp0 + (-224)); *out_esi = xi_ld32(pnx_sp0 + (-228)); goto E_100c4eae;
    case 0x100c5017u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_d0 = xi_ld32(pnx_sp0 + (-208)); goto E_100c5017;
    case 0x100c5033u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100c5033;
    case 0x100c5046u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100c5046;
    case 0x100c5056u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100c5056;
    case 0x100c5086u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100c5086;
    case 0x100c5095u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100c5095;
    case 0x100c509cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100c509c;
    case 0x100c50aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100c50aa;
    case 0x100c50aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100c50ae;
    case 0x100c50b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); goto E_100c50b1;
    case 0x100c50b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100c50b3;
    case 0x100c50c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100c50c3;
    case 0x100c50cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100c50ca;
    case 0x100c50dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100c50da;
    case 0x100c50dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100c50df;
    case 0x100c50e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); goto E_100c50e1;
    case 0x100c50e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100c50e4;
    case 0x100c50f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100c50f3;
    case 0x100c50fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100c50fa;
    case 0x100c5106u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100c5106;
    case 0x100c510au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100c510a;
    case 0x100c510du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); goto E_100c510d;
    case 0x100c510fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100c510f;
    case 0x100c511eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100c511e;
    case 0x100c5125u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100c5125;
    case 0x100c5133u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100c5133;
    case 0x100c5138u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100c5138;
    case 0x100c513au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); goto E_100c513a;
    case 0x100c513du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100c513d;
    case 0x100c514eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100c514e;
    case 0x100c5153u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100c5153;
    case 0x100c5156u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); goto E_100c5156;
    case 0x100c5163u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100c5163;
    default: break;
    }
E_100c4e80:
    xi_st32(pnx_sp0 + (-228), (uint32_t)(in_esi));
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (-252), xi_ld32(pnx_sp0 + (-228)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-224), (float)((float)(double)(float)d4));
    if (!(d4 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = t3;
        loc_e0_f = (double)(float)d4;
        goto L_100c4eae;
    }
    eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    edx = t3;
E_100c4ea2:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100c4eae: ;
E_100c4eae:
    d5 = xi_fr(pnx_fcw, loc_e0_f * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(in_edi));
    xi_stf32(pnx_sp0 + (-220), (float)((float)(double)(float)d5));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-232)));
    t6 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t7 = (*out_edx);
    t8 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
    *out_edx = xi_ld32(self + (0));
    t9 = xi_ld32(self + (0));
    t10 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t11 = (*out_edx);
    t12 = xi_ld32(XI_PTR(unsigned char *, t10) + (4));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(t12));
    *out_eax = t12;
    t13 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t12, t12, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    *out_edx = xi_ld32(self + (0));
    t14 = xi_ld32(self + (0));
    t15 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-236), (uint32_t)(t15));
    *out_edx = t16;
    KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), XI_CAST(uint32_t *, t15));
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-236), (uint32_t)(arg3));
    (KzObject_fn_10027d10(XI_CAST(struct KzObject *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), arg3, 0u, edi, edx, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    d18 = -(double)xi_ldf32(pnx_sp0 + (-220));
    xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)d18));
    xi_stf32(pnx_sp0 + (-216), (float)((float)(double)(float)d18));
    t19 = xi_ld32(pnx_sp0 + (-224));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t19));
    xi_stf32(pnx_sp0 + (-184), (float)((float)(double)(float)d18));
    t20 = xi_ld32(pnx_sp0 + (-220));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t20));
    xi_stf32(pnx_sp0 + (-176), (float)((float)(double)(float)d18));
    xi_stf32(pnx_sp0 + (-160), (float)((float)(double)(float)d18));
    xi_stf32(pnx_sp0 + (-152), (float)((float)(double)(float)d18));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t19));
    xi_stf32(pnx_sp0 + (-148), (float)((float)(double)(float)d18));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(t20));
    xi_stf32(pnx_sp0 + (-132), (float)((float)(double)(float)d18));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t19));
    xi_stf32(pnx_sp0 + (-120), (float)((float)(double)(float)d18));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t19));
    xi_stf32(pnx_sp0 + (-116), (float)((float)(double)(float)d18));
    xi_stf32(pnx_sp0 + (-100), (float)((float)(double)(float)d18));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(cow_f2bits((double)(float)d18)));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(cow_f2bits((double)(float)d18)));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x3f800000u));
    eax = t20;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212));
    edi = 8u;
    loc_d0 = t19;
L_100c5017: ;
E_100c5017:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(esi - 4u));
    *out_eax = eax;
    *out_edx = esi - 4u;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t21 = (Mat4_TransformCoordInPlace(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), esi - 4u, 0u, pnx_st, pnx_top, 0u), 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    d24 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)-d24));
    if (edi != 1u)
    {
        eax = t21;
        esi = esi + 0x10u;
        edi = edi - 1u;
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        goto L_100c5017;
    }
    eax = t21;
    ecx = t22;
    edx = t23;
E_100c5033:
    d25 = (double)xi_ldf32(pnx_sp0 + (-208));
    if ((xi_fsw(d25, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
E_100c5046:
        xi_st32(pnx_sp0 + (-216), (uint32_t)(0xc7c35000u));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(0xc7c35000u));
    }
E_100c5056:
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(arg1));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
    t26 = fn_10026e90(arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-240)));
    t28 = fn_10026e90(arg2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), (uint32_t *)(uintptr_t)(out_edx));
    eax = t28;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196));
    edx = 7u;
L_100c5086: ;
E_100c5086:
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) < (double)(XI_GLOBAL(float, 0x10330e9cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (double)(XI_GLOBAL(float, 0x10330e9cu)), (*pnx_top), 0u, in_fswx);
E_100c509c:
        d30 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4));
        if ((xi_fsw(d30, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d30, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c50ae:
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4));
        }
        else
        {
            eax = xi_fsw(d30, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c50aa:
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0));
        }
E_100c50b1:
        xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (float)((float)x0));
    }
    else
    {
E_100c5095:
        t29 = xi_ld32(XI_PTR(unsigned char *, ecx) + (-4));
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t29));
        eax = t29;
    }
E_100c50b3:
    d31 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    if (!(d31 < (double)(XI_GLOBAL(float, 0x10330e9cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d31, (double)(XI_GLOBAL(float, 0x10330e9cu)), (*pnx_top), 0u, in_fswx);
E_100c50ca:
        d33 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
        if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), d33, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), d33, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c50df:
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0));
        }
        else
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), d33, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c50da:
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
        }
E_100c50e1:
        xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (float)((float)x0));
    }
    else
    {
E_100c50c3:
        t32 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t32));
        eax = t32;
    }
E_100c50e4:
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) < (double)(XI_GLOBAL(float, 0x10330e9cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), (double)(XI_GLOBAL(float, 0x10330e9cu)), (*pnx_top), 0u, in_fswx);
E_100c50fa:
        d35 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4));
        if (!(d35 < (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d35, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), (*pnx_top), 0u, in_fswx);
E_100c510a:
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4));
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d35, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), (*pnx_top), 0u, in_fswx);
E_100c5106:
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0));
        }
E_100c510d:
        xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (float)((float)x0));
    }
    else
    {
E_100c50f3:
        t34 = xi_ld32(XI_PTR(unsigned char *, ecx) + (-4));
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t34));
        eax = t34;
    }
E_100c510f:
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) < (double)(XI_GLOBAL(float, 0x10330e9cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), (double)(XI_GLOBAL(float, 0x10330e9cu)), (*pnx_top), 0u, in_fswx);
E_100c5125:
        d37 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
        if (!((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) < d37))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), d37, (*pnx_top), 0u, in_fswx);
E_100c5138:
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0));
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), d37, (*pnx_top), 0u, in_fswx);
E_100c5133:
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
        }
E_100c513a:
        xi_stf32(XI_PTR(unsigned char *, arg2) + (4), (float)((float)x0));
    }
    else
    {
E_100c511e:
        t36 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t36));
        eax = t36;
    }
E_100c513d:
    d38 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8));
    d39 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12));
    if ((xi_fsw(d38, d39, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d38, d39, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c5153:
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8));
    }
    else
    {
        eax = xi_fsw(d38, d39, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c514e:
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12));
    }
E_100c5156:
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (float)((float)x0));
    if (edx != 1u)
    {
        ecx = ecx + 0x10u;
        edx = edx - 1u;
        goto L_100c5086;
    }
    edx = edx - 1u;
E_100c5163:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (240), xi_ld32(pnx_sp0 + (-232)));
    t40 = (MathVector_Nop(), 0u);
    t41 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-228));
    *out_edi = xi_ld32(pnx_sp0 + (-232));
    *out_edx = t41;
    return (t40 & 0xffffff00u) | 1u;
    return eax;
}
