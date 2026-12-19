/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10003d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "debug_draw_error_overlay_10003d70.h"
#include "Gfx_NdcToScreen_100278e0.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "KzObject_GetPos_10027cf0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "font_fontshp_shape_get_10120510.h"
#include "matrix44_set_identity_100279b0.h"
#include "menu_shape_page_get_10120590.h"
#include "project_world_to_screen_100276f0.h"
#include "vec3_add_10026fa0.h"
#include "vec3_scale_to_100272e0.h"

void debug_draw_error_overlay(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[37196];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 37156;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_90d0;
    uint32_t loc_90d4;
    uint32_t loc_90d8;
    uint32_t loc_90dc;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10003d7au: ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10003d7a;
    case 0x10003d87u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10003d87;
    case 0x10003db7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10003db7;
    case 0x10003dbfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10003dbf;
    case 0x10003dc8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10003dc8;
    case 0x10003dd9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10003dd9;
    case 0x10003deeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10003dee;
    case 0x10003dfdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10003dfd;
    case 0x10003e07u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10003e07;
    case 0x10003e2fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90d8 = xi_ld32(pnx_sp0 + (-37080)); goto E_10003e2f;
    case 0x10003e3bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90d8 = xi_ld32(pnx_sp0 + (-37080)); goto E_10003e3b;
    case 0x10003e4au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90d8 = xi_ld32(pnx_sp0 + (-37080)); goto E_10003e4a;
    case 0x10003e58u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90d8 = xi_ld32(pnx_sp0 + (-37080)); loc_90d4 = xi_ld32(pnx_sp0 + (-37076)); goto E_10003e58;
    case 0x10003e66u: eax = in_eax; ecx = in_ecx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90d8 = xi_ld32(pnx_sp0 + (-37080)); loc_90d4 = xi_ld32(pnx_sp0 + (-37076)); goto E_10003e66;
    case 0x10003e77u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10003e77;
    case 0x10003e7du: eax = in_eax; ecx = in_ecx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90d8 = xi_ld32(pnx_sp0 + (-37080)); loc_90d4 = xi_ld32(pnx_sp0 + (-37076)); goto E_10003e7d;
    case 0x10003e88u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90d8 = xi_ld32(pnx_sp0 + (-37080)); loc_90d4 = xi_ld32(pnx_sp0 + (-37076)); goto E_10003e88;
    case 0x10003e93u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90d8 = xi_ld32(pnx_sp0 + (-37080)); loc_90d4 = xi_ld32(pnx_sp0 + (-37076)); goto E_10003e93;
    case 0x10003ea1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90d8 = xi_ld32(pnx_sp0 + (-37080)); loc_90d4 = xi_ld32(pnx_sp0 + (-37076)); goto E_10003ea1;
    case 0x10003eacu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90dc = xi_ld32(pnx_sp0 + (-37084)); loc_90d8 = xi_ld32(pnx_sp0 + (-37080)); loc_90d4 = xi_ld32(pnx_sp0 + (-37076)); loc_90d0 = xi_ld32(pnx_sp0 + (-37072)); goto E_10003eac;
    case 0x10003ebdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90dc = xi_ld32(pnx_sp0 + (-37084)); loc_90d8 = xi_ld32(pnx_sp0 + (-37080)); loc_90d4 = xi_ld32(pnx_sp0 + (-37076)); loc_90d0 = xi_ld32(pnx_sp0 + (-37072)); goto E_10003ebd;
    case 0x10003f3cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90dc = xi_ld32(pnx_sp0 + (-37084)); loc_90d8 = xi_ld32(pnx_sp0 + (-37080)); loc_90d4 = xi_ld32(pnx_sp0 + (-37076)); loc_90d0 = xi_ld32(pnx_sp0 + (-37072)); goto E_10003f3c;
    case 0x10003f4cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90d0 = xi_ld32(pnx_sp0 + (-37072)); goto E_10003f4c;
    case 0x10003f5fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90d0 = xi_ld32(pnx_sp0 + (-37072)); goto E_10003f5f;
    case 0x10003f8eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90d0 = xi_ld32(pnx_sp0 + (-37072)); goto E_10003f8e;
    case 0x10003fa5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90d0 = xi_ld32(pnx_sp0 + (-37072)); goto E_10003fa5;
    case 0x10003fbbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90d0 = xi_ld32(pnx_sp0 + (-37072)); goto E_10003fbb;
    case 0x10003fc5u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90dc = xi_ld32(pnx_sp0 + (-37084)); loc_90d8 = xi_ld32(pnx_sp0 + (-37080)); loc_90d4 = xi_ld32(pnx_sp0 + (-37076)); loc_90d0 = xi_ld32(pnx_sp0 + (-37072)); goto E_10003fc5;
    case 0x10003fd4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90dc = xi_ld32(pnx_sp0 + (-37084)); loc_90d8 = xi_ld32(pnx_sp0 + (-37080)); loc_90d4 = xi_ld32(pnx_sp0 + (-37076)); loc_90d0 = xi_ld32(pnx_sp0 + (-37072)); goto E_10003fd4;
    case 0x10003fe8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90dc = xi_ld32(pnx_sp0 + (-37084)); loc_90d8 = xi_ld32(pnx_sp0 + (-37080)); loc_90d4 = xi_ld32(pnx_sp0 + (-37076)); loc_90d0 = xi_ld32(pnx_sp0 + (-37072)); goto E_10003fe8;
    case 0x10003ff1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10003ff1;
    default: break;
    }
