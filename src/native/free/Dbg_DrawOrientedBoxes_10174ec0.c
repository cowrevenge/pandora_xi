/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10174ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Dbg_DrawOrientedBoxes_10174ec0.h"
#include "Actor_DrawWorldText_10086210.h"
#include "Dbg_DrawOrientedBoxes_inner_step_10175780.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "dbg_draw_1016c060.h"
#include "matrix44_set_identity_b_10175740.h"

void Dbg_DrawOrientedBoxes(uint32_t pnx_entry, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[344];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 304;
double d21;
    double d22;
    double d23;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c8;
    uint32_t loc_dc;
    uint32_t loc_e0;
    uint32_t loc_e4;
    uint32_t loc_e8;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10175302u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-232)); in_esi = xi_ld32(pnx_sp0 + (-228)); in_ebp = xi_ld32(pnx_sp0 + (-224)); in_ebx = xi_ld32(pnx_sp0 + (-220)); *out_ebp = xi_ld32(pnx_sp0 + (-224)); *out_ebx = xi_ld32(pnx_sp0 + (-220)); *out_edi = xi_ld32(pnx_sp0 + (-232)); *out_esi = xi_ld32(pnx_sp0 + (-228)); goto E_10175302;
    case 0x10175412u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10175412;
    case 0x10175417u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_10175417;
    case 0x10175430u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10175430;
    case 0x101754abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_101754ab;
    case 0x101756a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_101756a9;
    case 0x101756b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_101756b4;
    case 0x101756beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_101756be;
    case 0x101756d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_101756d0;
    case 0x101756d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_101756d6;
    case 0x101756dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_101756db;
    case 0x10175714u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_10175714;
    case 0x10175725u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_10175725;
    case 0x1017572bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_1017572b;
    default: break;
    }
E_10174ec0:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x3f000000u));
    XI_GLOBAL(uint32_t, 0x10621a18u) = (uint32_t)(0xbf000000u);
;
    XI_GLOBAL(uint32_t, 0x10621a1cu) = (uint32_t)(0xbf000000u);
;
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0x3f000000u));
    XI_GLOBAL(uint32_t, 0x10621a20u) = (uint32_t)(0x3f000000u);
;
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x3f000000u));
    XI_GLOBAL(uint32_t, 0x10621a28u) = (uint32_t)(0x3f000000u);
;
    XI_GLOBAL(uint32_t, 0x10621a2cu) = (uint32_t)(0xbf000000u);
;
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0x3f000000u));
    XI_GLOBAL(uint32_t, 0x10621a30u) = (uint32_t)(0x3f000000u);
;
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0xbf000000u));
    XI_GLOBAL(uint32_t, 0x10621a38u) = (uint32_t)(0x3f000000u);
;
    XI_GLOBAL(uint32_t, 0x10621a3cu) = (uint32_t)(0xbf000000u);
;
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0xbf000000u));
    XI_GLOBAL(uint32_t, 0x10621a40u) = (uint32_t)(0xbf000000u);
;
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0xbf000000u));
    XI_GLOBAL(uint32_t, 0x10621a48u) = (uint32_t)(0xbf000000u);
;
    XI_GLOBAL(uint32_t, 0x10621a4cu) = (uint32_t)(0xbf000000u);
;
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0xbf000000u));
    XI_GLOBAL(uint32_t, 0x10621a50u) = (uint32_t)(0xbf000000u);
;
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x3f000000u));
    XI_GLOBAL(uint32_t, 0x10621a58u) = (uint32_t)(0xbf000000u);
;
    XI_GLOBAL(uint32_t, 0x10621a5cu) = (uint32_t)(0xbf000000u);
;
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0xbf000000u));
    XI_GLOBAL(uint32_t, 0x10621a60u) = (uint32_t)(0x3f000000u);
;
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x3f000000u));
    XI_GLOBAL(uint32_t, 0x10621a68u) = (uint32_t)(0xbf000000u);
