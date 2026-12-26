/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10184c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_10184c90_10184c90.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "ZoneMap_SetOverlayProjection_10177420.h"
#include "dbg_draw_1016c060.h"
#include "matrix44_set_identity_b_10175740.h"
#include "scenery_set_depth_bias_10177400.h"

void VCalibrate2_fn_10184c90(uint32_t pnx_entry, struct VCalibrate2 *self, uint32_t arg1, uint32_t arg2, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, float arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xe4u;
double d28;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_c4;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10184ca7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-196)); *out_esi = xi_ld32(pnx_sp0 + (-196)); goto E_10184ca7;
    case 0x10184caeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-196)); *out_esi = xi_ld32(pnx_sp0 + (-196)); goto E_10184cae;
    case 0x10184cb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-196)); *out_esi = xi_ld32(pnx_sp0 + (-196)); goto E_10184cb1;
    case 0x10184cc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184cc5;
    case 0x10184cddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184cdd;
    case 0x10184cf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184cf3;
    case 0x10184d09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184d09;
    case 0x10184d1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184d1f;
    case 0x10184d35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184d35;
    case 0x10184d4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184d4d;
    case 0x10184d65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184d65;
    case 0x10184d7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184d7b;
    case 0x10184d92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184d92;
    case 0x10184d9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184d9c;
    case 0x10184db8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184db8;
    case 0x10184dbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184dbf;
    case 0x10184dc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184dc1;
    case 0x10184dccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184dcc;
    case 0x10184dcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184dcf;
    case 0x10184de3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184de3;
    case 0x10184dfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184dfa;
    case 0x10184e0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184e0e;
    case 0x10184e98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184e98;
    case 0x10184ec9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184ec9;
    case 0x10184ed3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184ed3;
    case 0x10184f0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184f0b;
    case 0x10184f23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184f23;
    case 0x10184f39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184f39;
    case 0x10184f52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184f52;
    case 0x10184f67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184f67;
    case 0x10184f7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184f7d;
    case 0x10184f93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct VCalibrate2 *, machine_esi); goto E_10184f93;
    case 0x10184f9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10184f9d;
    case 0x10184fb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10184fb9;
    case 0x10184fc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10184fc3;
    case 0x10184fceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10184fce;
    case 0x10184fd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_10184fd1;
    default: break;
    }
E_10184c90:
    xi_st32(pnx_sp0 + (-196), (uint32_t)(in_esi));
    if ((self->field_0x343e4) == 0u)
    {
        loc_c4 = in_esi;
        goto L_10184fd1;
    }
    eax = (self->field_0x343e4);
E_10184ca7:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (64)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (64));
    }
    else
    {
E_10184cae:
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
    }
E_10184cb1:
    xi_st32(pnx_sp0 + (-200), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t1));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xc4u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t1), 0u, (uint32_t)(uintptr_t)(ecx));
    t3 = (*out_edx);
    edx = t3;
E_10184cc5:
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x89u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xc4u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), (uint32_t)(uintptr_t)(t4), 0x89u, 0u);
E_10184cdd:
    xi_st32(pnx_sp0 + (-200), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x1bu));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t5));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xc4u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), (uint32_t)(uintptr_t)(t5), 0x1bu, 1u);
E_10184cf3:
    xi_st32(pnx_sp0 + (-200), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x13u));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t6));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xc4u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))), (uint32_t)(uintptr_t)(t6), 0x13u, 1u);
E_10184d09:
    xi_st32(pnx_sp0 + (-200), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x14u));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t7));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xc4u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), (uint32_t)(uintptr_t)(t7), 0x14u, 4u);
E_10184d1f:
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x1cu));
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xc4u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (0))), (uint32_t)(uintptr_t)(t8), 0x1cu, 0u);
E_10184d35:
    xi_st32(pnx_sp0 + (-200), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x11u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(t9));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xc4u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t9) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))), (uint32_t)(uintptr_t)(t9), 0u, 0x11u, 1u);
E_10184d4d:
    xi_st32(pnx_sp0 + (-200), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(t10));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xc4u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), (uint32_t)(uintptr_t)(t10), 0u, 0x10u, 1u);
E_10184d65:
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0xeu));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t11));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xc4u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t11) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (0))), (uint32_t)(uintptr_t)(t11), 0xeu, 0u);
E_10184d7b:
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0x142u));
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(t12));
    *out_eax = t12;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t13 = xi_ld32(XI_PTR(unsigned char *, t12) + (0));
    t14 = (XI_GLOBAL(uint32_t, 0x1045666cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xc4u);
    t15 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(t12), 0x142u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_10184d92:
    if ((self->field_0x39598) == 0u)
    {
E_10184dc1:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-200), (uint32_t)((XI_GLOBAL(uint32_t, 0x10631c88u))));
        *out_eax = (XI_GLOBAL(uint32_t, 0x10631c88u));
        *out_ecx = ecx;
        *out_edx = edx;
        t24 = (XI_GLOBAL(uint32_t, 0x10631c88u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xc4u);
        t25 = (scenery_set_depth_bias(t24, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t26 = (*out_ecx);
        t27 = (*out_edx);
        eax = t25;
        ecx = t26;
        edx = t27;
E_10184dcc: ;
    }
    else
    {
E_10184d9c:
        xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        xi_st32(pnx_sp0 + (-204), (uint32_t)(3u));
        t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-208), (uint32_t)(t18));
        *out_eax = t18;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xc4u);
        t19 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (152))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t18), 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
