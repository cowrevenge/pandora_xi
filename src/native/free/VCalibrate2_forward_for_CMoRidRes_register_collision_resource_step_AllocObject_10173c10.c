/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10173c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_10173c10.h"
#include "Mem_AllocObject_10028640.h"
#include "VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_inner_step_10171930.h"
#include "VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_step_AllocObject_10174790.h"
#include "dbg_draw_1016c060.h"
#include "fn_10312090_10312090.h"

void VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[848];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 808;
double d10;
    double d11;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d20;
    double d21;
    double d22;
    double d29;
    double d30;
    double d31;
    double d6;
    double d66;
    double d67;
    double d68;
    double d7;
    double d73;
    double d75;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_270;
    uint32_t loc_27c;
    uint32_t loc_280;
    uint32_t loc_288;
    uint32_t loc_28c;
    uint32_t loc_290;
    uint32_t loc_298;
    uint32_t loc_29c;
    uint32_t loc_2a0;
    uint32_t loc_2a8;
    uint32_t loc_2ac;
    uint32_t loc_2b0;
    uint32_t loc_2b8;
    uint32_t loc_2bc;
    uint32_t loc_2c0;
    uint32_t loc_2c4;
    uint32_t loc_2c8;
    uint32_t t1;
    uint32_t t12;
    uint32_t t13;
    uint32_t t19;
    uint32_t t2;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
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
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t69;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t74;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    double x0;
;
    xi_st32(pnx_sp0 + (-716), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-720), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-724), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-728), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-780), xi_ld32(pnx_sp0 + (-728)));
    t1 = (uint32_t)(uintptr_t)((VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_step_AllocObject(in_eax, (uint32_t)(uintptr_t)(self), in_edx), 0u));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-624), (uint32_t)(t1));
    xi_st32(XI_PTR(unsigned char *, t1) + (4), (uint32_t)(arg1));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
    xi_st32(XI_PTR(unsigned char *, t1) + (8), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(0u));
    if ((int32_t)t4 <= 0)
    {
        ecx = arg1;
        edx = t2;
        ebp = t1;
        esi = 0u;
        loc_270 = t1;
        loc_280 = 0u;
    }
    else
    {
        eax = t3;
        edx = t2;
        ebp = t1;
        loc_270 = t1;
        ecx = arg1 + 0x64u;
        esi = 0u;
L_10173d51: ;
        if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == 0x6du) goto L_10173d5d;
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        if ((uint8_t)edx != 0x4du) goto L_10173d64;
L_10173d5d: ;
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (-24)) != 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (-24));
            goto L_10173d65;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (-24));
L_10173d64: ;
        esi = esi + 1u;
L_10173d65: ;
        if (eax != 1u)
        {
            eax = eax - 1u;
            ecx = ecx + 0x40u;
            goto L_10173d51;
        }
        ecx = ecx + 0x40u;
        xi_st32(pnx_sp0 + (-640), (uint32_t)(esi));
        loc_280 = esi;
    }
    xi_st32(pnx_sp0 + (-732), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-736), (uint32_t)(esi * 0xf4u));
    xi_st32(pnx_sp0 + (728), xi_ld32(pnx_sp0 + (-728)));
    t5 = Mem_AllocObject(XI_CAST(unsigned char *, ecx), esi * 0xf4u, 4u, edx, edx, &pnx_callee_edx);
    xi_st32(XI_PTR(unsigned char *, ebp) + (12), (uint32_t)(t5));
    edi = t5;
    eax = 0u;
    ecx = esi * 0xf4u >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = esi * 0xf4u & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) <= 0) goto L_10174754;
    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
    edx = esi * 0xf4u;
    ebx = arg1 + 0x40u;
    esi = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    loc_27c = 0u;
L_10173db1: ;
    if (xi_ld8(XI_PTR(unsigned char *, ebx) + (36)) == 0x6du)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (36));
        goto L_10173dbc;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (36));
    if ((uint8_t)eax != 0x4du) goto L_10173dc5;
