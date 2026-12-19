/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b6810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_onChar_101b6810.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "FsPhraseConstructor_FsPhraseConstructor_addString_101abc50.h"
#include "FsPhraseConstructor_getMaximumStringLen_101ac230.h"
#include "FsTextBuffer_append_101b4c20.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"
#include "FsTextInput_isAcceptedChar_101b6d50.h"
#include "FsTextInput_onFinalize_101b6c00.h"
#include "FsTextInput_updateWordCompletion_101b6ee0.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t FsTextInput_onChar(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x101b6829u: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_101b6829;
    case 0x101b6832u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6832;
    case 0x101b683fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_101b683f;
    case 0x101b6877u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6877;
    case 0x101b6884u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6884;
    case 0x101b6892u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6892;
    case 0x101b68a0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b68a0;
    case 0x101b68afu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b68af;
    case 0x101b68beu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b68be;
    case 0x101b68c9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b68c9;
    case 0x101b68dfu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b68df;
    case 0x101b68ecu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b68ec;
    case 0x101b690fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b690f;
    case 0x101b6914u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6914;
    case 0x101b691fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b691f;
    case 0x101b692cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b692c;
    case 0x101b6949u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6949;
    case 0x101b6960u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6960;
    case 0x101b6986u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6986;
    case 0x101b6990u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6990;
    case 0x101b699eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b699e;
    case 0x101b69afu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b69af;
    case 0x101b69b6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_ebp - 0x8aacu); goto E_101b69b6;
    case 0x101b69d4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b69d4;
    case 0x101b69d8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b69d8;
    case 0x101b69fbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b69fb;
    case 0x101b6a05u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6a05;
    case 0x101b6a16u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6a16;
    case 0x101b6a21u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6a21;
    case 0x101b6a34u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6a34;
    case 0x101b6a4eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6a4e;
    case 0x101b6a52u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6a52;
    case 0x101b6a5eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6a5e;
    case 0x101b6a6fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6a6f;
    case 0x101b6a88u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_ebx - 0x7e30u); goto E_101b6a88;
    case 0x101b6aa1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6aa1;
    case 0x101b6ab2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6ab2;
    case 0x101b6acbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_ebx - 0x7e30u); goto E_101b6acb;
    case 0x101b6ae4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6ae4;
    case 0x101b6ae9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6ae9;
    default: break;
    }
E_101b6810:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    t1 = arg_0x4;
    xi_st8(self + (61218), (uint8_t)(0u));
    if ((uint8_t)t1 != 0x20u)
    {
        edx = in_edx;
        ebx = t1;
        goto L_101b683f;
    }
    ebx = t1;
E_101b6829:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-48)));
    t2 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_eax, &pnx_callee_eax), 0u));
    t3 = machine_edx;
    if ((uint8_t)t2 == 0u)
    {
        edx = t3;
        goto L_101b683f;
    }
    eax = t2;
E_101b6832:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return 0xffffffffu;
L_101b683f: ;
E_101b683f:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st8(pnx_sp0 + (-16), (uint8_t)((uint8_t)ebx));
    xi_st8(pnx_sp0 + (-15), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-32), (uint8_t)(0u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    pnx_gcall(0x10311384u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-32))), 1u);
    t4 = in_ecx;
    t5 = machine_edx;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)) < (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
    pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))) >> 4u & 1u;
    zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) == 0x30u;
    sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))) < 0;
    of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)) ^ 0xcu)) >> 0x1fu;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t6 = ~ecx - 1u;
    arg_0x4 = (uint32_t)(t6);
    if (~ecx != 1u)
    {
        ecx = t6;
        edx = t5;
        edi = t6;
        goto L_101b6884;
    }
E_101b6877:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return 0xffffffffu;
L_101b6884: ;
E_101b6884:
    if (xi_ld8(self + (61676)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (61676));
        goto L_101b6aa1;
    }
E_101b6892:
    if (xi_ld32(self + (61708)) != 0u)
    {
        eax = xi_ld32(self + (61708));
        goto L_101b6a5e;
    }
E_101b68a0:
    if ((uint32_t)(int8_t)ebx - 8u > 0x18u)
    {
        eax = (uint32_t)(int8_t)ebx - 8u;
        goto L_101b6986;
    }
    eax = (uint32_t)(int8_t)ebx - 8u;