E_10184db8:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x58u;
        t21 = (ZoneMap_SetOverlayProjection(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-196))), xi_ld32(pnx_sp0 + (-192)), (pnx_esp - 0x70u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx), 0u);
        t22 = (*out_ecx);
        t23 = (*out_edx);
        eax = t21;
        ecx = t22;
        edx = t23;
E_10184dbf: ;
    }
E_10184dcf:
    d28 = (double)arg_0x8;
    if (d28 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
E_10184dfa:
        XI_GLOBAL(uint32_t, 0x10377358u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x10377350u) = (uint32_t)(0x3f800000u);
;
    }
    else
    {
E_10184de3:
        XI_GLOBAL(uint32_t, 0x10377358u) = (uint32_t)(arg2);
;
        XI_GLOBAL(uint32_t, 0x10377350u) = (uint32_t)(arg2);
;
        ecx = arg2;
        edx = arg2;
    }
E_10184e0e:
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0x3f800000u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xc4u);
    *out_eax = (matrix44_set_identity_b((uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10184e98:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-128), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377350u))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-108), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377354u))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-88), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377358u))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))));
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-192));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-192));
    pnx_esp = pnx_sp0_src - 0xc8u;
    t29 = (dbg_draw((uint32_t)(pnx_sp0_src + (uint32_t)(-192)), (uint32_t)(pnx_sp0_src + (uint32_t)(-192)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0u, 0u, 0u, (pnx_esp - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(-192)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
E_10184ec9:
    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    pnx_esp = pnx_sp0_src - 0xd4u;
    *out_eax = (matrix44_set_identity_b((uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10184ed3:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-80), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    t31 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t31));
    t32 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))));
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-192));
    pnx_esp = pnx_sp0_src - 0xd8u;
    *out_eax = (dbg_draw((uint32_t)(pnx_sp0_src + (uint32_t)(-192)), (uint32_t)(pnx_sp0_src + (uint32_t)(-192)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0u, 0u, 0u, (pnx_esp - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(-192)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t33 = (*out_edx);
    edx = t33;
E_10184f0b:
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x100u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-192));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xc4u);
    t34 = (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 0x100u, (uint32_t)(pnx_sp0_src + (uint32_t)(-192)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
E_10184f23:
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x10377360u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(5u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xc4u);
    *out_eax = KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 5u, 2u, 0x10377360u, 0x18u, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
E_10184f39:
    xi_st32(pnx_sp0 + (-200), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x89u));
    t36 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t36));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t36) + (0));
    t37 = xi_ld32(XI_PTR(unsigned char *, t36) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xc4u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(uintptr_t)(t36), 0x89u, 1u);
    t38 = (*out_edx);
    edx = t38;
E_10184f52:
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x1bu));
    t39 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t39));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xc4u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t39) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t39) + (0))), (uint32_t)(uintptr_t)(t39), 0x1bu, 0u);
E_10184f67:
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x1cu));
    t40 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t40));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xc4u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t40) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t40) + (0))), (uint32_t)(uintptr_t)(t40), 0x1cu, 0u);
E_10184f7d:
    xi_st32(pnx_sp0 + (-200), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0xeu));
    t41 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t41));
    *out_eax = t41;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t42 = xi_ld32(XI_PTR(unsigned char *, t41) + (0));
    t43 = (XI_GLOBAL(uint32_t, 0x1045666cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xc4u);
    t44 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t42) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t42), (uint32_t)(uintptr_t)(t41), 0xeu, 1u);
    t45 = (*out_ecx);
    t46 = (*out_edx);
    eax = t44;
    ecx = t45;
    edx = t46;
E_10184f93:
    if ((self->field_0x39598) == 0u) goto L_10184fc3;
E_10184f9d:
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(3u));
    t47 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t47));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xc4u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t47), 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
E_10184fb9:
    *out_esi = xi_ld32(pnx_sp0 + (-196));
    return;
L_10184fc3: ;
E_10184fc3:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-200), (uint32_t)((XI_GLOBAL(uint32_t, 0x10621c00u))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xc4u);
    *out_eax = (scenery_set_depth_bias((XI_GLOBAL(uint32_t, 0x10621c00u)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10184fce:
    loc_c4 = xi_ld32(pnx_sp0 + (-196));
L_10184fd1: ;
E_10184fd1:
    *out_esi = loc_c4;
    return;
}
