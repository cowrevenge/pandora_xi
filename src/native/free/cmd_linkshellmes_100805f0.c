/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100805f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_linkshellmes_100805f0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "cmd_chat_prepare_text_1018fb30.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "gcGroupGetComlinkMessageAccessRight_100eabc0.h"
#include "gcGroupSetComlinkMessageAccessRight_100ead60.h"
#include "gcGroupSetComlinkMessage_100eace0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uint32_t cmd_linkshellmes(uint32_t pnx_entry, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[624];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 584;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    case 0x10080621u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-536)); in_esi = xi_ld32(pnx_sp0 + (-532)); *out_edi = xi_ld32(pnx_sp0 + (-536)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_10080621;
    case 0x10080629u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-536)); in_esi = xi_ld32(pnx_sp0 + (-532)); *out_edi = xi_ld32(pnx_sp0 + (-536)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_10080629;
    case 0x1008063au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-536)); in_esi = xi_ld32(pnx_sp0 + (-532)); in_ebx = xi_ld32(pnx_sp0 + (-528)); *out_ebx = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-536)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_1008063a;
    case 0x10080645u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-536)); in_esi = xi_ld32(pnx_sp0 + (-532)); in_ebx = xi_ld32(pnx_sp0 + (-528)); *out_ebx = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-536)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_10080645;
    case 0x1008066cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-536)); in_esi = xi_ld32(pnx_sp0 + (-532)); in_ebx = xi_ld32(pnx_sp0 + (-528)); *out_ebx = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-536)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_1008066c;
    case 0x10080675u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-536)); in_esi = xi_ld32(pnx_sp0 + (-532)); in_ebx = xi_ld32(pnx_sp0 + (-528)); *out_ebx = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-536)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_10080675;
    case 0x10080691u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-536)); in_esi = xi_ld32(pnx_sp0 + (-532)); in_ebx = xi_ld32(pnx_sp0 + (-528)); *out_ebx = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-536)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_10080691;
    case 0x10080696u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-536)); in_esi = xi_ld32(pnx_sp0 + (-532)); in_ebx = xi_ld32(pnx_sp0 + (-528)); *out_ebx = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-536)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_10080696;
    case 0x100806bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-536)); in_esi = xi_ld32(pnx_sp0 + (-532)); in_ebx = xi_ld32(pnx_sp0 + (-528)); *out_ebx = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-536)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_100806bb;
    case 0x100806d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-536)); in_esi = xi_ld32(pnx_sp0 + (-532)); in_ebx = xi_ld32(pnx_sp0 + (-528)); *out_ebx = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-536)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_100806d0;
    case 0x100806d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-536)); in_esi = xi_ld32(pnx_sp0 + (-532)); in_ebx = xi_ld32(pnx_sp0 + (-528)); *out_ebx = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-536)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_100806d4;
    case 0x100806e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-536)); in_esi = xi_ld32(pnx_sp0 + (-532)); in_ebx = xi_ld32(pnx_sp0 + (-528)); *out_ebx = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-536)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_100806e6;
    case 0x100806edu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-536)); in_esi = xi_ld32(pnx_sp0 + (-532)); in_ebx = xi_ld32(pnx_sp0 + (-528)); *out_ebx = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-536)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_100806ed;
    case 0x10080703u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-536)); in_esi = xi_ld32(pnx_sp0 + (-532)); in_ebx = xi_ld32(pnx_sp0 + (-528)); *out_ebx = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-536)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_10080703;
    case 0x10080708u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-536)); in_esi = xi_ld32(pnx_sp0 + (-532)); in_ebx = xi_ld32(pnx_sp0 + (-528)); *out_ebx = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-536)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_10080708;
    case 0x1008072eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-536)); in_esi = xi_ld32(pnx_sp0 + (-532)); in_ebx = xi_ld32(pnx_sp0 + (-528)); *out_ebx = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-536)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_1008072e;
    case 0x10080748u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-536)); in_esi = xi_ld32(pnx_sp0 + (-532)); in_ebx = xi_ld32(pnx_sp0 + (-528)); *out_ebx = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-536)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_10080748;
    case 0x10080769u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-536)); in_esi = xi_ld32(pnx_sp0 + (-532)); in_ebx = xi_ld32(pnx_sp0 + (-528)); *out_ebx = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-536)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_10080769;
    case 0x10080777u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-536)); in_esi = xi_ld32(pnx_sp0 + (-532)); in_ebx = xi_ld32(pnx_sp0 + (-528)); *out_ebx = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-536)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_10080777;
    case 0x10080789u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-536)); in_esi = xi_ld32(pnx_sp0 + (-532)); in_ebx = xi_ld32(pnx_sp0 + (-528)); *out_ebx = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-536)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_10080789;
    case 0x100807afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-536)); in_esi = xi_ld32(pnx_sp0 + (-532)); *out_edi = xi_ld32(pnx_sp0 + (-536)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_100807af;
    case 0x100807bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-536)); in_esi = xi_ld32(pnx_sp0 + (-532)); in_ebx = xi_ld32(pnx_sp0 + (-528)); *out_ebx = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-536)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_100807bc;
    default: break;
    }
