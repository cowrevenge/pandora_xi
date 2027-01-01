/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10213ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_pol_viewer_api_slot_a28_wrapper_10213ce0.h"
#include "CTkHelp_SetHelpString_wrapper_shared_step_10216a50.h"
#include "XiTextInputContext_do_quest_number_format_reset_shared_step_10212120.h"
#include "game_call_helper_indirect_h_shared_step_102140a0.h"
#include "game_forward_indirect_t_step_sys_get_frame_delta_clamped_102164c0.h"
#include "pol_do_sys_get_frame_delta_clamped_102160a0.h"
#include "pol_viewer_api_slot_a28_wrapper_10216090.h"

uint32_t menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_pol_viewer_api_slot_a28_wrapper(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10c0;
    uint32_t loc_10c4;
    uint32_t loc_10c8;
    uint32_t loc_10cc;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
    case 0x10213d04u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-4300)); in_esi = xi_ld32(pnx_sp0 + (-4296)); in_ebp = xi_ld32(pnx_sp0 + (-4292)); in_ebx = xi_ld32(pnx_sp0 + (-4288)); *out_ebp = xi_ld32(pnx_sp0 + (-4292)); *out_ebx = xi_ld32(pnx_sp0 + (-4288)); *out_edi = xi_ld32(pnx_sp0 + (-4300)); *out_esi = xi_ld32(pnx_sp0 + (-4296)); goto E_10213d04;
    case 0x10213d0cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-4300)); in_esi = xi_ld32(pnx_sp0 + (-4296)); in_ebp = xi_ld32(pnx_sp0 + (-4292)); in_ebx = xi_ld32(pnx_sp0 + (-4288)); *out_ebp = xi_ld32(pnx_sp0 + (-4292)); *out_ebx = xi_ld32(pnx_sp0 + (-4288)); *out_edi = xi_ld32(pnx_sp0 + (-4300)); *out_esi = xi_ld32(pnx_sp0 + (-4296)); goto E_10213d0c;
    case 0x10213d0fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-4300)); in_esi = xi_ld32(pnx_sp0 + (-4296)); in_ebp = xi_ld32(pnx_sp0 + (-4292)); in_ebx = xi_ld32(pnx_sp0 + (-4288)); *out_ebp = xi_ld32(pnx_sp0 + (-4292)); *out_ebx = xi_ld32(pnx_sp0 + (-4288)); *out_edi = xi_ld32(pnx_sp0 + (-4300)); *out_esi = xi_ld32(pnx_sp0 + (-4296)); goto E_10213d0f;
    case 0x10213d14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; sf = in_sf; loc_10cc = xi_ld32(pnx_sp0 + (-4300)); loc_10c8 = xi_ld32(pnx_sp0 + (-4296)); loc_10c4 = xi_ld32(pnx_sp0 + (-4292)); loc_10c0 = xi_ld32(pnx_sp0 + (-4288)); goto E_10213d14;
    case 0x10213d25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; sf = in_sf; loc_10cc = xi_ld32(pnx_sp0 + (-4300)); loc_10c8 = xi_ld32(pnx_sp0 + (-4296)); loc_10c4 = xi_ld32(pnx_sp0 + (-4292)); loc_10c0 = xi_ld32(pnx_sp0 + (-4288)); goto E_10213d25;
    case 0x10213d39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; sf = in_sf; loc_10cc = xi_ld32(pnx_sp0 + (-4300)); loc_10c8 = xi_ld32(pnx_sp0 + (-4296)); loc_10c4 = xi_ld32(pnx_sp0 + (-4292)); loc_10c0 = xi_ld32(pnx_sp0 + (-4288)); goto E_10213d39;
    case 0x10213d49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; sf = in_sf; goto E_10213d49;
    case 0x10213d6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_10cc = xi_ld32(pnx_sp0 + (-4300)); loc_10c8 = xi_ld32(pnx_sp0 + (-4296)); loc_10c4 = xi_ld32(pnx_sp0 + (-4292)); loc_10c0 = xi_ld32(pnx_sp0 + (-4288)); goto E_10213d6e;
    case 0x10213dbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10213dbe;
    case 0x10213dc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10213dc0;
    case 0x10213dd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10213dd7;
    case 0x10213de3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10213de3;
    case 0x10213e1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_10cc = xi_ld32(pnx_sp0 + (-4300)); loc_10c8 = xi_ld32(pnx_sp0 + (-4296)); loc_10c4 = xi_ld32(pnx_sp0 + (-4292)); loc_10c0 = xi_ld32(pnx_sp0 + (-4288)); goto E_10213e1a;
    case 0x10213e5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; sf = in_sf; goto E_10213e5c;
    case 0x10213e66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; sf = in_sf; goto E_10213e66;
    case 0x10213e68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_10cc = xi_ld32(pnx_sp0 + (-4300)); loc_10c8 = xi_ld32(pnx_sp0 + (-4296)); loc_10c4 = xi_ld32(pnx_sp0 + (-4292)); loc_10c0 = xi_ld32(pnx_sp0 + (-4288)); goto E_10213e68;
    case 0x10213eaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; sf = in_sf; goto E_10213eaa;
    case 0x10213eb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; sf = in_sf; goto E_10213eb4;
    case 0x10213ee5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10213ee5;
    case 0x10213eedu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-4300)); in_esi = xi_ld32(pnx_sp0 + (-4296)); in_ebp = xi_ld32(pnx_sp0 + (-4292)); in_ebx = xi_ld32(pnx_sp0 + (-4288)); *out_ebp = xi_ld32(pnx_sp0 + (-4292)); *out_ebx = xi_ld32(pnx_sp0 + (-4288)); *out_edi = xi_ld32(pnx_sp0 + (-4300)); *out_esi = xi_ld32(pnx_sp0 + (-4296)); goto E_10213eed;
    case 0x10213f0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; sf = in_sf; goto E_10213f0b;
    case 0x10213f12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; sf = in_sf; goto E_10213f12;
    case 0x10213f19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; sf = in_sf; goto E_10213f19;
    case 0x10213f21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; sf = in_sf; goto E_10213f21;
    case 0x10213f26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; sf = in_sf; goto E_10213f26;
    case 0x10213f30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; sf = in_sf; goto E_10213f30;
    case 0x10213f57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10213f57;
    case 0x10213f94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10213f94;
    case 0x10213f9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10213f9f;
    case 0x10213fa9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10213fa9;
    case 0x10213fabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10213fab;
    case 0x10213fb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10213fb2;
    case 0x10213fbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10213fbd;
    case 0x10213fc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10213fc7;
    case 0x10213fc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10213fc9;
    case 0x10213fd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10213fd4;
    case 0x10213fdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10213fde;
    case 0x1021401du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; sf = in_sf; goto E_1021401d;
    case 0x10214024u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_10cc = xi_ld32(pnx_sp0 + (-4300)); loc_10c8 = xi_ld32(pnx_sp0 + (-4296)); loc_10c4 = xi_ld32(pnx_sp0 + (-4292)); loc_10c0 = xi_ld32(pnx_sp0 + (-4288)); goto E_10214024;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4288), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-4292), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-4296), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4300), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x114u)) == 0u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x114u));
        goto L_10213eed;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x114u));
    E_10213d04: ;
    if (eax == 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        loc_10c0 = in_ebx;
        loc_10c4 = in_ebp;
        loc_10c8 = in_esi;
        loc_10cc = in_edi;
        goto L_10213d14;
    }
    eax = eax - 1u;
    E_10213d0c: ;
    if (eax == 1u)
    {
        edx = in_edx;
        loc_10c0 = in_ebx;
        loc_10c4 = in_ebp;
        loc_10c8 = in_esi;
        loc_10cc = in_edi;
        goto L_10213d6e;
    }
    eax = eax - 1u;
    E_10213d0f: ;
    edx = in_edx;
    edi = 0u;
    loc_10c0 = in_ebx;
    loc_10c4 = in_ebp;
    loc_10c8 = in_esi;
    loc_10cc = in_edi;
