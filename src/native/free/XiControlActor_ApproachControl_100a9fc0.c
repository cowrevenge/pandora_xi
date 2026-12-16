/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a9fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_ApproachControl_100a9fc0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiControlActor_GetApproachPoint_100aa4e0.h"
#include "XiSkeletonActor_GetAttackReach_100d4b90.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "fn_10026e90_10026e90.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_sub_10027120.h"

void XiControlActor_ApproachControl(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[144];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 104;
double d11;
    double d14;
    double d15;
    double d18;
    double d19;
    double d20;
    double d21;
    double d3;
    double d30;
    double d34;
    double d35;
    double d36;
    double d38;
    double d4;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d51;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    double loc_2c_f;
    uint32_t loc_38;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t37;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t52;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x100a9fccu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_100a9fcc;
    case 0x100aa000u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_100aa000;
    case 0x100aa005u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100aa005;
    case 0x100aa019u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100aa019;
    case 0x100aa028u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100aa028;
    case 0x100aa038u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100aa038;
    case 0x100aa04au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100aa04a;
    case 0x100aa07fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100aa07f;
    case 0x100aa08cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100aa08c;
    case 0x100aa0a8u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_100aa0a8;
    case 0x100aa0adu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100aa0ad;
    case 0x100aa0c1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100aa0c1;
    case 0x100aa0d0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100aa0d0;
    case 0x100aa0e0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100aa0e0;
    case 0x100aa0f5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100aa0f5;
    case 0x100aa108u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100aa108;
    case 0x100aa11eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100aa11e;
    case 0x100aa12fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100aa12f;
    case 0x100aa145u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100aa145;
    case 0x100aa14fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100aa14f;
    case 0x100aa169u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100aa169;
    case 0x100aa179u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100aa179;
    case 0x100aa1aau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_100aa1aa;
    default: break;
    }
E_100a9fc0:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-76), xi_ld32(pnx_sp0 + (-52)));
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t2 = machine_edx;
    d3 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    edx = t2;
    x0 = d3;
E_100a9fcc:
    xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)x0));
    d4 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (264)) - (double)(float)x0);
    xi_stf32(self + (264), (float)((float)d4));
    t5 = xi_ld32(self + (272));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    if (!(d4 <= (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = t5;
        loc_2c_f = (double)(float)x0;
        loc_38 = t5;
        goto L_100aa0a8;
    }
    eax = t5;
    loc_38 = t5;
E_100aa000:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    (XiControlActor_GetApproachPoint((uint32_t)(uintptr_t)(pnx_sp0 + (-28)), (uint32_t)(uintptr_t)(self), loc_38, ecx, edi, edx, 0u, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t6 = in_ecx;
    ecx = t6;
E_100aa005:
    t7 = arg_0x4;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t8 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), XI_CAST(uint32_t *, t7)), 0u);
    eax = t8;
    edi = t7;
E_100aa019:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-64)));
    t9 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), &pnx_callee_st, &pnx_callee_top, 0u);
    t10 = machine_edx;
    d11 = xi_fpop(pnx_st, pnx_top);
    eax = t9;
    edx = t10;
    x0 = d11;
E_100aa028:
    arg_0x4 = xi_as_u32((float)((float)xi_fr(pnx_fcw, sqrt(x0))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-52)));
    XiSkeletonActor_GetAttackReach((unsigned char *)(uintptr_t)(uintptr_t)(self), edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t12 = in_ecx;
    t13 = machine_edx;
    d14 = xi_fpop(pnx_st, pnx_top);
    ecx = t12;
    edx = t13;
    x0 = d14;
E_100aa038:
    d15 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) - x0);
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    arg_0x4 = xi_as_u32((float)((float)d15));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t16 = (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t17 = machine_edx;
    eax = t16;
    edx = t17;
E_100aa04a:
    d18 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) * (double)xi_as_f32(arg_0x4));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5c4u));
    d19 = xi_fr(pnx_fcw, d18 + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((float)d19));
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-36)) * (double)xi_as_f32(arg_0x4)) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)));
    xi_stf32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)((float)d20));
    d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-32)) * (double)xi_as_f32(arg_0x4)) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (8)));
    xi_stf32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)((float)d21));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5c4u);
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-56)));
    t22 = (uint32_t)(uintptr_t)((fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5c4u), edi, &pnx_callee_edx), 0u));
    t23 = in_ecx;
    eax = t22;
    ecx = t23;