E_100805f0:
    xi_st32(pnx_sp0 + (-528), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-556), xi_ld32(pnx_sp0 + (-536)));
    t1 = menu_fulllog_fn_101cc4f0();
    xi_st32(pnx_sp0 + (-540), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-524))));
    xi_st32(pnx_sp0 + (-548), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
    xi_st32(pnx_sp0 + (-552), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-516))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-524));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-516));
    t2 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-516)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-524)), 1u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_100807af;
    }
    eax = t2;
    edx = t3;
    esi = t1;
E_10080621:
    if (esi == 0u) goto L_100807af;
E_10080629:
    if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (292)) >> 0x1bu & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (292)) >> 0x1bu;
        goto L_100807af;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (292)) >> 0x1bu;
E_1008063a:
    if ((XI_GLOBAL(uint32_t, 0x1047d490u)) != 1u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x1047d490u));
        goto L_1008066c;
    }
E_10080645:
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0u));
    t4 = xi_ld32(pnx_sp0 + (-520));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(t4));
    t5 = xi_ld32(pnx_sp0 + (-524));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(1u));
    *out_edx = t5;
    xi_st32(pnx_sp0 + (536), xi_ld32(pnx_sp0 + (-532)));
    pnx_gcall(0x100eaab0u, 0x0u, 0u, 0u, 0u, 5u, 1u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), 0u, (uint32_t)(uintptr_t)(in_edi));
    t6 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t6;
    return arg3;
L_1008066c: ;
E_1008066c:
    if ((int32_t)edx < 2) goto L_100807bc;
E_10080675:
    t7 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    esi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    edi = 0x10358144u;
    ecx = 6u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf)
    {
        eax = t7;
        goto L_1008072e;
    }
    eax = t7;
E_10080691:
    if (edx != 2u) goto L_100806bb;
E_10080696:
    t8 = xi_ld32(pnx_sp0 + (-520));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(t8));
    t9 = xi_ld32(pnx_sp0 + (-524));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(1u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (532), xi_ld32(pnx_sp0 + (-536)));
    gcGroupGetComlinkMessageAccessRight(0u, 1u, t9, t8, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t10;
    return arg3;
L_100806bb: ;
E_100806bb:
    t11 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    esi = t11;
    edi = 0x10358140u;
    ecx = 3u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf)
    {
        eax = t11;
        goto L_100806d4;
    }
E_100806d0:
    eax = 0u;
L_10080708: ;
E_10080708:
    xi_st32(pnx_sp0 + (-540), (uint32_t)(eax));
    t12 = xi_ld32(pnx_sp0 + (-520));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(t12));
    t13 = xi_ld32(pnx_sp0 + (-524));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(1u));
    *out_edx = t13;
    xi_st32(pnx_sp0 + (536), xi_ld32(pnx_sp0 + (-536)));
    gcGroupSetComlinkMessageAccessRight(1u, t13, t12, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t14;
    return arg3;
L_100806d4: ;
E_100806d4:
    esi = eax;
    edi = 0x1035813cu;
    ecx = 3u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf) goto L_100806ed;
E_100806e6:
    eax = 1u;
    goto L_10080708;
L_100806ed: ;
E_100806ed:
    esi = eax;
    edi = 0x103580c8u;
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf)
    {
        edx = 0u;
        goto L_100807bc;
    }
E_10080703:
    eax = 2u;
    goto L_10080708;
L_1008072e: ;
E_1008072e:
    t15 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    esi = t15;
    edi = 0x10357d98u;
    ecx = 6u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        edx = 0u;
        ebx = 0x103d3c84u;
    }
    else
    {
        eax = t15;
E_10080748:
        esi = eax;
        edi = 0x103580bcu;
        ecx = 4u;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
        if (xi_ld32(XI_PTR(unsigned char *, zf * 4u + (XI_GLOBAL(uint32_t, 0x103551e4u)) + 4u)) == 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, zf * 4u + (XI_GLOBAL(uint32_t, 0x103551e4u)) + 4u));
            ebx = 0x103d3c84u;
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x103551e4u));
            edx = xi_ld32(XI_PTR(unsigned char *, zf * 4u + (XI_GLOBAL(uint32_t, 0x103551e4u)) + 4u));
E_10080769:
            edi = edx;
            eax = 0u;
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
            if (~ecx == 1u)
            {
                ebx = 0x103d3c84u;
            }
            else
            {
                ecx = ~ecx - 1u;
E_10080777:
                xi_st32(pnx_sp0 + (-540), (uint32_t)(edx));
                xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
                xi_st32(pnx_sp0 + (536), xi_ld32(pnx_sp0 + (-516)));
                cmd_chat_prepare_text(ecx, (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), edx, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t16 = (*out_edx);
                edx = t16;
                ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
            }
        }
    }
E_10080789:
    xi_st32(pnx_sp0 + (-540), (uint32_t)(ebx));
    t17 = xi_ld32(pnx_sp0 + (-520));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(t17));
    t18 = xi_ld32(pnx_sp0 + (-524));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(1u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-536)));
    gcGroupSetComlinkMessage(XI_CAST(unsigned char *, (*out_ecx)), 1u, t18, t17, ebx, t17, (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t19;
    return arg3;
L_100807af: ;
E_100807af:
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0x71u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (536), xi_ld32(pnx_sp0 + (-536)));
    ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x71u, cf, in_df, 0u, ebx, edi, edx, esi, of, pf, sf, zf, edx, 0x71u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    edx = t20;
L_100807bc: ;
E_100807bc:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return arg3;
    return eax;
}
