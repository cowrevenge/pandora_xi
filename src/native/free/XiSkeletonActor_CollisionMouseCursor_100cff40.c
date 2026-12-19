/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cff40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_CollisionMouseCursor_100cff40.h"
#include "KzObject_GetTargetableElemPos_10028170.h"
#include "KzObject_fn_10027d10_10027d10.h"
#include "KzObject_fn_10028140_10028140.h"
#include "LookAt_8KzObjectFPfP6KzElemi_shared_step_10035390.h"
#include "Mat4_TransformCoordInPlace_10028320.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Matrix_Copy_100279f0.h"
#include "XiSkeletonActor_CollisionMouseCursor_inner_step_10035370.h"
#include "XiSkeletonActor_CollisionMouseCursor_step_CallPartIndex_1002c680.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "app_get_projection_matrix_10015270.h"
#include "app_get_view_matrix_10015220.h"
#include "fn_10026e90_10026e90.h"
#include "vec3_add_10026fa0.h"
#include "vec3_scale_to_100272e0.h"
#include "vec3_sub_10027120.h"

uint32_t XiSkeletonActor_CollisionMouseCursor(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[340];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 300;
double d100;
    double d101;
    double d106;
    double d109;
    double d110;
    double d111;
    double d112;
    double d113;
    double d114;
    double d3;
    double d36;
    double d37;
    double d41;
    double d42;
    double d43;
    double d46;
    double d47;
    double d48;
    double d49;
    double d52;
    double d53;
    double d54;
    double d55;
    double d56;
    double d57;
    double d58;
    double d59;
    double d60;
    double d65;
    double d68;
    double d69;
    double d72;
    double d73;
    double d74;
    double d79;
    double d81;
    double d82;
    double d83;
    double d84;
    double d85;
    double d86;
    double d92;
    double d95;
    double d96;
    double d99;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_74;
    double loc_78_f;
    uint32_t loc_7c;
    double loc_8c_f;
    uint32_t loc_90;
    uint32_t loc_cc;
    uint32_t loc_d0;
    uint32_t loc_d4;
    uint32_t loc_d8;
    uint32_t loc_dc;
    uint32_t t1;
    uint32_t t10;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t107;
    uint32_t t108;
    uint32_t t11;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t44;
    uint32_t t45;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t6;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t66;
    uint32_t t67;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t8;
    uint32_t t80;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t93;
    uint32_t t94;
    uint32_t t97;
    uint32_t t98;
    double x0;
    double x1;
    ;
;
    switch (pnx_entry)
    {
    case 0x100cff72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-196)); in_esi = xi_ld32(pnx_sp0 + (-192)); in_ebp = xi_ld32(pnx_sp0 + (-188)); in_ebx = xi_ld32(pnx_sp0 + (-184)); *out_ebp = xi_ld32(pnx_sp0 + (-188)); *out_ebx = xi_ld32(pnx_sp0 + (-184)); *out_edi = xi_ld32(pnx_sp0 + (-196)); *out_esi = xi_ld32(pnx_sp0 + (-192)); goto E_100cff72;
    case 0x100cff81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-196)); in_esi = xi_ld32(pnx_sp0 + (-192)); in_ebp = xi_ld32(pnx_sp0 + (-188)); in_ebx = xi_ld32(pnx_sp0 + (-184)); *out_ebp = xi_ld32(pnx_sp0 + (-188)); *out_ebx = xi_ld32(pnx_sp0 + (-184)); *out_edi = xi_ld32(pnx_sp0 + (-196)); *out_esi = xi_ld32(pnx_sp0 + (-192)); goto E_100cff81;
    case 0x100cff9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-196)); in_esi = xi_ld32(pnx_sp0 + (-192)); in_ebp = xi_ld32(pnx_sp0 + (-188)); in_ebx = xi_ld32(pnx_sp0 + (-184)); loc_7c = xi_ld32(pnx_sp0 + (-124)); *out_ebp = xi_ld32(pnx_sp0 + (-188)); *out_ebx = xi_ld32(pnx_sp0 + (-184)); *out_edi = xi_ld32(pnx_sp0 + (-196)); *out_esi = xi_ld32(pnx_sp0 + (-192)); goto E_100cff9d;
    case 0x100cffacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-196)); in_esi = xi_ld32(pnx_sp0 + (-192)); in_ebp = xi_ld32(pnx_sp0 + (-188)); in_ebx = xi_ld32(pnx_sp0 + (-184)); loc_7c = xi_ld32(pnx_sp0 + (-124)); *out_ebp = xi_ld32(pnx_sp0 + (-188)); *out_ebx = xi_ld32(pnx_sp0 + (-184)); *out_edi = xi_ld32(pnx_sp0 + (-196)); *out_esi = xi_ld32(pnx_sp0 + (-192)); goto E_100cffac;
    case 0x100cffe8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cffe8;
    case 0x100d0033u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d0033;
    case 0x100d0048u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_100d0048;
    case 0x100d005fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100d005f;
    case 0x100d0069u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100d0069;
    case 0x100d009cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100d009c;
    case 0x100d00cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100d00cf;
    case 0x100d0129u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); goto E_100d0129;
    case 0x100d0160u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_cc = xi_ld32(pnx_sp0 + (-204)); goto E_100d0160;
    case 0x100d0198u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100d0198;
    case 0x100d01acu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100d01ac;
    case 0x100d01b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100d01b5;
    case 0x100d01bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); goto E_100d01bb;
    case 0x100d01c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); goto E_100d01c3;
    case 0x100d01d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); goto E_100d01d0;
    case 0x100d01d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100d01d2;
    case 0x100d01d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); goto E_100d01d6;
    case 0x100d01e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); goto E_100d01e2;
    case 0x100d01e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_100d01e9;
    case 0x100d023eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_cc = xi_ld32(pnx_sp0 + (-204)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_100d023e;
    case 0x100d024eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_cc = xi_ld32(pnx_sp0 + (-204)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_100d024e;
    case 0x100d025cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_cc = xi_ld32(pnx_sp0 + (-204)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_100d025c;
    case 0x100d02b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100d02b7;
    case 0x100d02bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_100d02bf;
    case 0x100d0362u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); goto E_100d0362;
    case 0x100d0372u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); goto E_100d0372;
    case 0x100d037eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); goto E_100d037e;
    case 0x100d03d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100d03d3;
    case 0x100d03dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_100d03db;
    case 0x100d0475u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100d0475;
    case 0x100d0485u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100d0485;
    case 0x100d0491u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); goto E_100d0491;
    default: break;
    }