L_10173dbc: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (12)) != 0u) goto L_10174729;
L_10173dc5: ;
    d6 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (24));
    if (!(d6 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (24));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (24));
        x0 = -x0;
    }
    xi_stf32(XI_PTR(unsigned char *, ebx) + (24), (uint32_t)((float)x0));
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (28));
    if (!(d7 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (28));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (28));
        x0 = -x0;
    }
    xi_stf32(XI_PTR(unsigned char *, ebx) + (28), (uint32_t)((float)x0));
    d8 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (32));
    if (!(d8 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (32));
    }
    else
    {
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (32));
        x0 = -x0;
    }
    xi_stf32(XI_PTR(unsigned char *, ebx) + (32), (uint32_t)((float)x0));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (40), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, esi) + (44), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (60), (uint32_t)(0x3f800000u));
    d9 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (8));
    xi_stf32(pnx_sp0 + (-612), (float)((float)d9));
    d10 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0));
    xi_stf32(pnx_sp0 + (-240), (float)((float)d10));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0x3f800000u));
    d11 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (4));
    xi_stf32(pnx_sp0 + (-236), (float)((float)d11));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-732), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))));
    xi_st32(pnx_sp0 + (-736), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-740), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-256), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(cow_f2bits(d9)));
    *out_eax = cow_f2bits(d9);
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288));
    xi_st32(pnx_sp0 + (728), xi_ld32(pnx_sp0 + (-728)));
    t12 = (dbg_draw(esi, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288)), ebx, edi, esi, esi, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t13 = in_ecx;
    d14 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (16));
    xi_stf32(pnx_sp0 + (-712), (float)((float)d14));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-744), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-608))));
    xi_st32(pnx_sp0 + (-748), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-752), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x3f800000u));
    d15 = (double)(float)xi_fr(pnx_fcw, cos(-(double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (16))));
    xi_stf32(pnx_sp0 + (-608), (float)((float)d15));
    d16 = (double)(float)-xi_fr(pnx_fcw, sin(d14));
    xi_stf32(pnx_sp0 + (-600), (float)((float)d16));
    d17 = (double)(float)xi_fr(pnx_fcw, sin(d14));
    xi_stf32(pnx_sp0 + (-576), (float)((float)d17));
    d18 = (double)(float)xi_fr(pnx_fcw, cos(-(double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (16))));
    xi_stf32(pnx_sp0 + (-568), (float)((float)d18));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-608));
    xi_st32(pnx_sp0 + (728), xi_ld32(pnx_sp0 + (-740)));
    (dbg_draw(esi, esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-608)), ebx, edi, esi, esi, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t19 = machine_edx;
    xi_st32(pnx_sp0 + (-412), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-756), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-416))));
    xi_st32(pnx_sp0 + (-760), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-764), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-408), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-404), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-400), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-388), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(0x3f800000u));
    d20 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (32)));
    xi_stf32(pnx_sp0 + (-612), (float)((float)d20));
    d21 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (24)));
    xi_stf32(pnx_sp0 + (-416), (float)((float)d21));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(cow_f2bits(d20)));
    d22 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (28)));
    xi_stf32(pnx_sp0 + (-396), (float)((float)d22));
    xi_st32(pnx_sp0 + (740), xi_ld32(pnx_sp0 + (-752)));
    (dbg_draw(esi, esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-416)), ebx, edi, esi, esi, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (172), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    t23 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    xi_st32(XI_PTR(unsigned char *, esi) + (176), (uint32_t)(t23));
    t24 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    xi_st32(XI_PTR(unsigned char *, esi) + (180), (uint32_t)(t24));
    t25 = xi_ld32(XI_PTR(unsigned char *, ebx) + (24));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t25));
    t26 = xi_ld32(XI_PTR(unsigned char *, ebx) + (28));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t26));
    t27 = xi_ld32(XI_PTR(unsigned char *, ebx) + (32));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-768), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
    xi_st32(pnx_sp0 + (-772), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-704))));
    xi_st32(pnx_sp0 + (-776), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-704))));
    xi_st32(pnx_sp0 + (-704), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-700), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-696), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-692), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-688), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-684), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-680), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-676), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-672), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-668), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-664), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-660), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-656), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (752), xi_ld32(pnx_sp0 + (-764)));
    (dbg_draw((uint32_t)(uintptr_t)(pnx_sp0 + (-704)), (uint32_t)(uintptr_t)(pnx_sp0 + (-704)), (uint32_t)(uintptr_t)(pnx_sp0 + (-160)), ebx, edi, esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-704)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t28 = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
    xi_st32(pnx_sp0 + (-632), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0u));
    d29 = (double)(float)xi_fr(pnx_fcw, cos(cow_bits2f(t28)));
    xi_stf32(pnx_sp0 + (-544), (float)((float)d29));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-516), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-508), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-500), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-496), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-492), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-712), (uint32_t)(0u));
    d30 = xi_fr(pnx_fcw, sin(cow_bits2f(t28)));
    xi_stf32(pnx_sp0 + (-536), (float)((float)(double)(float)-d30));
    xi_stf32(pnx_sp0 + (-512), (float)((float)(double)(float)d30));
    d31 = (double)(float)xi_fr(pnx_fcw, cos(cow_bits2f(t28)));
    xi_stf32(pnx_sp0 + (-504), (float)((float)d31));
    loc_2c8 = 0u;