;
    XI_GLOBAL(uint32_t, 0x10621a6cu) = (uint32_t)(0x3f000000u);
;
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0x3f000000u));
    XI_GLOBAL(uint32_t, 0x10621a70u) = (uint32_t)(0x3f000000u);
;
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x3f000000u));
    XI_GLOBAL(uint32_t, 0x10621a78u) = (uint32_t)(0x3f000000u);
;
    XI_GLOBAL(uint32_t, 0x10621a7cu) = (uint32_t)(0x3f000000u);
;
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0x3f000000u));
    XI_GLOBAL(uint32_t, 0x10621a80u) = (uint32_t)(0x3f000000u);
;
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x3f000000u));
    XI_GLOBAL(uint32_t, 0x10621a24u) = (uint32_t)(0x8000ff00u);
;
    XI_GLOBAL(uint32_t, 0x10621a34u) = (uint32_t)(0x8000ff00u);
;
    XI_GLOBAL(uint32_t, 0x10621a44u) = (uint32_t)(0x8000ff00u);
;
    XI_GLOBAL(uint32_t, 0x10621a54u) = (uint32_t)(0x8000ff00u);
;
    XI_GLOBAL(uint32_t, 0x10621a64u) = (uint32_t)(0x8000ff00u);
;
    XI_GLOBAL(uint32_t, 0x10621a74u) = (uint32_t)(0x8000ff00u);
;
    XI_GLOBAL(uint32_t, 0x10621a84u) = (uint32_t)(0x8000ff00u);
;
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0xbf000000u));
    XI_GLOBAL(uint32_t, 0x10621a88u) = (uint32_t)(0x3f000000u);
;
    XI_GLOBAL(uint32_t, 0x10621a8cu) = (uint32_t)(0x3f000000u);
;
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0xbf000000u));
    XI_GLOBAL(uint32_t, 0x10621a90u) = (uint32_t)(0xbf000000u);
;
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0xbf000000u));
    XI_GLOBAL(uint32_t, 0x10621a98u) = (uint32_t)(0xbf000000u);
;
    XI_GLOBAL(uint32_t, 0x10621a9cu) = (uint32_t)(0x3f000000u);
;
    XI_GLOBAL(uint32_t, 0x10621aa0u) = (uint32_t)(0xbf000000u);
;
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x3f000000u));
    XI_GLOBAL(uint32_t, 0x10621aa8u) = (uint32_t)(0xbf000000u);
;
    XI_GLOBAL(uint32_t, 0x10621aacu) = (uint32_t)(0x3f000000u);
;
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0xbf000000u));
    XI_GLOBAL(uint32_t, 0x10621ab0u) = (uint32_t)(0x3f000000u);
;
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x3f000000u));
    XI_GLOBAL(uint32_t, 0x10621ab8u) = (uint32_t)(0xbf000000u);
;
    XI_GLOBAL(uint32_t, 0x10621abcu) = (uint32_t)(0xbf000000u);
;
    XI_GLOBAL(uint32_t, 0x10621ac0u) = (uint32_t)(0x3f000000u);
;
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x3f000000u));
    XI_GLOBAL(uint32_t, 0x10621ac8u) = (uint32_t)(0xbf000000u);
;
    XI_GLOBAL(uint32_t, 0x10621accu) = (uint32_t)(0x3f000000u);
;
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0x3f000000u));
    XI_GLOBAL(uint32_t, 0x10621ad0u) = (uint32_t)(0x3f000000u);
;
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x3f000000u));
    XI_GLOBAL(uint32_t, 0x10621ad8u) = (uint32_t)(0x3f000000u);
;
    XI_GLOBAL(uint32_t, 0x10621adcu) = (uint32_t)(0xbf000000u);
;
    XI_GLOBAL(uint32_t, 0x10621ae0u) = (uint32_t)(0x3f000000u);
;
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x3f000000u));
    XI_GLOBAL(uint32_t, 0x10621ae8u) = (uint32_t)(0x3f000000u);