E_10003d70:
E_10003d7a:
    xi_st32(pnx_sp0 + (-37088), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-37092), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-37096), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-37100), (uint32_t)(in_edi));
    *out_eax = 0x90dcu;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-37128), xi_ld32(pnx_sp0 + (-37100)));
    t1 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37040)), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    eax = t1;
    edx = t2;
E_10003d87:
    xi_st32(pnx_sp0 + (-37104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-37108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-37112), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-37068), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-37064), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-37060), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-37056), (uint32_t)(0x3f800000u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (37100), xi_ld32(pnx_sp0 + (-37100)));
    t3 = menu_shape_page_get(XI_CAST(unsigned char *, 0x104e1bf8u), 0xffffffffu, 0u, 0u, edx, &pnx_callee_eax);
    t4 = machine_edx;
    eax = t3;
    edx = t4;
E_10003db7:
    if ((uint8_t)eax != 0u)
    {
E_10003dbf:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (37100), xi_ld32(pnx_sp0 + (-37100)));
        (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37040)))), 0u);
        t5 = machine_edx;
        edx = t5;
E_10003dc8:
        xi_st32(pnx_sp0 + (-37104), (uint32_t)(arg1));
        *out_eax = arg1;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (37100), xi_ld32(pnx_sp0 + (-37100)));
        t6 = KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37040))), XI_CAST(uint32_t *, arg1));
        t7 = machine_edx;
        eax = t6;
        edx = t7;
E_10003dd9:
        xi_st32(pnx_sp0 + (-37104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37040))));
        xi_st32(pnx_sp0 + (-37108), (uint32_t)(0x100u));
        t8 = (XI_GLOBAL(uint32_t, 0x1045666cu));
        xi_st32(pnx_sp0 + (37100), xi_ld32(pnx_sp0 + (-37100)));
        (KO_MapLocation_fn_1000bd50(t8, 0x100u, (uint32_t)(uintptr_t)(pnx_sp0 + (-37040)), t8, edx), 0u);
        t9 = in_ecx;
        ecx = t9;
E_10003dee:
        xi_st32(pnx_sp0 + (-37104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37068))));
        xi_st32(pnx_sp0 + (-37108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37068))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37068));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37068));
        xi_st32(pnx_sp0 + (37100), xi_ld32(pnx_sp0 + (-37100)));
        t10 = (project_world_to_screen((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37068)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37068)), ecx, edx, esi, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t11 = machine_edx;
        eax = t10;
        edx = t11;
E_10003dfd:
        xi_st32(pnx_sp0 + (-37112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37068))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37068));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (37100), xi_ld32(pnx_sp0 + (-37108)));
        (Gfx_NdcToScreen((uint32_t)(uintptr_t)(pnx_sp0 + (-37068)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t12 = in_ecx;
        t13 = machine_edx;
        ecx = t12;
        edx = t13;
E_10003e07:
        edi = arg2;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37100)) < (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37112));
        pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37100))));
        af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37112)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37100))) >> 4u & 1u;
        zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) == 0x90ecu;
        sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37100))) < 0;
        of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37112)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37100))) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37100)) ^ 0xcu)) >> 0x1fu;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        xi_st32(pnx_sp0 + (-37056), (uint32_t)(0x3f800000u));
        t14 = ~ecx - 1u;
        xi_st32(pnx_sp0 + (-37080), (uint32_t)(t14));
        if ((int32_t)(~ecx - 1u) <= 1024)
        {
            ecx = t14;
            loc_90d8 = t14;
        }
        else
        {
E_10003e2f:
            xi_st32(pnx_sp0 + (-37080), (uint32_t)(0x400u));
            ecx = 0x400u;
            loc_90d8 = 0x400u;
        }