L_101742c0: ;
    xi_st32(pnx_sp0 + (-708), (uint32_t)(4u));
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544));
    edi = loc_2c8 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-480));
    loc_2c4 = 4u;
L_101742da: ;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
    eax = ebp;
    ecx = loc_2c8 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-704));
    edx = 4u;
    x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
L_101742f5: ;
    if (edx != 1u)
    {
        edx = edx - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
        eax = eax + 0x10u;
        ecx = ecx + 4u;
        goto L_101742f5;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
    xi_stf32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((float)x0));
    xi_st32(pnx_sp0 + (-708), (uint32_t)(loc_2c4 - 1u));
    if (loc_2c4 != 1u)
    {
        ebp = ebp + 4u;
        edi = edi + 4u;
        loc_2c4 = loc_2c4 - 1u;
        goto L_101742da;
    }
    xi_st32(pnx_sp0 + (-712), (uint32_t)(loc_2c8 + 0x10u));
    if ((int32_t)(loc_2c8 + 0x10u) < 64)
    {
        loc_2c8 = loc_2c8 + 0x10u;
        goto L_101742c0;
    }
    t32 = xi_ld32(pnx_sp0 + (-480));
    xi_st32(pnx_sp0 + (-704), (uint32_t)(t32));
    t33 = xi_ld32(pnx_sp0 + (-476));
    xi_st32(pnx_sp0 + (-700), (uint32_t)(t33));
    t34 = xi_ld32(pnx_sp0 + (-472));
    xi_st32(pnx_sp0 + (-696), (uint32_t)(t34));
    t35 = xi_ld32(pnx_sp0 + (-468));
    xi_st32(pnx_sp0 + (-692), (uint32_t)(t35));
    t36 = xi_ld32(pnx_sp0 + (-464));
    xi_st32(pnx_sp0 + (-688), (uint32_t)(t36));
    t37 = xi_ld32(pnx_sp0 + (-460));
    xi_st32(pnx_sp0 + (-684), (uint32_t)(t37));
    t38 = xi_ld32(pnx_sp0 + (-456));
    xi_st32(pnx_sp0 + (-680), (uint32_t)(t38));
    t39 = xi_ld32(pnx_sp0 + (-452));
    xi_st32(pnx_sp0 + (-676), (uint32_t)(t39));
    t40 = xi_ld32(pnx_sp0 + (-448));
    xi_st32(pnx_sp0 + (-672), (uint32_t)(t40));
    t41 = xi_ld32(pnx_sp0 + (-444));
    xi_st32(pnx_sp0 + (-668), (uint32_t)(t41));
    t42 = xi_ld32(pnx_sp0 + (-440));
    xi_st32(pnx_sp0 + (-664), (uint32_t)(t42));
    t43 = xi_ld32(pnx_sp0 + (-436));
    xi_st32(pnx_sp0 + (-660), (uint32_t)(t43));
    t44 = xi_ld32(pnx_sp0 + (-432));
    xi_st32(pnx_sp0 + (-656), (uint32_t)(t44));
    t45 = xi_ld32(pnx_sp0 + (-428));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(t45));
    t46 = xi_ld32(pnx_sp0 + (-424));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(t46));
    t47 = xi_ld32(pnx_sp0 + (-420));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(t47));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-340), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-336), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-332), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-324), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-304), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    t48 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t48));
    t49 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t49));
    xi_st32(pnx_sp0 + (-712), (uint32_t)(0u));
    loc_2c8 = 0u;
L_1017448b: ;
    xi_st32(pnx_sp0 + (-708), (uint32_t)(4u));
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    edi = loc_2c8 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224));
    loc_2c4 = 4u;
L_101744a5: ;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
    eax = ebp;
    ecx = loc_2c8 + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-704));
    edx = 4u;
    x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