;
    XI_GLOBAL(uint32_t, 0x10621aecu) = (uint32_t)(0x3f000000u);
;
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0x3f000000u));
    XI_GLOBAL(uint32_t, 0x10621af0u) = (uint32_t)(0x3f000000u);
;
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0xbf000000u));
    XI_GLOBAL(uint32_t, 0x10621af8u) = (uint32_t)(0x3f000000u);
;
    XI_GLOBAL(uint32_t, 0x10621afcu) = (uint32_t)(0xbf000000u);
;
    XI_GLOBAL(uint32_t, 0x10621b00u) = (uint32_t)(0xbf000000u);
;
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x3f000000u));
    XI_GLOBAL(uint32_t, 0x10621a94u) = (uint32_t)(0x8000ff00u);
;
    XI_GLOBAL(uint32_t, 0x10621aa4u) = (uint32_t)(0x8000ff00u);
;
    XI_GLOBAL(uint32_t, 0x10621ab4u) = (uint32_t)(0x8000ff00u);
;
    XI_GLOBAL(uint32_t, 0x10621ac4u) = (uint32_t)(0x8000ff00u);
;
    XI_GLOBAL(uint32_t, 0x10621ad4u) = (uint32_t)(0x8000ff00u);
;
    XI_GLOBAL(uint32_t, 0x10621ae4u) = (uint32_t)(0x8000ff00u);
;
    XI_GLOBAL(uint32_t, 0x10621af4u) = (uint32_t)(0x8000ff00u);
;
    XI_GLOBAL(uint32_t, 0x10621b04u) = (uint32_t)(0x8000ff00u);
;
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0xbf000000u));
    XI_GLOBAL(uint32_t, 0x10621b08u) = (uint32_t)(0x3f000000u);
;
    XI_GLOBAL(uint32_t, 0x10621b0cu) = (uint32_t)(0x3f000000u);
;
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0xbf000000u));
    XI_GLOBAL(uint32_t, 0x10621b10u) = (uint32_t)(0xbf000000u);
;
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0xbf000000u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0xbf000000u));
    XI_GLOBAL(uint32_t, 0x10621b18u) = (uint32_t)(0xbf000000u);
;
    XI_GLOBAL(uint32_t, 0x10621b1cu) = (uint32_t)(0xbf000000u);
;
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0xbf000000u));
    XI_GLOBAL(uint32_t, 0x10621b14u) = (uint32_t)(0x8000ff00u);
;
    XI_GLOBAL(uint32_t, 0x10621b24u) = (uint32_t)(0x8000ff00u);
;
    XI_GLOBAL(uint32_t, 0x10621b34u) = (uint32_t)(0x8000ff00u);
;
    t1 = (XI_GLOBAL(uint32_t, 0x10621a10u));
    XI_GLOBAL(uint32_t, 0x10621b20u) = (uint32_t)(0xbf000000u);
;
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0xbf000000u));
    XI_GLOBAL(uint32_t, 0x10621b28u) = (uint32_t)(0xbf000000u);
;
    XI_GLOBAL(uint32_t, 0x10621b2cu) = (uint32_t)(0x3f000000u);
;
    XI_GLOBAL(uint32_t, 0x10621b30u) = (uint32_t)(0xbf000000u);