L_10214024: ;
    E_10214024: ;
    xi_st32(pnx_sp0 + (-4304), (uint32_t)(0x80404040u));
    xi_st32(pnx_sp0 + (-4308), (uint32_t)(0u));
    { pnx_callee_eax = (*out_eax); (game_call_helper_indirect_h_shared_step(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, 0x80404040u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x10d8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    *out_ebx = xi_ld32(pnx_sp0 + (-4288));
    *out_esi = xi_ld32(pnx_sp0 + (-4296));
    *out_edi = xi_ld32(pnx_sp0 + (-4300));
    *out_ebp = xi_ld32(pnx_sp0 + (-4292));
    return edi;
L_10213d14: ;
    E_10213d14: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x116u)) >= 0x1eu)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x116u));
        goto L_10213e1a;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x116u));
    E_10213d25: ;
    if ((int32_t)(uint16_t)eax >= (int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x130u)) - 1u))
    {
        eax = (uint16_t)eax;
        goto L_10213e68;
    }
    eax = (uint16_t)eax;
    E_10213d39: ;
    xi_st32(pnx_sp0 + (-4304), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    t1 = (pol_viewer_api_slot_a28_wrapper(eax, (*out_ecx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        edi = 0u;
        goto L_10213ee5;
    }
    eax = t1;
    edx = t2;
    E_10213d49: ;
    t3 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x118u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x114u), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x114u)) + 1u)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x118u), (uint16_t)((uint16_t)(((eax & 0xffff0000u) | t3) + 1u)));
    if ((uint16_t)t3 > 0x3cu)
    {
        edx = ((eax & 0xffff0000u) | t3) + 1u;
        eax = (eax & 0xffff0000u) | t3;
        edi = 0u;
        goto L_10213dd7;
    }
    edx = ((eax & 0xffff0000u) | t3) + 1u;
    loc_10c0 = xi_ld32(pnx_sp0 + (-4288));
    loc_10c4 = xi_ld32(pnx_sp0 + (-4292));
    loc_10c8 = xi_ld32(pnx_sp0 + (-4296));
    loc_10cc = xi_ld32(pnx_sp0 + (-4300));