L_101744c0: ;
    if (edx != 1u)
    {
        edx = edx - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
        eax = eax + 0x10u;
        ecx = ecx + 4u;
        goto L_101744c0;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
    xi_stf32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((float)x0));
    xi_st32(pnx_sp0 + (-708), (uint32_t)(loc_2c4 - 1u));
    if (loc_2c4 != 1u)
    {
        ebp = ebp + 4u;
        edi = edi + 4u;
        loc_2c4 = loc_2c4 - 1u;
        goto L_101744a5;
    }
    xi_st32(pnx_sp0 + (-712), (uint32_t)(loc_2c8 + 0x10u));
    if ((int32_t)(loc_2c8 + 0x10u) < 64)
    {
        loc_2c8 = loc_2c8 + 0x10u;
        goto L_1017448b;
    }
    t50 = xi_ld32(pnx_sp0 + (-224));
    xi_st32(pnx_sp0 + (-704), (uint32_t)(t50));
    t51 = xi_ld32(pnx_sp0 + (-220));
    xi_st32(pnx_sp0 + (-700), (uint32_t)(t51));
    t52 = xi_ld32(pnx_sp0 + (-216));
    xi_st32(pnx_sp0 + (-696), (uint32_t)(t52));
    t53 = xi_ld32(pnx_sp0 + (-212));
    xi_st32(pnx_sp0 + (-692), (uint32_t)(t53));
    t54 = xi_ld32(pnx_sp0 + (-208));
    xi_st32(pnx_sp0 + (-688), (uint32_t)(t54));
    t55 = xi_ld32(pnx_sp0 + (-204));
    xi_st32(pnx_sp0 + (-684), (uint32_t)(t55));
    t56 = xi_ld32(pnx_sp0 + (-200));
    xi_st32(pnx_sp0 + (-680), (uint32_t)(t56));
    t57 = xi_ld32(pnx_sp0 + (-196));
    xi_st32(pnx_sp0 + (-676), (uint32_t)(t57));
    t58 = xi_ld32(pnx_sp0 + (-192));
    xi_st32(pnx_sp0 + (-672), (uint32_t)(t58));
    t59 = xi_ld32(pnx_sp0 + (-188));
    xi_st32(pnx_sp0 + (-668), (uint32_t)(t59));
    t60 = xi_ld32(pnx_sp0 + (-184));
    xi_st32(pnx_sp0 + (-664), (uint32_t)(t60));
    t61 = xi_ld32(pnx_sp0 + (-180));
    xi_st32(pnx_sp0 + (-660), (uint32_t)(t61));
    t62 = xi_ld32(pnx_sp0 + (-176));
    xi_st32(pnx_sp0 + (-656), (uint32_t)(t62));
    t63 = xi_ld32(pnx_sp0 + (-172));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(t63));
    t64 = xi_ld32(pnx_sp0 + (-168));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(t64));
    t65 = xi_ld32(pnx_sp0 + (-164));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(t65));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92));
    ecx = esi + 0x54u;
    edx = 8u;
    loc_2c0 = t50;
    loc_2bc = t51;
    loc_2b8 = t52;
    loc_2b0 = t54;
    loc_2ac = t55;
    loc_2a8 = t56;
    loc_2a0 = t58;
    loc_29c = t59;
    loc_298 = t60;
    loc_290 = t62;
    loc_28c = t63;
    loc_288 = t64;
L_101745b1: ;
    d66 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_2c0) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4))) + xi_fr(pnx_fcw, cow_bits2f(loc_2b0) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)))) + xi_fr(pnx_fcw, cow_bits2f(loc_2a0) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)))) + cow_bits2f(loc_290));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (-8), (uint32_t)((float)d66));
    d67 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_2ac) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))) + xi_fr(pnx_fcw, cow_bits2f(loc_29c) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)))) + xi_fr(pnx_fcw, cow_bits2f(loc_2bc) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4)))) + cow_bits2f(loc_28c));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (-4), (uint32_t)((float)d67));
    d68 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_2a8) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))) + xi_fr(pnx_fcw, cow_bits2f(loc_298) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)))) + xi_fr(pnx_fcw, cow_bits2f(loc_2b8) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4)))) + cow_bits2f(loc_288));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)((float)d68));
    if (edx != 1u)
    {
        eax = eax + 0xcu;
        ecx = ecx + 0xcu;
        edx = edx - 1u;
        goto L_101745b1;
    }
    t69 = xi_ld32(XI_PTR(unsigned char *, ebx) + (36));
    xi_st32(XI_PTR(unsigned char *, esi) + (64), (uint32_t)(t69));
    t70 = xi_ld32(XI_PTR(unsigned char *, ebx) + (40));
    xi_st32(XI_PTR(unsigned char *, esi) + (68), (uint32_t)(t70));
    t71 = xi_ld32(XI_PTR(unsigned char *, ebx) + (44));
    xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(t71));
    xi_st32(XI_PTR(unsigned char *, esi) + (224), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (228), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, ebx) + (36)) == 0x7au)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, ebx) + (36));
        ecx = ebx + 0x24u;
        edx = esi + 0xe0u;
        goto L_1017464f;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, ebx) + (36));
    ecx = ebx + 0x24u;
    edx = esi + 0xe0u;
    if ((uint8_t)eax == 0x5au) goto L_1017464f;
    if ((uint8_t)eax == 0x6du) goto L_1017464f;
    if ((uint8_t)eax != 0x4du) goto L_1017465b;