E_100aa07f:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5fcu));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-64)));
    t24 = (uint32_t)(uintptr_t)((fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5fcu), edi, &pnx_callee_edx), 0u));
    eax = t24;
E_100aa08c:
    xi_st32(self + (1544), (uint32_t)(0x3f800000u));
    xi_st8(self + (259), (uint8_t)(0u));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    return;
L_100aa0a8: ;
E_100aa0a8:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-52)));
    (XiControlActor_GetApproachPoint((uint32_t)(uintptr_t)(pnx_sp0 + (-28)), (uint32_t)(uintptr_t)(self), loc_38, ecx, edi, edx, 0u, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t25 = in_ecx;
    ecx = t25;
E_100aa0ad:
    t26 = arg_0x4;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t27 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), XI_CAST(uint32_t *, t26)), 0u);
    eax = t27;
    edi = t26;
E_100aa0c1:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-64)));
    t28 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), &pnx_callee_st, &pnx_callee_top, 0u);
    t29 = machine_edx;
    d30 = xi_fpop(pnx_st, pnx_top);
    eax = t28;
    edx = t29;
    x0 = d30;
E_100aa0d0:
    arg_0x4 = (float)((float)xi_fr(pnx_fcw, sqrt(x0)));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-52)));
    t31 = (uint32_t)(uintptr_t)(XiSkeletonActor_GetAttackReach((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx));
    t32 = in_ecx;
    t33 = machine_edx;
    d34 = xi_fpop(pnx_st, pnx_top);
    eax = t31;
    ecx = t32;
    edx = t33;
    x0 = d34;
E_100aa0e0:
    d35 = xi_fr(pnx_fcw, (double)arg_0x4 - x0);
    arg_0x4 = (float)((float)d35);
    if (!(d35 < (double)(XI_GLOBAL(uint32_t, 0x10329a18u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d35, (double)(XI_GLOBAL(uint32_t, 0x10329a18u)), (*pnx_top), 0u, in_fswx);
        goto L_100aa11e;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d35, (double)(XI_GLOBAL(uint32_t, 0x10329a18u)), (*pnx_top), 0u, in_fswx);
E_100aa0f5:
    d36 = (double)arg_0x4;
    if ((xi_fsw(d36, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d36, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_100aa11e;
    }
E_100aa108:
    t37 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(self + (264), (uint32_t)(0u));
    xi_st8(self + (259), (uint8_t)(0u));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = t37;
    return;
L_100aa11e: ;
E_100aa11e:
    d38 = (double)arg_0x4;
    if (!(d38 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))) goto L_100aa145;
E_100aa12f:
    t39 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(self + (264), (uint32_t)(0u));
    xi_st8(self + (259), (uint8_t)(0u));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = t39;
    return;
L_100aa145: ;
E_100aa145:
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t40 = (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t41 = machine_edx;
    eax = t40;
    edx = t41;
E_100aa14f:
    d42 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-44)) * (double)xi_ldf32(self + (268)));
    d43 = (double)arg_0x4;
    if ((xi_fsw(d42, d43, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d42, d43, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d42;
    }
    else
    {
        eax = xi_fsw(d42, d43, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d42;
E_100aa169:
        d44 = (double)arg_0x4;
        xi_st32(self + (264), (uint32_t)(0u));
        x0 = d44;
    }
E_100aa179:
    d45 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((float)d45));
    d46 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-36)) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)));
    xi_stf32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)((float)d46));
    d47 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(pnx_sp0 + (-32))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (8)));
    xi_stf32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)((float)d47));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xe4u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), (uint32_t)(uintptr_t)(self + 0xe4u), eax, edx, &pnx_callee_eax, &pnx_callee_edx);
E_100aa1aa:
    t48 = xi_ld32(pnx_sp0 + (-16));
    t49 = xi_ld32(pnx_sp0 + (-8));
    t50 = xi_ld32(pnx_sp0 + (-4));
    d51 = xi_fr(pnx_fcw, atan2((double)xi_ldf32(pnx_sp0 + (-32)), (double)xi_ldf32(pnx_sp0 + (-40))));
    xi_st32(self + (228), (uint32_t)(t48));
    xi_st32(self + (236), (uint32_t)(t49));
    xi_st32(self + (240), (uint32_t)(t50));
    t52 = xi_ld32(pnx_sp0 + (-52));
    xi_stf32(self + (232), (float)((float)-d51));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = t52;
    return;
}