E_100cff40:
    xi_st32(pnx_sp0 + (-184), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(uintptr_t)(self));
    xi_st8(pnx_sp0 + (-177), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0x4e6e6b28u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-272), xi_ld32(pnx_sp0 + (-196)));
    t1 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100cff81;
    }
    eax = t1;
    edx = t2;
E_100cff72:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100cff81: ;
E_100cff81:
    d3 = (double)xi_ldf32(self + (1436));
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + 8u;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t4));
    if (!(d3 < (double)(XI_GLOBAL(float, 0x10329a18u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d3, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx);
        esi = t4;
        loc_7c = t4;
        goto L_100cffac;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d3, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx);
E_100cff9d:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100cffac: ;
E_100cffac:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-196)));
    t5 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (app_get_view_matrix((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t8));
    *out_edx = t9;
    t10 = Matrix_Copy(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t8, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (app_get_projection_matrix((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t13));
    *out_edx = t14;
    t15 = (KzObject_fn_10027d10(XI_CAST(struct KzObject *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t13, ebx, edi, edx, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (XiSkeletonActor_CollisionMouseCursor_inner_step(esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t18 = (*out_edx);
    if ((int32_t)t17 > 2)
    {
        eax = t17;
        edx = t18;
        goto L_100d0033;
    }
    edx = t18;
E_100cffe8:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t19 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-196)));
    t20 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172))));
    t22 = fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172)), t20, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172));
    (Mat4_TransformCoordInPlace(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)(pnx_sp0 + (-172)), 0u, pnx_st, pnx_top, 0u), 0u);
    t23 = (*out_edx);
    t24 = xi_ld32(pnx_sp0 + (-164));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t24));
    *out_eax = t24;
    *out_edx = t23;
    t25 = (MathVector_Nop(), 0u);
    t26 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-184));
    *out_esi = xi_ld32(pnx_sp0 + (-192));
    *out_edi = xi_ld32(pnx_sp0 + (-196));
    *out_ebp = xi_ld32(pnx_sp0 + (-188));
    *out_edx = t26;
    return (t25 & 0xffffff00u) | 1u;