L_1017464f: ;
    xi_st32(pnx_sp0 + (-732), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-736), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-740), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (764), xi_ld32(pnx_sp0 + (-728)));
    fn_10312090(edx, ecx, 4u, eax, machine_edx, &pnx_callee_edx);
L_1017465b: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (232), (uint32_t)(0u));
    t72 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (52));
    xi_st32(pnx_sp0 + (-708), (uint32_t)(t72));
    d73 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t72 * (double)(XI_GLOBAL(uint32_t, 0x1032ae50u))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (4)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (184), (uint32_t)((float)d73));
    t74 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (54));
    xi_st32(pnx_sp0 + (-708), (uint32_t)(t74));
    d75 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t74 * (double)(XI_GLOBAL(uint32_t, 0x1032ae50u))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (4)));
    xi_st32(XI_PTR(unsigned char *, esi) + (192), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (196), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (200), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (204), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (208), (uint32_t)(0u));
    xi_stf32(XI_PTR(unsigned char *, esi) + (188), (uint32_t)((float)d75));
    t76 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    xi_st32(XI_PTR(unsigned char *, esi) + (220), (uint32_t)(t76));
    t77 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (48)) << 0x18u) >> 0x1cu);
    t78 = xi_ld8(XI_PTR(unsigned char *, esi) + (64));
    xi_st32(XI_PTR(unsigned char *, esi) + (236), (uint32_t)(t77));
    if ((uint8_t)t78 != 0x5fu)
    {
        edx = t74;
        xi_st32(XI_PTR(unsigned char *, esi) + (216), (uint32_t)(0u));
    }
    else
    {
        eax = (t76 & 0xffffff00u) | t78;
        edx = t74;
        xi_st32(pnx_sp0 + (-732), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-736), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (728), xi_ld32(pnx_sp0 + (-728)));
        (VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_inner_step(0u, esi, ebx, in_df, eax, ebp, ebx, in_ecx, edi, edx, esi, in_fswx, ebp, ebx, edi, edx, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (212)) <= 0)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, esi) + (212));
            goto L_1017470e;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (216));
        ecx = 0u;
L_101746f3: ;
        t79 = (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 8u & 0xdfu) << 8u;
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t79));
        if ((int32_t)(ecx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (212)))
        {
            eax = eax + 0x1f0u;
            ecx = ecx + 1u;
            goto L_101746f3;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (212));
L_1017470e: ;
        xi_st8(XI_PTR(unsigned char *, esi) + (240), (uint8_t)(1u));
    }
    ebp = xi_ld32(pnx_sp0 + (-624));
    esi = esi + 0xf4u;
    loc_27c = xi_ld32(pnx_sp0 + (-636));
L_10174729: ;
    xi_st32(pnx_sp0 + (-636), (uint32_t)(loc_27c + 1u));
    if ((int32_t)(loc_27c + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (8)))
    {
        eax = loc_27c + 1u;
        ebx = ebx + 0x40u;
        loc_27c = loc_27c + 1u;
        goto L_10173db1;
    }
    t80 = xi_ld32(pnx_sp0 + (-640));
    t81 = xi_ld32(pnx_sp0 + (-728));
    xi_st32(XI_PTR(unsigned char *, ebp) + (16), (uint32_t)(t80));
    *out_ebx = xi_ld32(pnx_sp0 + (-716));
    *out_esi = xi_ld32(pnx_sp0 + (-724));
    *out_edi = t81;
    *out_ebp = xi_ld32(pnx_sp0 + (-720));
    return;
L_10174754: ;
    t82 = xi_ld32(pnx_sp0 + (-640));
    t83 = xi_ld32(pnx_sp0 + (-728));
    xi_st32(XI_PTR(unsigned char *, ebp) + (16), (uint32_t)(t82));
    *out_ebx = xi_ld32(pnx_sp0 + (-716));
    *out_esi = xi_ld32(pnx_sp0 + (-724));
    *out_edi = t83;
    *out_ebp = xi_ld32(pnx_sp0 + (-720));
    return;
}