;
    if (t1 == 0u)
    {
        eax = t1;
        edx = 0xbf000000u;
        loc_dc = in_ebx;
        loc_e0 = in_ebp;
        loc_e4 = in_esi;
        loc_e8 = in_edi;
    }
    else
    {
E_10175302:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(0u));
        t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (-276), xi_ld32(pnx_sp0 + (-232)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), (uint32_t)(uintptr_t)(t2), 0u, 0u);
        xi_st32(pnx_sp0 + (-236), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(0u));
        t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-248), (uint32_t)(t3));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))), (uint32_t)(uintptr_t)(t3), 0u, 1u, 5u);
        xi_st32(pnx_sp0 + (-236), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(0u));
        t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-248), (uint32_t)(t4));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), (uint32_t)(uintptr_t)(t4), 0u, 2u, 2u);
        xi_st32(pnx_sp0 + (-236), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(0u));
        t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-248), (uint32_t)(t5));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), (uint32_t)(uintptr_t)(t5), 0u, 3u, 1u);
        xi_st32(pnx_sp0 + (-236), (uint32_t)(6u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(0u));
        t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-248), (uint32_t)(t6));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))), (uint32_t)(uintptr_t)(t6), 0u, 4u, 6u);
        xi_st32(pnx_sp0 + (-236), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(0u));
        t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-248), (uint32_t)(t7));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), (uint32_t)(uintptr_t)(t7), 0u, 5u, 2u);
        xi_st32(pnx_sp0 + (-236), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(6u));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(0u));
        t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-248), (uint32_t)(t8));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (0))), (uint32_t)(uintptr_t)(t8), 0u, 6u, 1u);
        xi_st32(pnx_sp0 + (-236), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(1u));
        t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-248), (uint32_t)(t9));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t9) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))), (uint32_t)(uintptr_t)(t9), 1u, 4u, 1u);
        xi_st32(pnx_sp0 + (-236), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(1u));
        t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-248), (uint32_t)(t10));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), (uint32_t)(uintptr_t)(t10), 1u, 1u, 1u);
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(0x89u));
        t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(t11));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t11) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (0))), (uint32_t)(uintptr_t)(t11), 0x89u, 0u);
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0x42u));
        t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(t12));
        *out_eax = t12;
        *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        t13 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
        t14 = (XI_GLOBAL(uint32_t, 0x1045666cu));
        t15 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(t12), 0x42u);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x10621a08u)) == 0u)
        {
            eax = t15;
            edx = t17;
        }
        else
        {
            ecx = t16;
            edx = t17;
            ebp = (XI_GLOBAL(uint32_t, 0x10621a08u));
E_10175412:
L_10175417: ;
E_10175417:
            xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) <= 0)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
                ebx = xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) + 0x40u;
E_10175430:
                xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
                edi = ebx + 0x20u;
                loc_c8 = 0u;