E_101b68af:
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x101b6af8u + xi_ld8(XI_PTR(unsigned char *, 0x101b6b04u + eax)) * 4u));
    switch (t7 - XI_RD)
    {
    case 0x101b68beu: edx = xi_ld8(XI_PTR(unsigned char *, 0x101b6b04u + eax)); goto L_101b68be;
    case 0x101b6986u: edx = xi_ld8(XI_PTR(unsigned char *, 0x101b6b04u + eax)); goto L_101b6986;
    case 0x101b6a52u: goto L_101b6a52;
    default: XI_TRAP(0x101b68b7u, "switch");
    }
    return 0;
L_101b68be: ;
E_101b68be:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t8 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t9 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t10 = machine_edx;
    if ((uint8_t)t9 != 0u)
    {
        eax = t9;
        edx = t10;
        goto L_101b68ec;
    }
    eax = t9;
    edx = t10;
E_101b68c9:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1034f2b8u));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t11 = (uint32_t)(uintptr_t)(FsTextInput_onFinalize(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x1034f2b8u, 1u, cf, in_df, eax, in_ebp, ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, of, pf, sf, zf, ebx, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    if ((int32_t)t11 >= 0) goto L_101b6a52;
    eax = t11;
E_101b68df:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return 0xffffffffu;
L_101b68ec: ;
E_101b68ec:
    *out_eax = eax;
    *out_edx = edx;
    t12 = xi_ld32(self + (35952));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t13 = (uint32_t)(uintptr_t)(FsPhraseConstructor_getMaximumStringLen((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u)));
    t14 = machine_edx;
    if ((int32_t)(t12 + t13 + 1u) > (int32_t)xi_ld32(self + (61720)))
    {
        eax = xi_ld32(self + (61720));
        goto L_101b6ae9;
    }
    eax = xi_ld32(self + (61720));
    edx = t14;
E_101b690f:
    if ((uint8_t)ebx != 0x20u) goto L_101b692c;
E_101b6914:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t15 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
    t16 = machine_edx;
    if ((uint8_t)t15 == 0u)
    {
        eax = t15;
        edx = t16;
        goto L_101b692c;
    }
    eax = t15;
E_101b691f:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return 0xffffffffu;
L_101b692c: ;
E_101b692c:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t17 = (uint32_t)(uintptr_t)(FsTextBuffer_append((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8aacu), ebx, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8aacu), edi, edx, 0u, &pnx_callee_ecx));
    t18 = machine_edx;
    *out_edx = t18;
    t19 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t17, &pnx_callee_eax), 0u));
    t20 = machine_edx;
    if ((uint8_t)t19 == 0u) goto L_101b6a52;
    edx = t20;
E_101b6949:
    t21 = xi_ld32(self + (35952));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8aacu));
    *out_eax = t21;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t22 = (uint32_t)(uintptr_t)(FsTextInput_updateWordCompletion(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8aacu), t21, cf, in_df, eax, in_ebp, ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, of, pf, sf, zf, in_ebp, ebx, edi, edx, in_esi, t21, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    if ((int32_t)t22 < 0) goto L_101b6a52;
    eax = t22;
E_101b6960:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t23 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t24 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t25 = machine_edx;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x10377cbcu));
    *out_ebx = ebx;
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10377cbcu, 0u, 0u, ebx, 0x10621838u, edi, edx, in_esi, zf, ebx, edi, in_esi, 0x10377cbcu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return edi;
L_101b6986: ;
E_101b6986:
    if (self + 0x8aacu == 0u) goto L_101b69d8;
E_101b6990:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8aacu);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx == 1u) goto L_101b69d4;
    ecx = ~ecx - 1u;
E_101b699e:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8aacu);
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + ~ecx + 0x8aaau)) != 0x81u) goto L_101b69d4;
    ecx = ~ecx - 1u;
E_101b69af:
    if (xi_ld8(pnx_sp0 + (-32)) != 0x40u) goto L_101b69d4;
E_101b69b6:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8aacu);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t26 = xi_ld32(pnx_sp0 + (-44));
    t27 = xi_ld32(pnx_sp0 + (-48));
    xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + ~ecx + 0x8aaau), (uint8_t)(0x20u));
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = t26;
    *out_edi = t27;
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return 0xffffffffu;
L_101b69d4: ;
E_101b69d4:
    edi = arg_0x4;
L_101b69d8: ;
E_101b69d8:
    *out_eax = eax;
    *out_edx = edx;
    t28 = xi_ld32(self + (35952));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t29 = (uint32_t)(uintptr_t)(FsPhraseConstructor_getMaximumStringLen((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u)));
    t30 = machine_edx;
    if ((int32_t)(edi + t28 + t29) > (int32_t)xi_ld32(self + (61720)))
    {
        eax = edi + t28 + t29;
        goto L_101b6ae9;
    }
    eax = edi + t28 + t29;
    edx = t30;