L_100d0033: ;
E_100d0033:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-196)));
    t27 = (XiSkeletonActor_CollisionMouseCursor_inner_step(esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t27));
    if ((int32_t)t27 <= 0)
    {
        edx = t28;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_100d01e9;
    }
    eax = t27;
    edx = t28;
    ebx = 0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_74 = t27;
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_d4 = xi_ld32(pnx_sp0 + (-212));
    loc_d8 = xi_ld32(pnx_sp0 + (-216));
    loc_dc = xi_ld32(pnx_sp0 + (-220));
L_100d0048: ;
E_100d0048:
    xi_st32(pnx_sp0 + (-200), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-196)));
    t29 = (LookAt_8KzObjectFPfP6KzElemi_shared_step(esi, ebx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t30 = (*out_edx);
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, esi) + (20)))) >= 0)
    {
        edx = t30;
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_d4 = xi_ld32(pnx_sp0 + (-212));
        loc_d8 = xi_ld32(pnx_sp0 + (-216));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        goto L_100d01c3;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    edx = t30;
    ebp = t29;
E_100d005f:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax + ebp)) >= 0)
    {
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_d4 = xi_ld32(pnx_sp0 + (-212));
        loc_d8 = xi_ld32(pnx_sp0 + (-216));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        goto L_100d01c3;
    }
E_100d0069:
    t31 = xi_ld32(pnx_sp0 + (-176));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = t31;
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-196)));
    t32 = XiSkeletonActor_CollisionMouseCursor_step_CallPartIndex(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)), xi_ld32(pnx_sp0 + (-260)), xi_ld32(pnx_sp0 + (-256)), xi_ld32(pnx_sp0 + (-252)), xi_ld32(pnx_sp0 + (-248)), XI_CAST(double *, xi_ld32(pnx_sp0 + (-244))), XI_CAST(unsigned *, xi_ld32(pnx_sp0 + (-240))), xi_ld32(pnx_sp0 + (-236)), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t33 = (*out_edx);
    if ((uint8_t)t32 == 0u)
    {
        eax = t32;
        edx = t33;
        goto L_100d01d2;
    }
    edx = t33;
E_100d009c:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(ebp));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-196)));
    t34 = XiSkeletonActor_CollisionMouseCursor_step_CallPartIndex(XI_CAST(unsigned char *, ebp), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)), xi_ld32(pnx_sp0 + (-260)), xi_ld32(pnx_sp0 + (-256)), xi_ld32(pnx_sp0 + (-252)), xi_ld32(pnx_sp0 + (-248)), XI_CAST(double *, xi_ld32(pnx_sp0 + (-244))), XI_CAST(unsigned *, xi_ld32(pnx_sp0 + (-240))), xi_ld32(pnx_sp0 + (-236)), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t35 = (*out_edx);
    if ((uint8_t)t34 == 0u)
    {
        eax = t34;
        edx = t35;
        goto L_100d01d2;
    }
E_100d00cf:
    d36 = (double)xi_ldf32(pnx_sp0 + (-108));
    xi_stf32(pnx_sp0 + (-108), (float)((float)(double)(float)-d36));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    d37 = (double)xi_ldf32(pnx_sp0 + (-92));
    xi_stf32(pnx_sp0 + (-92), (float)((float)(double)(float)-d37));
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-196)));
    t38 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)))), 0u);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    d41 = (double)xi_ldf32(pnx_sp0 + (-168));
    d42 = (double)xi_ldf32(pnx_sp0 + (-172));
    d43 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d41 * d41) + xi_fr(pnx_fcw, d42 * d42)))) * (double)(XI_GLOBAL(float, 0x1032df40u)));
    xi_stf32(pnx_sp0 + (-120), (float)((float)(double)(float)d43));
    if (d43 < (double)(XI_GLOBAL(float, 0x10329a18u)))
    {
        edx = t40;
        loc_cc = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
        loc_d4 = xi_ld32(pnx_sp0 + (-212));
        loc_d8 = xi_ld32(pnx_sp0 + (-216));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
    }
    else
    {
        ecx = t39;
        loc_78_f = (double)(float)d43;
E_100d0129:
        xi_st32(pnx_sp0 + (-200), (uint32_t)(0x3f000000u));
        xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172))));
        xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172))));
        xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-196)));
        (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172))), 0x3f000000u), 0u);
        xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
        xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172))));
        xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
        xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-208)));
        (vec3_add(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)))), 0u);
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
        edi = 3u;
