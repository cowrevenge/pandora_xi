/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10215120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr_10215120.h"
#include "CTkHelp_SetHelpString_wrapper_shared_step_10216a50.h"
#include "fn_10312090_10312090.h"
#include "fn_10315210_10315210.h"
#include "game_forward_indirect_t_step_sys_get_frame_delta_clamped_102164c0.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr_inner_step_10212160.h"
#include "pol_do_sys_get_frame_delta_clamped_102160a0.h"
#include "pol_viewer_api_slot_a28_wrapper_10216090.h"

uint32_t menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2074u;
uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_2060;
    uint32_t loc_2064;
    uint32_t sf;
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
    uint32_t t3;
    uint32_t t30;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10215142u: ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8292)); in_ebx = xi_ld32(pnx_sp0 + (-8288)); *out_ebx = xi_ld32(pnx_sp0 + (-8288)); *out_esi = xi_ld32(pnx_sp0 + (-8292)); goto E_10215142;
    case 0x10215149u: ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8292)); in_ebx = xi_ld32(pnx_sp0 + (-8288)); *out_ebx = xi_ld32(pnx_sp0 + (-8288)); *out_esi = xi_ld32(pnx_sp0 + (-8292)); goto E_10215149;
    case 0x10215150u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8292)); in_ebx = xi_ld32(pnx_sp0 + (-8288)); *out_ebx = xi_ld32(pnx_sp0 + (-8288)); *out_esi = xi_ld32(pnx_sp0 + (-8292)); goto E_10215150;
    case 0x1021519fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021519f;
    case 0x102151a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; sf = in_sf; goto E_102151a5;
    case 0x102151d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; sf = in_sf; goto E_102151d5;
    case 0x102151e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; sf = in_sf; goto E_102151e0;
    case 0x102151e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; sf = in_sf; goto E_102151e4;
    case 0x102151eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; sf = in_sf; goto E_102151ee;
    case 0x102151f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; sf = in_sf; goto E_102151f1;
    case 0x102151fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; sf = in_sf; goto E_102151fa;
    case 0x10215215u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10215215;
    case 0x10215226u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10215226;
    case 0x1021522bu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021522b;
    case 0x10215239u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10215239;
    case 0x1021527au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021527a;
    case 0x10215292u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10215292;
    case 0x102152bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_102152bb;
    case 0x102152cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_102152cd;
    case 0x10215318u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10215318;
    case 0x10215322u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10215322;
    case 0x10215348u: ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8292)); in_ebx = xi_ld32(pnx_sp0 + (-8288)); *out_ebx = xi_ld32(pnx_sp0 + (-8288)); *out_esi = xi_ld32(pnx_sp0 + (-8292)); goto E_10215348;
    case 0x10215354u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10215354;
    case 0x1021536du: ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8292)); in_ebx = xi_ld32(pnx_sp0 + (-8288)); *out_ebx = xi_ld32(pnx_sp0 + (-8288)); *out_esi = xi_ld32(pnx_sp0 + (-8292)); goto E_1021536d;
    case 0x10215378u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10215378;
    case 0x1021537fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021537f;
    case 0x10215386u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10215386;
    case 0x1021538au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021538a;
    case 0x1021538cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021538c;
    case 0x1021538fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; zf = in_zf; sf = in_sf; loc_2064 = xi_ld32(pnx_sp0 + (-8292)); loc_2060 = xi_ld32(pnx_sp0 + (-8288)); goto E_1021538f;
    default: break;
    }
E_10215120:
    xi_st32(pnx_sp0 + (-8288), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8292), (uint32_t)(in_esi));
    if (xi_ld8(self + (276)) == 0u) goto L_1021536d;
    ecx = xi_ld8(self + (276));
E_10215142:
    if (ecx == 1u) goto L_10215348;
    ecx = ecx - 1u;
E_10215149:
    if (ecx != 1u)
    {
        eax = 0u;
        loc_2060 = in_ebx;
        loc_2064 = in_esi;
        goto L_1021538f;
    }