L_10213d6e: ;
    E_10213d6e: ;
    xi_st32(pnx_sp0 + (-4284), (uint32_t)(0x1033bcf0u));
    t4 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x116u));
    xi_st32(pnx_sp0 + (-4280), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-4304), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-4276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4308), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4284))));
    xi_st32(pnx_sp0 + (-4272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4268), (uint32_t)(0u));
    xi_st16(pnx_sp0 + (-4264), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4262), (uint16_t)(0u));
    xi_st8(pnx_sp0 + (-4260), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-4004), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(0u));
    *out_edx = edx;
    t5 = pol_do_sys_get_frame_delta_clamped(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4284)), t4, in_df, (uint32_t)(pnx_sp0_src + (uint32_t)(-4284)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x10d8u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t6 = (*out_edx);
    if ((int32_t)t5 < 0)
    {
        eax = t5;
        edx = t6;
        edi = t5;
        goto L_10213ee5;
    }
    eax = t5;
    edx = t6;
    edi = t5;
    zf = t5 == 0u;
    sf = (int32_t)t5 < 0;
    E_10213dbe: ;
    if (!zf && !sf) goto L_10213de3;
    E_10213dc0: ;
    t7 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x118u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x118u), (uint16_t)((uint16_t)(((eax & 0xffff0000u) | t7) + 1u)));
    if ((uint16_t)t7 <= 0x3cu)
    {
        loc_10c0 = xi_ld32(pnx_sp0 + (-4288));
        loc_10c4 = xi_ld32(pnx_sp0 + (-4292));
        loc_10c8 = xi_ld32(pnx_sp0 + (-4296));
        loc_10cc = xi_ld32(pnx_sp0 + (-4300));
        goto L_10213d6e;
    }
    eax = (eax & 0xffff0000u) | t7;
L_10213dd7: ;
    E_10213dd7: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x118u), (uint16_t)(0u));
    loc_10c0 = xi_ld32(pnx_sp0 + (-4288));
    loc_10c4 = xi_ld32(pnx_sp0 + (-4292));
    loc_10c8 = xi_ld32(pnx_sp0 + (-4296));
    loc_10cc = xi_ld32(pnx_sp0 + (-4300));
    goto L_10214024;
L_10213de3: ;
    E_10213de3: ;
    xi_st32(pnx_sp0 + (-4304), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4284))));
    *out_eax = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x116u));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4284));
    t8 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x116u));
    t9 = XiTextInputContext_do_quest_number_format_reset_shared_step(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t8 * 4u + 0x10u)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4284)));
    t10 = (*out_edx);
    t11 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x114u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x116u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x116u)) + 1u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x114u), (uint8_t)((uint8_t)((uint8_t)t11 - 1u)));
    xi_st32(pnx_sp0 + (-4284), (uint32_t)(0x1033bcf0u));
    eax = ((t9 | t11) & 0xffffff00u) | (uint8_t)((uint8_t)t11 - 1u);
    edx = t10;
    loc_10c0 = xi_ld32(pnx_sp0 + (-4288));
    loc_10c4 = xi_ld32(pnx_sp0 + (-4292));
    loc_10c8 = xi_ld32(pnx_sp0 + (-4296));
    loc_10cc = xi_ld32(pnx_sp0 + (-4300));
    goto L_10213d14;
