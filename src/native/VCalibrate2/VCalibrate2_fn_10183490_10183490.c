/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10183490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_10183490_10183490.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000cb20_1000cb20.h"
#include "VisibleCheck_10181bb0.h"
#include "scenery_set_depth_bias_10177400.h"

void VCalibrate2_fn_10183490(uint32_t pnx_entry, struct VCalibrate2 *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xacu;
double d3;
    double d4;
    double d5;
    double d6;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t loc_a0;
    uint32_t loc_a8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101834b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); in_edi = xi_ld32(pnx_sp0 + (-156)); in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_edi = xi_ld32(pnx_sp0 + (-156)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_101834b9;
    case 0x101834dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_101834df;
    case 0x101834e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_101834e7;
    case 0x1018354bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_1018354b;
    case 0x10183559u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_10183559;
    case 0x10183564u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_10183564;
    case 0x10183567u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183567;
    case 0x1018357du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_1018357d;
    case 0x10183595u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183595;
    case 0x101835adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_101835ad;
    case 0x101835b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_101835b8;
    case 0x101835cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101835cb;
    case 0x101835e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_101835e1;
    case 0x101835e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101835e4;
    case 0x101835edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101835ed;
    case 0x101835f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101835f4;
    case 0x101835f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101835f8;
    case 0x10183611u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183611;
    case 0x10183628u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183628;
    case 0x1018363fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_1018363f;
    case 0x10183649u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10183649;
    case 0x1018365cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_1018365c;
    case 0x10183670u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10183670;
    case 0x10183675u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10183675;
    case 0x10183691u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10183691;
    case 0x101836a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101836a8;
    case 0x101836b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101836b8;
    case 0x101836beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_101836be;
    case 0x101836d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); goto E_101836d9;
    case 0x101836eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_101836ee;
    case 0x101836fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101836fb;
    case 0x10183715u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10183715;
    case 0x1018372cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_1018372c;
    case 0x1018373au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_1018373a;
    case 0x10183746u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10183746;
    case 0x10183749u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10183749;
    default: break;
    }
E_10183490:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38e5cu));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(uintptr_t)(self));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
    pnx_gcall_at(pnx_esp, 0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x38e5cu)));
E_101834b9:
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-160), (uint32_t)(arg2 + 0x70u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_edx = arg2 + 0x70u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
    t1 = VisibleCheck(arg2 + 0x70u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), ebx, edi, esi, 0u, (pnx_esp - 0xcu), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), pnx_st, pnx_top, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101834df:
    if (eax == 0u)
    {
E_101834e7:
        esi = arg1;
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        ecx = 0x10u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        d3 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-80)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (224)));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0x100u));
        xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d3));
        d4 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-76)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (228)));
        xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)d4));
        d5 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-72)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (232)));
        xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)d5));
        d6 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-68)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (236)));
        xi_stf32(pnx_sp0 + (-68), (float)((float)(double)(float)d6));
        *out_eax = eax;
        t7 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
        t8 = (KO_MapLocation_fn_1000bd50(t7, 0x100u, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t9 = (*out_ecx);
        eax = t8;
        ecx = t9;
E_1018354b:
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-140))) + (234904)) == 0u)
        {
            edx = xi_ld32(pnx_sp0 + (-140));
E_10183559:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-160), (uint32_t)((XI_GLOBAL(uint32_t, 0x1065c4d0u))));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
            (scenery_set_depth_bias((XI_GLOBAL(uint32_t, 0x1065c4d0u)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10183564: ;
        }
E_10183567:
        t10 = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(t10));
        t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(t11));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t11) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(t10));
E_1018357d:
        xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0xdu));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
        t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-172), (uint32_t)(t12));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (0))), (uint32_t)(uintptr_t)(t12), 0u, 0xdu, 1u);
E_10183595:
        xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0xeu));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
        t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-172), (uint32_t)(t13));
        *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        t14 = xi_ld32(XI_PTR(unsigned char *, t13) + (0));
        t15 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(t13), 0u, 0xeu, 1u);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        ecx = t16;
        edx = t17;
E_101835ad:
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (96)) != 0u)
        {
            ebp = xi_ld32(XI_PTR(unsigned char *, arg2) + (96));
E_101835b8:
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (68)) <= 0) goto L_1018372c;
            ebx = 0xffffffffu;
            loc_88 = 0u;
L_101835cb: ;
E_101835cb:
            xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) > 0)
            {
                esi = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
E_101835e1:
                esi = esi + 0x28u;
                loc_84 = 0u;
L_101835e4: ;
E_101835e4:
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
                {
E_101835ed:
                    if (xi_ld32(XI_PTR(unsigned char *, esi) + (-36)) == 0u)
                    {
E_10183670:
                        if (ebx != 1u)
                        {
E_10183675:
                            xi_st32(pnx_sp0 + (-160), (uint32_t)(2u));
                            xi_st32(pnx_sp0 + (-164), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                            t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-172), (uint32_t)(t24));
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t24) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (0))), (uint32_t)(uintptr_t)(t24), 0u, 1u, 2u);
E_10183691:
                            xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-164), (uint32_t)(2u));
                            xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                            t25 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-172), (uint32_t)(t25));
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t25) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (0))), (uint32_t)(uintptr_t)(t25), 0u, 2u, 1u);
                            ebx = 1u;
                            loc_88 = xi_ld32(pnx_sp0 + (-136));
                            loc_84 = xi_ld32(pnx_sp0 + (-132));
                        }