E_10215150:
    xi_st32(pnx_sp0 + (-8296), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8300), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8284))));
    xi_st32(pnx_sp0 + (-8284), (uint32_t)(0x1033bcf0u));
    xi_st32(pnx_sp0 + (-8276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8268), (uint32_t)(0u));
    t1 = xi_ld32(self + (312));
    xi_st16(pnx_sp0 + (-8264), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-8262), (uint16_t)(0u));
    xi_st8(pnx_sp0 + (-8260), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-8004), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-4004), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-8280), (uint32_t)(t1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2064u);
    t2 = (uint32_t)(uintptr_t)(pol_do_sys_get_frame_delta_clamped(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8284)), 0u, in_df, t1, in_ebp, in_ebx, edi, (*out_edx), in_esi, sf, zf, in_ebp, in_ebx, edi, in_esi, (pnx_sp0_src - 0x14u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t3 = (*out_ecx);
    if ((int32_t)t2 < 0)
    {
        eax = t2;
        goto L_1021538c;
    }
    eax = t2;
    ecx = t3;
    zf = t2 == 0u;
    sf = (int32_t)t2 < 0;
E_1021519f:
    if (zf || sf)
    {
        loc_2060 = xi_ld32(pnx_sp0 + (-8288));
        loc_2064 = xi_ld32(pnx_sp0 + (-8292));
        goto L_1021538f;
    }
E_102151a5:
    xi_st32(pnx_sp0 + (-8296), (uint32_t)(0xfa0u));
    xi_st32(pnx_sp0 + (-8300), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8004))));
    xi_st32(pnx_sp0 + (-8304), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4000))));
    xi_st32(self + (324), (uint32_t)(1u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2064u);
    t4 = fn_10312090((uint32_t)(pnx_sp0_src + (uint32_t)(-4000)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8004)), 0xfa0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4000)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t4;
    ecx = 0u;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8004));
L_102151d5: ;
E_102151d5:
    if (xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(pnx_sp0_src + (uint32_t)(-4000)))) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(pnx_sp0_src + (uint32_t)(-4000))));
        goto L_102151fa;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(pnx_sp0_src + (uint32_t)(-4000))));
E_102151e0:
    if ((uint8_t)eax != 0xdu) goto L_102151ee;
E_102151e4:
    if (xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(pnx_sp0_src + (uint32_t)(-3999)))) == 0xau) goto L_102151f1;
L_102151ee: ;
E_102151ee:
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)eax));
    edx = edx + 1u;
L_102151f1: ;
E_102151f1:
    if ((int32_t)(ecx + 1u) < 3998)
    {
        ecx = ecx + 1u;
        goto L_102151d5;
    }
L_102151fa: ;
E_102151fa:
    xi_st32(pnx_sp0 + (-8296), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-8300), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-8304), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8004))));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2064u);
    t5 = fn_10315210(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8004))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8004)), 0xau, eax, 0u, 0u, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    if (t5 == 0u)
    {
        edx = t6;
        goto L_10215292;
    }
    edi = t5;
L_10215215: ;
E_10215215:
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
    if (edi - 1u <= (uint32_t)(pnx_sp0_src + (uint32_t)(-8004)))
    {
        edi = edi + 1u;
        goto L_10215239;
    }
    eax = edi - 1u;
    edi = edi + 1u;
L_10215226: ;
E_10215226:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0x20u) goto L_10215239;
E_1021522b:
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
    if (eax - 1u > (uint32_t)(pnx_sp0_src + (uint32_t)(-8004)))
    {
        eax = eax - 1u;
        goto L_10215226;
    }
L_10215239: ;
E_10215239:
    xi_st32(pnx_sp0 + (-8300), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8284))));
    *out_eax = xi_ld32(self + (324));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8284));
    t7 = xi_ld32(self + (324));
    pnx_esp = pnx_sp0_src - 0x2068u;
    t8 = (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr_inner_step((uint32_t)(uintptr_t)(xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t7 * 4u + 0x8cu))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8284)), (uint32_t)(uintptr_t)(xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t7 * 4u + 0x8cu))), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-8300), (uint32_t)(0xfa0u));
    xi_st32(pnx_sp0 + (-8304), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-8308), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8004))));
    *out_edx = t9;
    fn_10312090((uint32_t)(pnx_sp0_src + (uint32_t)(-8004)), edi, 0xfa0u, t8, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    t11 = xi_ld32(self + (324)) + 1u;
    xi_st32(self + (324), (uint32_t)(t11));
    if ((int32_t)t11 >= 29)
    {
        edx = t10;
        goto L_10215292;
    }
    eax = t11;
    ecx = t11;
E_1021527a:
    xi_st32(pnx_sp0 + (-8300), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-8304), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8004))));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8004));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2064u);
    t12 = fn_10315210(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-8004)), 0xau, eax, 0u, 0u, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = (*out_edx);
    if (t12 != 0u)
    {
        edi = t12;
        goto L_10215215;
    }
    edx = t13;