L_100d0160: ;
E_100d0160:
        xi_st32(pnx_sp0 + (-200), (uint32_t)(esi - 0xcu));
        xi_st32(pnx_sp0 + (-204), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172));
        *out_edx = arg1;
        xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-196)));
        t44 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172))), XI_CAST(uint32_t *, arg1), XI_CAST(uint32_t *, esi - 0xcu)), 0u);
        t45 = (*out_edx);
        d46 = (double)xi_ldf32(pnx_sp0 + (-168));
        d47 = (double)xi_ldf32(pnx_sp0 + (-172));
        d48 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d46 * d46) + xi_fr(pnx_fcw, d47 * d47))));
        d49 = (double)xi_ldf32(pnx_sp0 + (-120));
        if (!(d48 < d49))
        {
            edx = t45;
        }
        else
        {
            eax = (t44 & 0xffff0000u) | (uint16_t)xi_fsw(d48, d49, (*pnx_top), 0u, in_fswx);
            edx = t45;
E_100d0198:
            if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
            {
E_100d01ac:
                t50 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                xi_st8(pnx_sp0 + (-177), (uint8_t)(1u));
                xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t50));
                edx = t50;
            }
        }
E_100d01b5:
        if (edi != 1u)
        {
            esi = esi + 0x10u;
            edi = edi - 1u;
            goto L_100d0160;
        }
        loc_cc = arg1;
        loc_d4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
        loc_d8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172));
        loc_dc = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    }
E_100d01bb:
    esi = xi_ld32(pnx_sp0 + (-124));
    edi = xi_ld32(pnx_sp0 + (-176));
    loc_d0 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172));
L_100d01c3: ;
E_100d01c3:
    if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-116)))
    {
        eax = xi_ld32(pnx_sp0 + (-116));
        ebx = ebx + 1u;
        loc_74 = xi_ld32(pnx_sp0 + (-116));
        goto L_100d0048;
    }
    eax = xi_ld32(pnx_sp0 + (-116));
E_100d01d0:
L_100d01d6: ;
E_100d01d6:
    if (xi_ld8(pnx_sp0 + (-177)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-177));
        goto L_100d0491;
    }
E_100d01e2:
L_100d01e9: ;
E_100d01e9:
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-196)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (456))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), 0xdu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-156))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0xfu));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140));
    t51 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (456))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), 0xfu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    d52 = (double)xi_ldf32(pnx_sp0 + (-148));
    d53 = (double)xi_ldf32(pnx_sp0 + (-156));
    d54 = (double)xi_ldf32(pnx_sp0 + (-132));
    d55 = (double)xi_ldf32(pnx_sp0 + (-140));
    d56 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d52 * d52) + xi_fr(pnx_fcw, d53 * d53))));
    d57 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d54 * d54) + xi_fr(pnx_fcw, d55 * d55))));
    if (!(d56 < d57))
    {
        x1 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d54 * d54) + xi_fr(pnx_fcw, d55 * d55))));
        x0 = d56;
E_100d024e:
        d59 = x1;
        x1 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x10329ce4u)));
        x0 = xi_fr(pnx_fcw, d59 * (double)(XI_GLOBAL(float, 0x10329d34u)));
    }
    else
    {
        x1 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d54 * d54) + xi_fr(pnx_fcw, d55 * d55))));
        x0 = d56;
E_100d023e:
        d58 = x1;
        x1 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x10329d34u)));
        x0 = xi_fr(pnx_fcw, d58 * (double)(XI_GLOBAL(float, 0x10329ce4u)));
    }