E_101b69fb:
    if ((int32_t)arg_0x4 <= 0)
    {
        ebx = arg_0x4;
        goto L_101b6a16;
    }
    ebx = arg_0x4;
    edi = 0u;
L_101b6a05: ;
E_101b6a05:
    t31 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t31));
    *out_eax = t31;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t32 = (uint32_t)(uintptr_t)(FsTextBuffer_append((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8aacu), t31, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8aacu), edi, edx, 0u, &pnx_callee_ecx));
    t33 = machine_edx;
    if ((int32_t)(edi + 1u) < (int32_t)ebx)
    {
        eax = t32;
        edx = t33;
        edi = edi + 1u;
        goto L_101b6a05;
    }
    eax = t32;
    edx = t33;
L_101b6a16: ;
E_101b6a16:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t34 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
    t35 = machine_edx;
    if ((uint8_t)t34 != 0u)
    {
        edx = t35;
E_101b6a21:
        t36 = xi_ld32(self + (35952));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t36));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8aacu));
        *out_eax = t36;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t37 = (uint32_t)(uintptr_t)(FsTextInput_updateWordCompletion(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8aacu), t36, cf, in_df, eax, in_ebp, ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, of, pf, sf, zf, in_ebp, ebx, edi, edx, in_esi, t36, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
        if ((int32_t)t37 >= 0)
        {
            eax = t37;
E_101b6a34:
            *out_eax = eax;
            *out_edx = xi_ld32(self + (0));
            t38 = xi_ld32(self + (0));
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t39 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t38) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t40 = machine_edx;
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x10377cbcu));
            *out_ebx = ebx;
            CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10377cbcu, 0u, 0u, ebx, 0x10621838u, edi, edx, in_esi, zf, ebx, edi, in_esi, 0x10377cbcu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        }
    }
E_101b6a4e:
    edi = arg_0x4;
L_101b6a52: ;
E_101b6a52:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return edi;
L_101b6a5e: ;
E_101b6a5e:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
    t41 = (eax & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)ebx;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t41));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t42 = (uint32_t)(uintptr_t)(FsTextInput_isAcceptedChar((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t41, edi, t41, (uint32_t)(uintptr_t)(self), machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    t43 = machine_edx;
    if ((uint8_t)t42 == 0u) goto L_101b6a52;
    eax = t42;
    edx = t43;
E_101b6a6f:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t44 = (uint32_t)(uintptr_t)(FsPhraseConstructor_getMaximumStringLen((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u)));
    t45 = machine_edx;
    if ((int32_t)(edi + t44) > (int32_t)xi_ld32(self + (61720))) goto L_101b6a52;
    eax = edi + t44;
    edx = t45;
E_101b6a88:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    FsPhraseConstructor_FsPhraseConstructor_addString(0u, (struct FsPhraseConstructor *)(uintptr_t)(uintptr_t)(self + 0x7e30u), (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), edi, af, cf, in_df, eax, in_ebp, ebx, (uint32_t)(uintptr_t)(self + 0x7e30u), edi, edx, in_esi, of, pf, sf, zf, in_ebp, ebx, edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return edi;
L_101b6aa1: ;
E_101b6aa1:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
    t46 = (edx & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)ebx;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t46));
    *out_edx = t46;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t47 = (uint32_t)(uintptr_t)(FsTextInput_isAcceptedChar((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t46, edi, eax, (uint32_t)(uintptr_t)(self), machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    t48 = machine_edx;
    if ((uint8_t)t47 == 0u) goto L_101b6a52;
    eax = t47;
    edx = t48;
E_101b6ab2:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t49 = (uint32_t)(uintptr_t)(FsPhraseConstructor_getMaximumStringLen((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u)));
    t50 = machine_edx;
    if ((int32_t)(edi + t49) > (int32_t)xi_ld32(self + (61720)))
    {
        eax = edi + t49;
        ecx = xi_ld32(self + (61720));
        edx = t50;
        goto L_101b6ae4;
    }
    edx = t50;
E_101b6acb:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    FsPhraseConstructor_FsPhraseConstructor_addString(0u, (struct FsPhraseConstructor *)(uintptr_t)(uintptr_t)(self + 0x7e30u), (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), edi, af, cf, in_df, eax, in_ebp, ebx, (uint32_t)(uintptr_t)(self + 0x7e30u), edi, edx, in_esi, of, pf, sf, zf, in_ebp, ebx, edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return edi;
L_101b6ae4: ;
E_101b6ae4:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t51 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    eax = t51;
L_101b6ae9: ;
E_101b6ae9:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return 0xffffffffu;
    return eax;
}