L_10215292: ;
E_10215292:
    xi_st32(pnx_sp0 + (-8300), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8284))));
    t14 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (324)) * 4u + 0x8cu));
    pnx_esp = pnx_sp0_src - 0x2068u;
    (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr_inner_step(t14, (uint32_t)(pnx_sp0_src + (uint32_t)(-8284)), t14, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_ecx);
    t16 = xi_ld32(self + (324)) + 1u;
    t17 = xi_ld32(pnx_sp0 + (-8296));
    xi_st32(self + (324), (uint32_t)(t16));
    eax = 0u;
    ecx = t15;
    edx = t16;
    edi = t17;
L_102152bb: ;
E_102152bb:
    t18 = xi_ld8(XI_PTR(unsigned char *, 0x10350e4cu + eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(pnx_sp0_src + (uint32_t)(-8004))), (uint8_t)((uint8_t)t18));
    if ((uint8_t)t18 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t18;
        goto L_102152bb;
    }
E_102152cd:
    xi_st32(pnx_sp0 + (-8296), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8284))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2064u);
    (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr_inner_step((uint32_t)(uintptr_t)(xi_ld32(XI_PTRP(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)(self) + 0x8cu))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8284)), (uint32_t)(uintptr_t)(xi_ld32(XI_PTRP(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)(self) + 0x8cu))), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-8296), (uint32_t)(4u));
    t20 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (324)) * 4u + 0x8cu));
    t21 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (324)) * 4u + 0x8cu))) + (41));
    xi_st8(XI_PTR(unsigned char *, t20) + (41), (uint8_t)((t21 & 0xfeu) ^ 1u));
    t22 = xi_ld32(self + (324)) + 1u;
    xi_st32(self + (324), (uint32_t)(t22));
    *out_eax = t20;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
    t23 = (XI_GLOBAL(uint32_t, 0x10664530u));
    t24 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, (*out_ecx)), 4u, edx, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_ecx);
    eax = t24;
    ecx = t25;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8004));
L_10215318: ;
E_10215318:
    t26 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t26));
    if ((uint8_t)t26 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t26;
        edx = edx + 1u;
        goto L_10215318;
    }
    edx = edx + 1u;
E_10215322:
    xi_st32(pnx_sp0 + (-8296), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8284))));
    xi_st32(pnx_sp0 + (-8280), (uint32_t)(0x7fffffffu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2064u);
    (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr_inner_step((uint32_t)(uintptr_t)(xi_ld32(self + (140))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8284)), (uint32_t)(uintptr_t)(xi_ld32(self + (140))), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-8288));
    *out_esi = xi_ld32(pnx_sp0 + (-8292));
    *out_edi = edi;
    return 1u;
L_10215348: ;
E_10215348:
    xi_st32(pnx_sp0 + (-8296), (uint32_t)(0u));
    *out_eax = 0u;
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2064u);
    t27 = (pol_viewer_api_slot_a28_wrapper(0u, ecx, (uint32_t *)(uintptr_t)(ecx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t28 = (*out_ecx);
    if (t27 == 0u)
    {
        eax = t27;
        goto L_1021538c;
    }
    ecx = t28;
L_10215354: ;
E_10215354:
    xi_st8(self + (276), (uint8_t)((uint8_t)(xi_ld8(self + (276)) + 1u)));
    *out_ebx = xi_ld32(pnx_sp0 + (-8288));
    *out_esi = xi_ld32(pnx_sp0 + (-8292));
    *out_edi = in_edi;
    return 0u;
L_1021536d: ;
E_1021536d:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2064u);
    t29 = (uint32_t)(uintptr_t)(game_forward_indirect_t_step_sys_get_frame_delta_clamped(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, edi, (*out_edx), in_esi, edi, in_esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t30 = (*out_ecx);
    if ((int32_t)t29 < 0)
    {
        eax = t29;
        goto L_1021538c;
    }
    eax = t29;
    ecx = t30;
E_10215378:
    if (eax == 0x7ffffffeu) goto L_1021538c;
E_1021537f:
    if (eax == 0x7fffffffu) goto L_1021538c;
E_10215386:
    if ((int32_t)eax <= 0)
    {
        loc_2060 = xi_ld32(pnx_sp0 + (-8288));
        loc_2064 = xi_ld32(pnx_sp0 + (-8292));
        goto L_1021538f;
    }
E_1021538a:
    goto L_10215354;
L_1021538c: ;
E_1021538c:
    eax = 0xffffffffu;
    loc_2060 = xi_ld32(pnx_sp0 + (-8288));
    loc_2064 = xi_ld32(pnx_sp0 + (-8292));
L_1021538f: ;
E_1021538f:
    *out_ebx = loc_2060;
    *out_esi = loc_2064;
    *out_edi = in_edi;
    return eax;
    return eax;
}