E_100d025c:
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(1u));
    d60 = (double)(float)xi_fr(pnx_fcw, x0 + x1);
    xi_stf32(pnx_sp0 + (-176), (float)((float)d60));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-196)));
    t61 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (452))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140));
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-204)));
    t62 = (app_get_view_matrix((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t63 = (*out_edx);
    *out_edx = t63;
    xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-196)));
    (KzObject_GetTargetableElemPos(XI_CAST(unsigned char *, t62), (uint32_t)(uintptr_t)(pnx_sp0 + (-140)), (uint32_t)(uintptr_t)(pnx_sp0 + (-156)), pnx_st, pnx_top, 0u), 0u);
    t64 = (*out_edx);
    d65 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-140)) + (double)xi_ldf32(pnx_sp0 + (-176)));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_stf32(pnx_sp0 + (-140), (float)((float)(double)(float)d65));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
    t66 = KzObject_fn_10028140(XI_CAST(struct KzObject *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t67 = (*out_ecx);
    d68 = (double)xi_ldf32(pnx_sp0 + (-144));
    if (!(d68 < (double)(XI_GLOBAL(float, 0x1032a22cu))))
    {
        eax = (t66 & 0xffff0000u) | (uint16_t)xi_fsw(d68, (double)(XI_GLOBAL(float, 0x1032a22cu)), (*pnx_top), 0u, in_fswx);
        ecx = t67;
        loc_90 = xi_ld32(pnx_sp0 + (-144));
    }
    else
    {
        eax = (t66 & 0xffff0000u) | (uint16_t)xi_fsw(d68, (double)(XI_GLOBAL(float, 0x1032a22cu)), (*pnx_top), 0u, in_fswx);
        ecx = t67;
E_100d02b7:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0x3a83126fu));
        loc_90 = 0x3a83126fu;
    }
E_100d02bf:
    d69 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / cow_bits2f(loc_90));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(ecx));
    xi_stf32(pnx_sp0 + (-200), (float)((float)(double)(float)d69));
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-196)));
    (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))), cow_f2bits((double)(float)d69)), 0u);
    t70 = (*out_ecx);
    t71 = (*out_edx);
    d72 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) - (double)xi_ldf32(pnx_sp0 + (-156)));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    xi_stf32(pnx_sp0 + (-172), (float)((float)(double)(float)d72));
    d73 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) - (double)xi_ldf32(pnx_sp0 + (-152)));
    xi_stf32(pnx_sp0 + (-168), (float)((float)(double)(float)d73));
    d74 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) - (double)xi_ldf32(pnx_sp0 + (-148)));
    xi_stf32(pnx_sp0 + (-164), (float)((float)(double)(float)d74));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140));
    *out_edx = t71;
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-200)));
    t75 = (app_get_projection_matrix((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t76 = (*out_edx);
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-196)));
    t77 = KzObject_fn_10028140(XI_CAST(struct KzObject *, t75), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t78 = (*out_ecx);
    d79 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_ldf32(pnx_sp0 + (-128)));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t78));
    xi_stf32(pnx_sp0 + (-200), (float)((float)(double)(float)d79));
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    t80 = (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))), cow_f2bits((double)(float)d79)), 0u);
    d81 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-140)) - (double)xi_ldf32(pnx_sp0 + (-156)));
    xi_stf32(pnx_sp0 + (-140), (float)((float)(double)(float)d81));
    d82 = (double)xi_ldf32(pnx_sp0 + (-168));
    d83 = (double)xi_ldf32(pnx_sp0 + (-172));
    d84 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d82 * d82) + xi_fr(pnx_fcw, d83 * d83));
    d85 = xi_fr(pnx_fcw, d81 * (double)(float)d81);
    if (!(d84 < d85))
    {
        loc_8c_f = (double)(float)d81;
    }
    else
    {
        eax = (t80 & 0xffff0000u) | (uint16_t)xi_fsw(d84, d85, (*pnx_top), 0u, in_fswx);
        loc_8c_f = (double)(float)d81;
E_100d0362:
        d86 = (double)xi_ldf32(pnx_sp0 + (-160));
        if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), d86, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
        {
E_100d0372:
            t87 = xi_ld32(pnx_sp0 + (-160));
            xi_st8(pnx_sp0 + (-177), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t87));
        }
    }