E_101836a8:
                        xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
                        t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                        xi_st32(pnx_sp0 + (-168), (uint32_t)(t26));
                        eax = t26;
                        ecx = xi_ld32(XI_PTR(unsigned char *, t26) + (0));
                        edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
                        loc_a8 = t26;
                        loc_a0 = 0u;
                    }
                    else
                    {
E_101835f4:
                        if (ebx != 0u)
                        {
E_101835f8:
                            xi_st32(pnx_sp0 + (-160), (uint32_t)(5u));
                            xi_st32(pnx_sp0 + (-164), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                            t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-172), (uint32_t)(t18));
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t18) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (0))), (uint32_t)(uintptr_t)(t18), 0u, 1u, 5u);
E_10183611:
                            xi_st32(pnx_sp0 + (-160), (uint32_t)(2u));
                            xi_st32(pnx_sp0 + (-164), (uint32_t)(2u));
                            xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                            t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-172), (uint32_t)(t19));
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (0))), (uint32_t)(uintptr_t)(t19), 0u, 2u, 2u);
E_10183628:
                            xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-164), (uint32_t)(3u));
                            xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                            t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-172), (uint32_t)(t20));
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t20) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (0))), (uint32_t)(uintptr_t)(t20), 0u, 3u, 1u);
                            ebx = 0u;
                            loc_88 = xi_ld32(pnx_sp0 + (-136));
                            loc_84 = xi_ld32(pnx_sp0 + (-132));
                        }
E_1018363f:
                        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (-36))) + (64)) == 0u)
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (-36));
E_1018365c:
                            t22 = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
                            xi_st32(pnx_sp0 + (-160), (uint32_t)(t22));
                            xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
                            t23 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-168), (uint32_t)(t23));
                            eax = t22;
                            ecx = xi_ld32(XI_PTR(unsigned char *, t23) + (0));
                            edx = t23;
                            loc_a8 = t23;
                            loc_a0 = t22;
                        }
                        else
                        {
                            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (-36))) + (64));
E_10183649:
                            xi_st32(pnx_sp0 + (-160), (uint32_t)(ecx));
                            xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
                            t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            xi_st32(pnx_sp0 + (-168), (uint32_t)(t21));
                            eax = ecx;
                            edx = t21;
                            loc_a8 = t21;
                            loc_a0 = ecx;
                            ecx = xi_ld32(XI_PTR(unsigned char *, t21) + (0));
                        }
                    }
E_101836b8:
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(loc_a8), 0u, (uint32_t)(uintptr_t)(loc_a0));
E_101836be:
                    t27 = xi_ld32(XI_PTR(unsigned char *, arg2) + (36));
                    xi_st32(pnx_sp0 + (-160), (uint32_t)(t27));
                    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-164), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
                    xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                    t28 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                    xi_st32(pnx_sp0 + (-172), (uint32_t)(t28));
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                    t29 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t28), 0u, (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)(t27));
                    t30 = (*out_edx);
                    edx = t30;
E_101836d9:
                    t31 = xi_ld32(XI_PTR(unsigned char *, esi) + (-16));
                    xi_st32(pnx_sp0 + (-160), (uint32_t)(t31));
                    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
                    t32 = xi_ld32(XI_PTR(unsigned char *, arg2) + (44));
                    xi_st32(pnx_sp0 + (-168), (uint32_t)(t32));
                    *out_ebx = ebx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                    KO_MapLocation_fn_1000cb20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t32, 0u, t31, ebp, ebx, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
E_101836ee:
                    t33 = xi_ld32(XI_PTR(unsigned char *, esi) + (-16));
                    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-140))) + (232776), (uint32_t)(t33 + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-140))) + (232776))));
                    edx = t33;
                    loc_88 = xi_ld32(pnx_sp0 + (-136));
                    loc_84 = xi_ld32(pnx_sp0 + (-132));
                }
E_101836fb:
                xi_st32(pnx_sp0 + (-132), (uint32_t)(loc_84 + 1u));
                if ((int32_t)(loc_84 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (0)))
                {
                    esi = esi + 0xc0u;
                    loc_84 = loc_84 + 1u;
                    goto L_101835e4;
                }
            }
E_10183715:
            xi_st32(pnx_sp0 + (-136), (uint32_t)(loc_88 + 1u));
            if ((int32_t)(loc_88 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (68)))
            {
                ebp = ebp + 0x24u;
                loc_88 = loc_88 + 1u;
                goto L_101835cb;
            }
            ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (68));
L_1018372c: ;
E_1018372c:
            if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-140))) + (234904)) == 0u)
            {
                eax = xi_ld32(pnx_sp0 + (-140));
E_1018373a:
                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-160), (uint32_t)((XI_GLOBAL(uint32_t, 0x10621c00u))));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);
                (scenery_set_depth_bias((XI_GLOBAL(uint32_t, 0x10621c00u)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10183746: ;
            }
        }
    }
E_10183749:
    *out_ebx = xi_ld32(pnx_sp0 + (-144));
    *out_esi = xi_ld32(pnx_sp0 + (-152));
    *out_edi = xi_ld32(pnx_sp0 + (-156));
    *out_ebp = xi_ld32(pnx_sp0 + (-148));
    return;
}
