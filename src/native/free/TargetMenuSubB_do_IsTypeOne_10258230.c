/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubB_do_IsTypeOne_10258230.h"
#include "DmsgText_GetFormString_10258060.h"
#include "DmsgText_IsTypeOne_10258000.h"
#include "DmsgText_IsTypeRange_10258010.h"
#include "DmsgText_PickFormString_10258170.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "fn_10312090_10312090.h"

uint32_t TargetMenuSubB_do_IsTypeOne(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_4;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    if ((int32_t)arg2 <= 0)
    {
        ebp = 0u;
        loc_4 = 0u;
        goto L_102583d5;
    }
    ebx = arg3;
    ebp = 0u;
    loc_4 = 0u;
L_1025824b: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg5 + loc_4)) == 0u) goto L_102583dd;
    edx = (loc_4 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg5 + loc_4));
    esi = arg5 + loc_4;
    *out_ecx = arg5;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t1 = (DmsgText_IsTypeOne(XI_CAST(uint32_t *, esi), &pnx_callee_eax), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        ecx = t2;
        edx = t3;
        loc_18 = esi;
        goto L_10258307;
    }
    ecx = t2;
    edx = t3;
    loc_18 = esi;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-4)));
    t4 = pnx_gcall(0x102581f0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(loc_18), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx));
    t5 = (*out_edx);
    if (t4 == 0u) goto L_102582fd;
    eax = t4;
    edx = t5;
    if (eax - 2u > 0xdu) goto L_102582ca;
    ecx = eax - 2u;
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x102583f4u + xi_ld8(XI_PTR(unsigned char *, 0x10258408u + ecx)) * 4u));
    switch (t6 - XI_RD)
    {
    case 0x10258298u: goto L_10258298;
    case 0x102582b1u: goto L_102582b1;
    case 0x102582bau: goto L_102582ba;
    case 0x102582c3u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10258408u + ecx)); goto L_102582c3;
    case 0x102582cau: edx = xi_ld8(XI_PTR(unsigned char *, 0x10258408u + ecx)); goto L_102582ca;
    default: XI_TRAP(0x10258291u, "switch");
    }
    return 0;
L_10258298: ;
    if (eax == 8u) goto L_102582aa;
    if (eax == 0xau) goto L_102582aa;
    ecx = 0u;
    edx = 0u;
    esi = 0u;
L_102582cf: ;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-20)));
    t7 = DmsgText_PickFormString(ebx, arg4, ecx, edx, esi, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    edi = t7;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t9 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-40)));
    fn_10312090(arg1 + ebp, t7, t9, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
L_102582fd: ;
    eax = loc_4 + 1u;
L_102583c5: ;
    if ((int32_t)ebp < (int32_t)arg2)
    {
        loc_4 = eax;
        goto L_1025824b;
    }
    loc_4 = eax;
L_102583d5: ;
    eax = ebp;
L_102583d7: ;
    return eax;
L_102582aa: ;
    ecx = 0u;
    edx = 0u;
    esi = 1u;
    goto L_102582cf;
L_102582b1: ;
    ecx = 0u;
    edx = 1u;
    esi = 0u;
    goto L_102582cf;
L_102582ba: ;
    ecx = 0u;
    edx = 2u;
    esi = 0u;
    goto L_102582cf;
L_102582c3: ;
    ecx = 1u;
L_102582cc: ;
    edx = 0xffffffffu;
    esi = 0u;
    goto L_102582cf;
L_102582ca: ;
    ecx = 0u;
    goto L_102582cc;
L_10258307: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-20)));
    t10 = DmsgText_IsTypeRange(XI_CAST(uint32_t *, loc_18), eax, edx, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 == 0u)
    {
        ecx = t11;
        edx = t12;
        goto L_102583a3;
    }
    edx = t12;
    if ((uint32_t)(int8_t)edx - 2u > 0xdu)
    {
        eax = (uint32_t)(int8_t)edx - 2u;
        goto L_1025836a;
    }
    eax = (uint32_t)(int8_t)edx - 2u;
    t13 = xi_ld32(XI_PTR(unsigned char *, 0x10258418u + eax * 4u));
    switch (t13 - XI_RD)
    {
    case 0x1025832bu: goto L_1025832b;
    case 0x10258332u: goto L_10258332;
    case 0x10258339u: goto L_10258339;
    case 0x10258340u: goto L_10258340;
    case 0x10258347u: goto L_10258347;
    case 0x1025834eu: goto L_1025834e;
    case 0x10258355u: goto L_10258355;
    case 0x1025835au: ecx = 0u; goto L_1025835a;
    case 0x1025835eu: goto L_1025835e;
    case 0x10258363u: ecx = 0u; goto L_10258363;
    case 0x1025836au: goto L_1025836a;
    default: XI_TRAP(0x10258324u, "switch");
    }
    return 0;
L_1025832b: ;
    eax = 2u;
    ecx = 0u;
L_1025836d: ;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t14 = (DmsgText_GetFormString(arg4, ecx, eax, &pnx_callee_eax), 0u);
    t15 = (*out_ecx);
    edi = t14;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t16 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-32)));
    fn_10312090(arg1 + ebp, t14, t16, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    eax = loc_4 + 1u;
    ebx = 0xffffffffu;
    goto L_102583c5;
L_10258332: ;
    eax = 3u;
    ecx = 0u;
    goto L_1025836d;
L_10258339: ;
    eax = 4u;
    ecx = 0u;
    goto L_1025836d;
L_10258340: ;
    eax = 5u;
    ecx = 0u;
    goto L_1025836d;
L_10258347: ;
    eax = 6u;
    ecx = 0u;
    goto L_1025836d;
L_1025834e: ;
    eax = 7u;
    ecx = 0u;
    goto L_1025836d;
L_10258355: ;
    ecx = 1u;
L_1025835a: ;
    eax = 0u;
    goto L_1025836d;
L_1025835e: ;
    ecx = 1u;
L_10258363: ;
    eax = 1u;
    goto L_1025836d;
L_1025836a: ;
    eax = 0xffffffffu;
    ecx = 0u;
    goto L_1025836d;
L_102583a3: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-20)));
    t17 = (char_is_double_byte_lead(esi, eax, ecx, edx, &pnx_callee_eax), 0u);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    fn_10312090(arg1 + ebp, esi, t17, arg1, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    eax = loc_4 + t17;
    ebp = ebp + t17;
    goto L_102583c5;
L_102583dd: ;
    if ((int32_t)ebp >= (int32_t)arg2)
    {
        eax = ebp;
        goto L_102583d7;
    }
    eax = ebp;
    xi_st8(XI_PTR(unsigned char *, arg1 + ebp), (uint8_t)(0u));
    return eax;
    return eax;
}
