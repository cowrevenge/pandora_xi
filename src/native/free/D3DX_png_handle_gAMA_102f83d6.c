/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f83d6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_handle_gAMA_102f83d6.h"
#include "D3DX_png_error_102ef234.h"
#include "D3DX_png_get_uint_32_102f76da.h"
#include "D3DX_png_set_gAMA_102f1e01.h"
#include "D3DX_png_warning_102ef252.h"

void D3DX_png_handle_gAMA(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
double d16;
    double d18;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_4;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x102f83efu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f83ef;
    case 0x102f83fau: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102f83fa;
    case 0x102f83fcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f83fc;
    case 0x102f8402u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f8402;
    case 0x102f8407u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f8407;
    case 0x102f840du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102f840d;
    case 0x102f8416u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102f8416;
    case 0x102f841bu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f841b;
    case 0x102f841fu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f841f;
    case 0x102f8426u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f8426;
    case 0x102f842au: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f842a;
    case 0x102f8435u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102f8435;
    case 0x102f8437u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f8437;
    case 0x102f843bu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f843b;
    case 0x102f8442u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f8442;
    case 0x102f8446u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f8446;
    case 0x102f844du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f844d;
    case 0x102f8459u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102f8459;
    case 0x102f8461u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102f8461;
    case 0x102f8468u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102f8468;
    case 0x102f8471u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102f8471;
    case 0x102f8478u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102f8478;
    case 0x102f847du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102f847d;
    case 0x102f8487u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f8487;
    case 0x102f848du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f848d;
    case 0x102f84a2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102f84a2;
    case 0x102f84adu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102f84ad;
    case 0x102f84b1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102f84b1;
    case 0x102f84bbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f84bb;
    case 0x102f84c1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f84c1;
    case 0x102f84d9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102f84d9;
    case 0x102f84dcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102f84dc;
    default: break;
    }
E_102f83d6:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (88)) & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (88));
        esi = arg_0x4;
        edi = arg_0x8;
        goto L_102f841b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (88));
    esi = arg_0x4;
E_102f83ef:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10348c4cu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    *out_esi = esi;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-20)));
    (D3DX_png_error(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), esi, 0x10348c4cu, in_eax, (uint32_t)(uintptr_t)(self), in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_TRAP(0x102f83f5u, "no way on");
L_102f83fa: ;
E_102f83fa:
    ecx = 0x10348c00u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_102f83fc: ;
E_102f83fc:
    if (arg_0xc == 4u) goto L_102f844d;
E_102f8402:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10348c30u));
    loc_18 = 0x10348c30u;
L_102f8407: ;
E_102f8407:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t3 = (D3DX_png_warning(0u, esi, loc_18, in_eax, edx, edx, &pnx_callee_edx), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    eax = t3;
    ecx = t4;
    edx = t5;
E_102f840d:
    t6 = arg_0xc;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x102f7fe0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))));
    t7 = machine_edx;
    edx = t7;
E_102f8416:
L_102f84d9: ;
E_102f84d9:
L_102f84dc: ;
E_102f84dc:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
L_102f841b: ;
E_102f841b:
    if ((eax & 4u) == 0u) goto L_102f8426;
E_102f841f:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10348c18u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    loc_4 = in_ebp;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    loc_18 = 0x10348c18u;
    goto L_102f8407;
L_102f8426: ;
E_102f8426:
    if ((eax & 2u) == 0u) goto L_102f8437;
E_102f842a:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10348c00u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t1 = (D3DX_png_warning(0u, esi, 0x10348c00u, in_eax, in_edx, in_edx, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    eax = t1;
    edx = t2;
E_102f8435:
    goto L_102f83fa;
L_102f8437: ;
E_102f8437:
    if (edi == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_4 = in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_102f83fc;
    }
E_102f843b:
    if (!(xi_ld32(XI_PTR(unsigned char *, edi) + (8)) & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_4 = in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_102f83fc;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
E_102f8442:
    if ((eax & 0x800u) != 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_4 = in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_102f83fc;
    }
E_102f8446:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10348be8u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    loc_4 = in_ebp;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    loc_18 = 0x10348be8u;
    goto L_102f8407;
L_102f844d: ;
E_102f844d:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t8 = pnx_gcall(0x102f7710u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 4u, (uint32_t)(uintptr_t)(loc_14), (uint32_t)(uintptr_t)(loc_10));
    t9 = in_ecx;
    t10 = machine_edx;
    eax = t8;
    ecx = t9;
    edx = t10;
E_102f8459:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t11 = pnx_gcall(0x102f7fe0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi), 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 4u);
    t12 = in_ecx;
    t13 = machine_edx;
    eax = t11;
    ecx = t12;
    edx = t13;
E_102f8461:
    if (eax != 0u) goto L_102f84dc;
E_102f8468:
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t14 = (D3DX_png_get_uint_32(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), &pnx_callee_eax), 0u);
    t15 = machine_edx;
    eax = t14;
    edx = t15;
E_102f8471:
    if (eax == 0u) goto L_102f84dc;
    ecx = eax;
E_102f8478:
    if ((xi_ld32(XI_PTR(unsigned char *, edi) + (8)) & 0x800u) == 0u) goto L_102f84b1;
E_102f847d:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(ecx));
    if ((int32_t)ecx >= 0)
    {
        x0 = (double)(int32_t)ecx;
    }
    else
    {
        x0 = (double)(int32_t)ecx;
E_102f8487:
        x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x10345da4u)));
    }
E_102f848d:
    d16 = fabs(xi_fr(pnx_fcw, x0 - (XI_GLOBAL(uint32_t, 0x10348be0u))));
    if ((xi_fsw(d16, (XI_GLOBAL(uint32_t, 0x10348bd8u)), (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d16, (XI_GLOBAL(uint32_t, 0x10348bd8u)), (*pnx_top), 0u, in_fswx);
        goto L_102f84b1;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d16, (XI_GLOBAL(uint32_t, 0x10348bd8u)), (*pnx_top), 0u, in_fswx);
E_102f84a2:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10348b9cu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    (D3DX_png_warning(0u, esi, 0x10348b9cu, in_eax, edx, edx, &pnx_callee_edx), 0u);
    t17 = machine_edx;
    edx = t17;
E_102f84ad:
    goto L_102f84dc;
L_102f84b1: ;
E_102f84b1:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(ecx));
    if ((int32_t)ecx >= 0)
    {
        x0 = (double)(int32_t)ecx;
    }
    else
    {
        x0 = (double)(int32_t)ecx;
E_102f84bb:
        x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x10345da4u)));
    }
E_102f84c1:
    d18 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x1032c140u)));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ecx));
    xi_stf32(XI_PTR(unsigned char *, esi) + (304), (uint32_t)((float)d18));
    xi_stf64(pnx_sp0 + (-28), (double)(d18));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    (D3DX_png_set_gAMA(esi, edi, cow_dlo(d18)), 0u);
    t19 = machine_edx;
    edx = t19;
    goto L_102f84d9;
}