E_100d037e:
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(3u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-196)));
    t88 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (452))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140));
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-204)));
    t89 = (app_get_view_matrix((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t90 = (*out_edx);
    *out_edx = t90;
    xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-196)));
    (KzObject_GetTargetableElemPos(XI_CAST(unsigned char *, t89), (uint32_t)(uintptr_t)(pnx_sp0 + (-140)), (uint32_t)(uintptr_t)(pnx_sp0 + (-156)), pnx_st, pnx_top, 0u), 0u);
    t91 = (*out_edx);
    d92 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-140)) + (double)xi_ldf32(pnx_sp0 + (-176)));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_stf32(pnx_sp0 + (-140), (float)((float)(double)(float)d92));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
    t93 = KzObject_fn_10028140(XI_CAST(struct KzObject *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t94 = (*out_ecx);
    d95 = (double)xi_ldf32(pnx_sp0 + (-144));
    if (!(d95 < (double)(XI_GLOBAL(float, 0x1032a22cu))))
    {
        eax = (t93 & 0xffff0000u) | (uint16_t)xi_fsw(d95, (double)(XI_GLOBAL(float, 0x1032a22cu)), (*pnx_top), 0u, in_fswx);
        ecx = t94;
        loc_90 = xi_ld32(pnx_sp0 + (-144));
    }
    else
    {
        eax = (t93 & 0xffff0000u) | (uint16_t)xi_fsw(d95, (double)(XI_GLOBAL(float, 0x1032a22cu)), (*pnx_top), 0u, in_fswx);
        ecx = t94;
E_100d03d3:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0x3a83126fu));
        loc_90 = 0x3a83126fu;
    }
E_100d03db:
    d96 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / cow_bits2f(loc_90));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(ecx));
    xi_stf32(pnx_sp0 + (-200), (float)((float)(double)(float)d96));
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-196)));
    (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))), cow_f2bits((double)(float)d96)), 0u);
    t97 = (*out_ecx);
    t98 = (*out_edx);
    d99 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) - (double)xi_ldf32(pnx_sp0 + (-156)));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    xi_stf32(pnx_sp0 + (-172), (float)((float)(double)(float)d99));
    d100 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) - (double)xi_ldf32(pnx_sp0 + (-152)));
    xi_stf32(pnx_sp0 + (-168), (float)((float)(double)(float)d100));
    d101 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) - (double)xi_ldf32(pnx_sp0 + (-148)));
    xi_stf32(pnx_sp0 + (-164), (float)((float)(double)(float)d101));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140));
    *out_edx = t98;
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-200)));
    t102 = (app_get_projection_matrix((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t103 = (*out_edx);
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-196)));
    t104 = KzObject_fn_10028140(XI_CAST(struct KzObject *, t102), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t105 = (*out_ecx);
    d106 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_ldf32(pnx_sp0 + (-128)));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t105));
    xi_stf32(pnx_sp0 + (-200), (float)((float)(double)(float)d106));
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140));
    t107 = (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))), cow_f2bits((double)(float)d106)), 0u);
    t108 = (*out_edx);
    d109 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-140)) - (double)xi_ldf32(pnx_sp0 + (-156)));
    d110 = (double)xi_ldf32(pnx_sp0 + (-168));
    d111 = (double)xi_ldf32(pnx_sp0 + (-172));
    d112 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d110 * d110) + xi_fr(pnx_fcw, d111 * d111));
    d113 = xi_fr(pnx_fcw, d109 * d109);
    if (!(d112 < d113))
    {
        eax = (t107 & 0xffff0000u) | (uint16_t)xi_fsw(d112, d113, (*pnx_top), 1u, in_fswx);
        edx = t108;
    }
    else
    {
        eax = (t107 & 0xffff0000u) | (uint16_t)xi_fsw(d112, d113, (*pnx_top), 1u, in_fswx);
        edx = t108;
E_100d0475:
        d114 = (double)xi_ldf32(pnx_sp0 + (-160));
        if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), d114, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), d114, (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
E_100d0485:
            t115 = xi_ld32(pnx_sp0 + (-160));
            xi_st8(pnx_sp0 + (-177), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t115));
            eax = t115;
        }
    }
L_100d0491: ;
E_100d0491:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-196)));
    t116 = (MathVector_Nop(), 0u);
    t117 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-184));
    *out_esi = xi_ld32(pnx_sp0 + (-192));
    *out_edi = xi_ld32(pnx_sp0 + (-196));
    *out_ebp = xi_ld32(pnx_sp0 + (-188));
    *out_edx = t117;
    return (t116 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-177));
L_100d01d2: ;
E_100d01d2:
    edi = xi_ld32(pnx_sp0 + (-176));
    goto L_100d01d6;
    return eax;
}