L_101754ab: ;
E_101754ab:
                xi_st32(pnx_sp0 + (-192), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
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
                xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
                (matrix44_set_identity_b(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
                t18 = xi_ld32(XI_PTR(unsigned char *, edi) + (-8));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(t18));
                t19 = xi_ld32(XI_PTR(unsigned char *, edi) + (-4));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t19));
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
                xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
                xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
                xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
                xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-236)));
                (dbg_draw((uint32_t)(uintptr_t)(pnx_sp0 + (-192)), (uint32_t)(uintptr_t)(pnx_sp0 + (-192)), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), ebx, edi, esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-192)), pnx_st, pnx_top, 0u), 0u);
                t20 = xi_ld32(XI_PTR(unsigned char *, edi) + (-16));
                xi_st32(pnx_sp0 + (-196), (uint32_t)(t20));
                xi_st32(pnx_sp0 + (-252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
                xi_st32(pnx_sp0 + (-256), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
                xi_st32(pnx_sp0 + (-260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
                d21 = (double)(float)xi_fr(pnx_fcw, cos(cow_bits2f(t20)));
                xi_stf32(pnx_sp0 + (-128), (float)((float)d21));
                d22 = xi_fr(pnx_fcw, sin(cow_bits2f(t20)));
                xi_stf32(pnx_sp0 + (-120), (float)((float)(double)(float)-d22));
                xi_stf32(pnx_sp0 + (-96), (float)((float)(double)(float)d22));
                d23 = (double)(float)xi_fr(pnx_fcw, cos(cow_bits2f(t20)));
                xi_stf32(pnx_sp0 + (-88), (float)((float)d23));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
                xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-248)));
                t24 = (dbg_draw((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), ebx, edi, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), pnx_st, pnx_top, 0u), 0u);
                xi_st32(pnx_sp0 + (-264), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
                xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
                xi_st32(pnx_sp0 + (248), xi_ld32(pnx_sp0 + (-260)));
                (Dbg_DrawOrientedBoxes_inner_step((uint32_t)(uintptr_t)(pnx_sp0 + (-192)), (uint32_t)(uintptr_t)(pnx_sp0 + (-192)), ebx, ebp, ebx, edi, esi, pnx_st, pnx_top, 0u), 0u);
                t25 = (XI_GLOBAL(uint32_t, 0x1045666cu));
                XI_GLOBAL(uint32_t, 0x10621a64u) = (uint32_t)(0x80804000u);
;
                XI_GLOBAL(uint32_t, 0x10621a54u) = (uint32_t)(0x80804000u);
;
                XI_GLOBAL(uint32_t, 0x10621a44u) = (uint32_t)(0x80804000u);
;
                XI_GLOBAL(uint32_t, 0x10621a34u) = (uint32_t)(0x80804000u);
;
                XI_GLOBAL(uint32_t, 0x10621a24u) = (uint32_t)(0x80804000u);
;
                XI_GLOBAL(uint32_t, 0x10621ab4u) = (uint32_t)(0x80804000u);
;
                XI_GLOBAL(uint32_t, 0x10621aa4u) = (uint32_t)(0x80804000u);
;
                XI_GLOBAL(uint32_t, 0x10621a94u) = (uint32_t)(0x80804000u);
;
                XI_GLOBAL(uint32_t, 0x10621a84u) = (uint32_t)(0x80804000u);
;
                XI_GLOBAL(uint32_t, 0x10621a74u) = (uint32_t)(0x80804000u);
;
                XI_GLOBAL(uint32_t, 0x10621b34u) = (uint32_t)(0x80804000u);
;
                XI_GLOBAL(uint32_t, 0x10621b24u) = (uint32_t)(0x80804000u);
;
                XI_GLOBAL(uint32_t, 0x10621b14u) = (uint32_t)(0x80804000u);
;
                XI_GLOBAL(uint32_t, 0x10621b04u) = (uint32_t)(0x80804000u);
;
                XI_GLOBAL(uint32_t, 0x10621af4u) = (uint32_t)(0x80804000u);
;
                XI_GLOBAL(uint32_t, 0x10621ae4u) = (uint32_t)(0x80804000u);
;
                XI_GLOBAL(uint32_t, 0x10621ad4u) = (uint32_t)(0x80804000u);
;
                XI_GLOBAL(uint32_t, 0x10621ac4u) = (uint32_t)(0x80804000u);
;
                xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
                xi_st32(pnx_sp0 + (-240), (uint32_t)(0x100u));
                t26 = xi_ld32(XI_PTR(unsigned char *, t25) + (12));
                xi_st32(pnx_sp0 + (-244), (uint32_t)(t26));
                *out_eax = t26;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
                xi_st32(pnx_sp0 + (260), xi_ld32(pnx_sp0 + (-232)));
                t27 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t25) + (12))) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t25) + (12))) + (0))), (uint32_t)(uintptr_t)(t26), 0x100u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
                t28 = (*out_edx);
                xi_st32(pnx_sp0 + (-236), (uint32_t)(0x10u));
                xi_st32(pnx_sp0 + (-240), (uint32_t)(0x10621a18u));
                xi_st32(pnx_sp0 + (-244), (uint32_t)(4u));
                xi_st32(pnx_sp0 + (-248), (uint32_t)(3u));
                *out_ebx = ebx;
                *out_edx = t28;
                t29 = KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 3u, 4u, 0x10621a18u, 0x10u, ebp, ebx, edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                t30 = (*out_edx);
                xi_st32(pnx_sp0 + (-236), (uint32_t)(0x10u));
                xi_st32(pnx_sp0 + (-240), (uint32_t)(0x10621a68u));
                xi_st32(pnx_sp0 + (-244), (uint32_t)(4u));
                xi_st32(pnx_sp0 + (-248), (uint32_t)(3u));
                *out_ebx = ebx;
                *out_edx = t30;
                t31 = KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 3u, 4u, 0x10621a68u, 0x10u, ebp, ebx, edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                t32 = (*out_edx);
                xi_st32(pnx_sp0 + (-236), (uint32_t)(0x10u));
                xi_st32(pnx_sp0 + (-240), (uint32_t)(0x10621ab8u));
                xi_st32(pnx_sp0 + (-244), (uint32_t)(4u));
                xi_st32(pnx_sp0 + (-248), (uint32_t)(2u));
                *out_ebx = ebx;
                *out_edx = t32;
                KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 2u, 4u, 0x10621ab8u, 0x10u, ebp, ebx, edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                t33 = (*out_edx);
                t34 = xi_ld32(pnx_sp0 + (-200)) + 1u;
                t35 = xi_ld32(pnx_sp0 + (-200));
                xi_st32(pnx_sp0 + (-200), (uint32_t)(t34));
                if ((int32_t)(t35 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (8)))
                {
                    eax = t34;
                    ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
                    ebx = ebx + 0x40u;
                    edi = edi + 0x40u;
                    loc_c8 = t34;
                    goto L_101754ab;
                }
                eax = t34;
                ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
                edx = t33;
            }