L_10213e1a: ;
    E_10213e1a: ;
    xi_st32(pnx_sp0 + (-4304), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-4284), (uint32_t)(0x1033bcf0u));
    xi_st32(pnx_sp0 + (-4276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4268), (uint32_t)(0u));
    t16 = (XI_GLOBAL(uint32_t, 0x10664530u));
    xi_st16(pnx_sp0 + (-4264), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4262), (uint16_t)(0u));
    xi_st8(pnx_sp0 + (-4260), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-4004), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(0u));
    *out_eax = eax;
    *out_ecx = t16;
    t17 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, (*out_ecx)), 4u, (*out_edx), (pnx_sp0_src - 0x10d4u), out_ecx, out_edx);
    t18 = (*out_ecx);
    eax = t17;
    ecx = t18;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4260));
L_10213e5c: ;
    E_10213e5c: ;
    t19 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t19));
    if ((uint8_t)t19 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t19;
        edx = edx + 1u;
        goto L_10213e5c;
    }
    edx = edx + 1u;
    E_10213e66: ;
L_10213eb4: ;
    E_10213eb4: ;
    xi_st32(pnx_sp0 + (-4304), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4284))));
    t20 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x116u));
    xi_st32(pnx_sp0 + (-4280), (uint32_t)(t20));
    XiTextInputContext_do_quest_number_format_reset_shared_step(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t20 * 4u + 0x10u)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4284)));
    t21 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x116u)) * 4u + 0x10u));
    t22 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x116u));
    xi_st8(XI_PTR(unsigned char *, t21 + 0x28u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t21 + 0x28u)) | 1u));
    eax = t21;
    edx = t22;
L_1021401d: ;
    E_1021401d: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x116u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x116u)) + 1u)));
    edi = 1u;
    loc_10c0 = xi_ld32(pnx_sp0 + (-4288));
    loc_10c4 = xi_ld32(pnx_sp0 + (-4292));
    loc_10c8 = xi_ld32(pnx_sp0 + (-4296));
    loc_10cc = xi_ld32(pnx_sp0 + (-4300));
    goto L_10214024;
L_10213e68: ;
    E_10213e68: ;
    xi_st32(pnx_sp0 + (-4304), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-4284), (uint32_t)(0x1033bcf0u));
    xi_st32(pnx_sp0 + (-4276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4268), (uint32_t)(0u));
    t12 = (XI_GLOBAL(uint32_t, 0x10664530u));
    xi_st16(pnx_sp0 + (-4264), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4262), (uint16_t)(0u));
    xi_st8(pnx_sp0 + (-4260), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-4004), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(0u));
    *out_eax = eax;
    *out_ecx = t12;
    t13 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, (*out_ecx)), 4u, (*out_edx), (pnx_sp0_src - 0x10d4u), out_ecx, out_edx);
    t14 = (*out_ecx);
    eax = t13;
    ecx = t14;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4260));
L_10213eaa: ;
    E_10213eaa: ;
    t15 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t15));
    if ((uint8_t)t15 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t15;
        edx = edx + 1u;
        goto L_10213eaa;
    }
    edx = edx + 1u;
    goto L_10213eb4;
L_10213ee5: ;
    E_10213ee5: ;
    edi = 0xffffffffu;
    loc_10c0 = xi_ld32(pnx_sp0 + (-4288));
    loc_10c4 = xi_ld32(pnx_sp0 + (-4292));
    loc_10c8 = xi_ld32(pnx_sp0 + (-4296));
    loc_10cc = xi_ld32(pnx_sp0 + (-4300));
    goto L_10214024;
L_10213eed: ;
    E_10213eed: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x116u), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u), (uint32_t)(0u));
    *out_edx = in_edx;
    t23 = game_forward_indirect_t_step_sys_get_frame_delta_clamped(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x10d0u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t24 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x130u), (uint32_t)(t23));
    if ((int32_t)t23 < 0)
    {
        eax = t23;
        edx = t24;
        goto L_10213f57;
    }
    eax = t23;
    edx = t24;
    E_10213f0b: ;
    if (eax == 0x7ffffffeu) goto L_10213f57;
    E_10213f12: ;
    if (eax == 0x7fffffffu) goto L_10213f57;
    E_10213f19: ;
    if ((int32_t)eax <= 0)
    {
        edi = 0u;
        loc_10c0 = xi_ld32(pnx_sp0 + (-4288));
        loc_10c4 = xi_ld32(pnx_sp0 + (-4292));
        loc_10c8 = xi_ld32(pnx_sp0 + (-4296));
        loc_10cc = xi_ld32(pnx_sp0 + (-4300));
    }
    else
    {
    E_10213f21: ;
        if ((int32_t)eax > 30)
        {
    E_10213f26: ;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x130u), (uint32_t)(0x1eu));
        }
    E_10213f30: ;
        t25 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x130u)) + 1u;
        t26 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x114u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x130u), (uint32_t)(t25));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x118u), (uint16_t)(0u));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x114u), (uint8_t)((uint8_t)(t26 + 1u)));
        eax = (eax & 0xffffff00u) | (uint8_t)(t26 + 1u);
        edi = 0u;
        loc_10c0 = xi_ld32(pnx_sp0 + (-4288));
        loc_10c4 = xi_ld32(pnx_sp0 + (-4292));
        loc_10c8 = xi_ld32(pnx_sp0 + (-4296));
        loc_10cc = xi_ld32(pnx_sp0 + (-4300));
    }
    goto L_10214024;