E_10003e3b:
        xi_st32(pnx_sp0 + (-37076), (uint32_t)(0xfffffff8u));
        if ((int32_t)ecx <= 0)
        {
            loc_90d4 = 0xfffffff8u;
        }
        else
        {
E_10003e4a:
            ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32768));
            esi = 0u;
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36864));
            loc_90d4 = 0xfffffff8u;
L_10003e58: ;
E_10003e58:
            if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg2 + esi)) < 32)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2 + esi));
E_10003e7d:
                xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)(0u));
                xi_st16(XI_PTR(unsigned char *, edi) + (2), (uint16_t)(0u));
                edx = arg2;
            }
            else
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2 + esi));
E_10003e66:
                xi_st32(pnx_sp0 + (-37104), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-37108), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-37112), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-37116), (uint32_t)(ebp));
                xi_st32(pnx_sp0 + (-37120), (uint32_t)(eax));
                *out_eax = eax;
                *out_edx = arg2;
                xi_st32(pnx_sp0 + (37108), xi_ld32(pnx_sp0 + (-37100)));
                t15 = font_fontshp_shape_get(XI_CAST(unsigned char *, 0x104e1bf8u), eax, ebp, edi, 0u, 0u);
                t16 = machine_edx;
                eax = t15;
                edx = t16;
E_10003e77:
                ecx = xi_ld32(pnx_sp0 + (-37080));
                loc_90d8 = xi_ld32(pnx_sp0 + (-37080));
                loc_90d4 = xi_ld32(pnx_sp0 + (-37076));
            }
E_10003e88:
            if ((int32_t)(esi + 1u) < (int32_t)ecx)
            {
                ebp = ebp + 0x20u;
                esi = esi + 1u;
                edi = edi + 4u;
                goto L_10003e58;
            }
        }
E_10003e93:
        xi_st32(pnx_sp0 + (-37084), (uint32_t)(0u));
        if ((int32_t)ecx > 0)
        {
E_10003ea1:
            xi_st32(pnx_sp0 + (-37072), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32764))));
            ebx = 0xfffffff8u;
            ebp = 0u;
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32764));
            loc_90dc = 0u;
            loc_90d0 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32764));
L_10003eac: ;
E_10003eac:
            if (xi_ld8(XI_PTR(unsigned char *, arg2 + ebp)) == 0xau)
            {
E_10003fc5:
                xi_st32(pnx_sp0 + (-37084), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-37076), (uint32_t)(ebx - 8u));
                eax = arg2;
                loc_90d4 = ebx - 8u;
                ebx = ebx - 8u;
                loc_90dc = 0u;
            }
            else
            {
E_10003ebd:
                t17 = xi_ld16(XI_PTR(unsigned char *, ebp * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36862))));
                t18 = xi_ld16(XI_PTR(unsigned char *, ebp * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36864))));
                XI_GLOBAL(float, 0x1034f740u) = (float)(double)(int32_t)loc_90dc;
;
                t19 = loc_90dc + (uint32_t)(int16_t)t18;
                xi_st32(pnx_sp0 + (-37084), (uint32_t)(t19));
                XI_GLOBAL(float, 0x1034f74cu) = (float)(double)(int32_t)t19;
;
                XI_GLOBAL(float, 0x1034f758u) = (float)(double)(int32_t)loc_90dc;
;
                XI_GLOBAL(float, 0x1034f764u) = (float)(double)(int32_t)t19;
;
                t20 = ebx - (uint32_t)((int32_t)((uint32_t)(int16_t)t17 - (uint32_t)((int32_t)(uint32_t)(int16_t)t17 >> 0x1fu)) >> 1u);
                xi_st32(pnx_sp0 + (-37084), (uint32_t)(t20));
                t21 = ebx + (uint32_t)((int32_t)((uint32_t)(int16_t)t17 - (uint32_t)((int32_t)(uint32_t)(int16_t)t17 >> 0x1fu)) >> 1u);
                xi_st32(pnx_sp0 + (-37084), (uint32_t)(t21));
                XI_GLOBAL(float, 0x1034f744u) = (float)(double)(int32_t)t20;
;
                XI_GLOBAL(float, 0x1034f750u) = (float)(double)(int32_t)t20;
;
                xi_st32(pnx_sp0 + (-37084), (uint32_t)(t19));
                XI_GLOBAL(float, 0x1034f75cu) = (float)(double)(int32_t)t21;
;
                XI_GLOBAL(float, 0x1034f768u) = (float)(double)(int32_t)t21;