E_101756a9:
            if (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) != 0u)
            {
                ebp = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                goto L_10175417;
            }
        }
E_101756b4:
        if ((XI_GLOBAL(uint32_t, 0x10621a08u)) == 0u)
        {
            loc_dc = xi_ld32(pnx_sp0 + (-220));
            loc_e0 = xi_ld32(pnx_sp0 + (-224));
            loc_e4 = xi_ld32(pnx_sp0 + (-228));
            loc_e8 = xi_ld32(pnx_sp0 + (-232));
            goto L_1017572b;
        }
        edi = (XI_GLOBAL(uint32_t, 0x10621a08u));
L_101756be: ;
E_101756be:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (16)) <= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
            esi = xi_ld32(XI_PTR(unsigned char *, edi) + (4)) + 0x40u;
E_101756d0:
            ebx = eax + 0xe0u;
            ebp = 0u;
L_101756d6: ;
E_101756d6:
            if (xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) != 0u)
            {
E_101756db:
                xi_st32(pnx_sp0 + (-236), (uint32_t)(0x80808080u));
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-216), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
                xi_st32(pnx_sp0 + (-240), (uint32_t)(0x80808000u));
                t36 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                xi_st32(pnx_sp0 + (-212), (uint32_t)(t36));
                xi_st32(pnx_sp0 + (-244), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-248), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (-252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))));
                t37 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                xi_st32(pnx_sp0 + (-208), (uint32_t)(t37));
                xi_st32(pnx_sp0 + (-204), (uint32_t)(0x3f800000u));
                *out_ebx = ebx;
                *out_edx = t37;
                xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-232)));
                (Actor_DrawWorldText(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-216)), ebx, 0x3f800000u, 0x80808000u, 0x80808080u, in_df, ebp, ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, 0x3f800000u, 0x80808080u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t38 = (*out_edx);
                edx = t38;
            }
E_10175714:
            if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (16)))
            {
                ebx = ebx + 0xf4u;
                ebp = ebp + 1u;
                esi = esi + 0x40u;
                goto L_101756d6;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (16));
        }
E_10175725:
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != 0u)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            goto L_101756be;
        }
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_e0 = xi_ld32(pnx_sp0 + (-224));
        loc_e4 = xi_ld32(pnx_sp0 + (-228));
        loc_e8 = xi_ld32(pnx_sp0 + (-232));
    }
L_1017572b: ;
E_1017572b:
    *out_ebx = loc_dc;
    *out_esi = loc_e4;
    *out_edi = loc_e8;
    *out_ebp = loc_e0;
    *out_edx = edx;
    return;
}