L_10213f57: ;
    E_10213f57: ;
    xi_st32(pnx_sp0 + (-4284), (uint32_t)(0x1033bcf0u));
    xi_st32(pnx_sp0 + (-4276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4268), (uint32_t)(0u));
    t27 = (XI_GLOBAL(uint32_t, 0x10664530u));
    xi_st16(pnx_sp0 + (-4264), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4262), (uint16_t)(0u));
    xi_st8(pnx_sp0 + (-4260), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-4004), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(0u));
    if (eax != 0x7ffffffeu)
    {
        ecx = t27;
    E_10213fab: ;
        if (eax != 0x7fffffffu)
        {
    E_10213fc9: ;
            xi_st32(pnx_sp0 + (-4304), (uint32_t)(5u));
            *out_eax = eax;
            *out_ecx = ecx;
            t34 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, (*out_ecx)), 5u, (*out_edx), (pnx_sp0_src - 0x10d4u), out_ecx, out_edx);
            t35 = (*out_ecx);
            eax = t34;
            ecx = t35;
            edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4260));
L_10213fd4: ;
    E_10213fd4: ;
            t36 = xi_ld8(XI_PTR(unsigned char *, eax));
            xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t36));
            if ((uint8_t)t36 != 0u)
            {
                eax = eax + 1u;
                ecx = (ecx & 0xffffff00u) | t36;
                edx = edx + 1u;
                goto L_10213fd4;
            }
            edx = edx + 1u;
        }
        else
        {
    E_10213fb2: ;
            xi_st32(pnx_sp0 + (-4304), (uint32_t)(6u));
            *out_eax = eax;
            *out_ecx = ecx;
            t31 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, (*out_ecx)), 6u, (*out_edx), (pnx_sp0_src - 0x10d4u), out_ecx, out_edx);
            t32 = (*out_ecx);
            eax = t31;
            ecx = t32;
            edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4260));
L_10213fbd: ;
    E_10213fbd: ;
            t33 = xi_ld8(XI_PTR(unsigned char *, eax));
            xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t33));
            if ((uint8_t)t33 != 0u)
            {
                eax = eax + 1u;
                ecx = (ecx & 0xffffff00u) | t33;
                edx = edx + 1u;
                goto L_10213fbd;
            }
            edx = edx + 1u;
    E_10213fc7: ;
        }
    }
    else
    {
        ecx = t27;
    E_10213f94: ;
        xi_st32(pnx_sp0 + (-4304), (uint32_t)(5u));
        *out_eax = eax;
        *out_ecx = ecx;
        t28 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, (*out_ecx)), 5u, (*out_edx), (pnx_sp0_src - 0x10d4u), out_ecx, out_edx);
        t29 = (*out_ecx);
        eax = t28;
        ecx = t29;
        edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4260));
L_10213f9f: ;
    E_10213f9f: ;
        t30 = xi_ld8(XI_PTR(unsigned char *, eax));
        xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t30));
        if ((uint8_t)t30 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t30;
            edx = edx + 1u;
            goto L_10213f9f;
        }
        edx = edx + 1u;
    E_10213fa9: ;
    }
    E_10213fde: ;
    xi_st32(pnx_sp0 + (-4304), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4284))));
    t37 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x116u));
    xi_st32(pnx_sp0 + (-4280), (uint32_t)(t37));
    t38 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t37 * 4u + 0x10u));
    XiTextInputContext_do_quest_number_format_reset_shared_step(t38, (uint32_t)(pnx_sp0_src + (uint32_t)(-4284)));
    t39 = (*out_ecx);
    t40 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x116u)) * 4u + 0x10u));
    t41 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x116u));
    xi_st8(XI_PTR(unsigned char *, t40 + 0x29u), (uint8_t)((xi_ld8(XI_PTR(unsigned char *, t40 + 0x29u)) & 0xfeu) ^ 1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x130u), (uint32_t)(0u));
    eax = t40;
    edx = t41;
    goto L_1021401d;
    return 0u;
}