;
                ecx = t19;
                edx = t20;
                ebx = 0x1034f740u;
                esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36964));
                loc_90dc = t19;
L_10003f3c: ;
E_10003f3c:
                xi_st32(pnx_sp0 + (-37104), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-37108), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (-37112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37052))));
                xi_st32(pnx_sp0 + (37100), xi_ld32(pnx_sp0 + (-37100)));
                (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37052))), XI_CAST(uint32_t *, ebx), 0x3f800000u), 0u);
                loc_90d0 = xi_ld32(pnx_sp0 + (-37072));
E_10003f4c:
                xi_st32(pnx_sp0 + (-37116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37052))));
                xi_st32(pnx_sp0 + (-37120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37068))));
                xi_st32(pnx_sp0 + (-37124), (uint32_t)(esi - 0xcu));
                xi_st32(pnx_sp0 + (37100), xi_ld32(pnx_sp0 + (-37112)));
                (vec3_add(XI_CAST(uint32_t *, esi - 0xcu), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37068))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-37052)))), 0u);
                loc_90d0 = xi_ld32(pnx_sp0 + (-37072));
E_10003f5f:
                t22 = xi_ld32(XI_PTR(unsigned char *, edi) + (-4));
                t23 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x3f800000u));
                xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t22));
                xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t23));
                xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(arg3));
                if ((int32_t)(ebx + 0xcu) < (int32_t)0x1034f770u)
                {
                    ecx = t22;
                    edx = t23;
                    ebx = ebx + 0xcu;
                    esi = esi + 0x1cu;
                    edi = edi + 8u;
                    loc_90d8 = xi_ld32(pnx_sp0 + (-37080));
                    loc_90d4 = xi_ld32(pnx_sp0 + (-37076));
                    loc_90dc = xi_ld32(pnx_sp0 + (-37084));
                    goto L_10003f3c;
                }
                ebx = ebx + 0xcu;
E_10003f8e:
                xi_st32(pnx_sp0 + (-37104), (uint32_t)(0x144u));
                t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                xi_st32(pnx_sp0 + (-37108), (uint32_t)(t24));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, t24) + (0));
                t25 = xi_ld32(XI_PTR(unsigned char *, t24) + (0));
                xi_st32(pnx_sp0 + (37112), xi_ld32(pnx_sp0 + (-37100)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(uintptr_t)(t24), 0x144u);
                t26 = machine_edx;
                edx = t26;
                loc_90d0 = xi_ld32(pnx_sp0 + (-37072));
E_10003fa5:
                xi_st32(pnx_sp0 + (-37104), (uint32_t)(0x1cu));
                xi_st32(pnx_sp0 + (-37108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36976))));
                xi_st32(pnx_sp0 + (-37112), (uint32_t)(2u));
                xi_st32(pnx_sp0 + (-37116), (uint32_t)(5u));
                *out_ebx = ebx;
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36976));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (37100), xi_ld32(pnx_sp0 + (-37100)));
                t27 = KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 5u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36976)), 0x1cu, ebp, ebx, edi, edx, esi, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx);
                t28 = machine_edx;
                eax = t27;
                edx = t28;
                loc_90d0 = xi_ld32(pnx_sp0 + (-37072));
E_10003fbb:
                ecx = xi_ld32(pnx_sp0 + (-37080));
                ebx = xi_ld32(pnx_sp0 + (-37076));
                loc_90d8 = xi_ld32(pnx_sp0 + (-37080));
                loc_90d4 = xi_ld32(pnx_sp0 + (-37076));
                loc_90dc = xi_ld32(pnx_sp0 + (-37084));
            }
E_10003fd4:
            xi_st32(pnx_sp0 + (-37072), (uint32_t)(loc_90d0 + 0x20u));
            if ((int32_t)(ebp + 1u) < (int32_t)ecx)
            {
                ebp = ebp + 1u;
                edi = loc_90d0 + 0x20u;
                loc_90d0 = loc_90d0 + 0x20u;
                goto L_10003eac;
            }
        }
    }
E_10003fe8:
    xi_st32(pnx_sp0 + (37100), xi_ld32(pnx_sp0 + (-37100)));
    (MathVector_Nop(), 0u);
E_10003ff1:
    *out_ebx = xi_ld32(pnx_sp0 + (-37088));
    *out_esi = xi_ld32(pnx_sp0 + (-37096));
    *out_edi = xi_ld32(pnx_sp0 + (-37100));
    *out_ebp = xi_ld32(pnx_sp0 + (-37092));
    return;
}
