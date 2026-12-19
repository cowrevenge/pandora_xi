/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101906a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "draw_string_with_gaiji_shapes_101906a0.h"
#include "Text_CountChars_wrapper_10190680.h"
#include "YmDrawString_wrapper_101907e0.h"
#include "font_find_gaiji_shape_for_char_10190830.h"

void draw_string_with_gaiji_shapes(uint32_t pnx_entry, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[1156];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1116;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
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
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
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
    case 0x101906e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101906e2;
    case 0x101906f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101906f5;
    case 0x10190700u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10190700;
    case 0x1019070cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019070c;
    case 0x10190715u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10190715;
    case 0x10190725u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10190725;
    case 0x10190747u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10190747;
    case 0x10190755u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10190755;
    case 0x10190764u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10190764;
    case 0x10190772u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10190772;
    case 0x10190790u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10190790;
    case 0x10190793u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10190793;
    default: break;
    }
E_101906a0:
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1060), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(in_edi));
    t1 = arg_0xc;
    edi = t1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t2 = ~ecx - 1u;
    t3 = ecx;
    esi = t1;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052));
    ecx = t2 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t2 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t2 - 0x41cu), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052))));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-1088), xi_ld32(pnx_sp0 + (-1068)));

    t4 = font_find_gaiji_shape_for_char(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052)), t2, (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    ebx = t2;
    ebp = t1;
E_101906e2:
    if ((int32_t)eax <= (int32_t)(arg_0x14 - 0xeu))
    {
        esi = eax;
        goto L_10190715;
    }
    edi = arg_0x14 - 0xeu;
L_101906f5: ;
E_101906f5:
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052));
    xi_st32(pnx_sp0 + (1068), xi_ld32(pnx_sp0 + (-1068)));

    t7 = (Text_CountChars_wrapper(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052)), ebx, eax, ebx, ecx, edi, edx, esi, &pnx_callee_edi, &pnx_callee_esi), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_10190700:
    xi_st32(pnx_sp0 + (-1080), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1068), xi_ld32(pnx_sp0 + (-1076)));

    t10 = font_find_gaiji_shape_for_char(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052)), (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    ecx = t11;
    edx = t12;
    ebx = eax;
    eax = t10;
E_1019070c:
    if ((int32_t)eax > (int32_t)edi) goto L_101906f5;
    esi = eax;
L_10190715: ;
E_10190715:
    edi = ebp;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (ebx >= ~ecx - 1u) goto L_10190772;
E_10190725:
    t13 = arg_0x10;
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052))));
    t14 = arg_0x8;
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(t14));
    t15 = arg_0x4;
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(t15));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1076), xi_ld32(pnx_sp0 + (-1068)));

    t16 = (YmDrawString_wrapper(t15, t14, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052)), t13, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
    ebx = t14;
    ebp = t15;
    edi = t13;
E_10190747:
    if (arg_0x18 != 0u)
    {
        eax = (eax & 0xffffff00u) | arg_0x18;
        goto L_10190793;
    }
    eax = (eax & 0xffffff00u) | arg_0x18;
E_10190755:
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x1036c9a4u));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(ebp + esi));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1068), xi_ld32(pnx_sp0 + (-1068)));

    t19 = (YmDrawString_wrapper(ebp + esi, ebx, 0x1036c9a4u, edi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t19;
E_10190764:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1064));
    *out_edi = xi_ld32(pnx_sp0 + (-1068));
    *out_ebp = xi_ld32(pnx_sp0 + (-1060));
    return;
L_10190772: ;
E_10190772:
    t20 = arg_0x10;
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(ebp));
    t21 = arg_0x8;
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(t21));
    t22 = arg_0x4;
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(t22));
    *out_eax = t21;
    xi_st32(pnx_sp0 + (1068), xi_ld32(pnx_sp0 + (-1068)));

    t23 = (YmDrawString_wrapper(t22, t21, ebp, t20, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t23;
E_10190790:
L_10190793: ;
E_10190793:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1064));
    *out_edi = xi_ld32(pnx_sp0 + (-1068));
    *out_ebp = xi_ld32(pnx_sp0 + (-1060));
    return;
}
