/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10128060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_CTkMsgWinData_parse_log_line_header_10128060.h"
#include "fn_10313683_10313683.h"
#include "isMsgChat_10127f60.h"

uint32_t CTkMsgWinData_CTkMsgWinData_parse_log_line_header(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[260];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 220;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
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
    case 0x10128071u: eax = (*out_eax); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-88)); goto E_10128071;
    case 0x10128086u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-88)); goto E_10128086;
    case 0x101280ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101280ff;
    case 0x101281b8u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101281b8;
    case 0x101281c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101281c9;
    case 0x101281cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101281cd;
    case 0x101281d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101281d3;
    case 0x101281e1u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-88)); goto E_101281e1;
    default: break;
    }
E_10128060:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_edi));
    if (arg_0xc == 0u) goto L_101281e1;
    ebp = arg_0xc;
E_10128071:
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
    if (~ecx - 1u < 0x2cu) goto L_101281e1;
E_10128086:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0x1036f128u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(ebp));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12));
    xi_st32(pnx_sp0 + (-192), xi_ld32(pnx_sp0 + (-176)));
    t1 = (fn_10313683(XI_CAST(unsigned char *, ebp), 0x1036f128u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), ebp, ecx, edx, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_101280ff:
    t4 = xi_ld8(pnx_sp0 + (-80));
    t5 = xi_ld8(pnx_sp0 + (-76));
    t6 = xi_ld32(pnx_sp0 + (-56));
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(arg_0xc));
    t7 = xi_ld32(pnx_sp0 + (-72));
    xi_st8(XI_PTR(unsigned char *, arg1) + (1), (uint8_t)((uint8_t)t4));
    t8 = xi_ld32(pnx_sp0 + (-68));
    xi_st8(XI_PTR(unsigned char *, arg1) + (2), (uint8_t)((uint8_t)t5));
    t9 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t7));
    t10 = xi_ld16(pnx_sp0 + (-60));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t9));
    t11 = xi_ld8(pnx_sp0 + (-52));
    xi_st16(XI_PTR(unsigned char *, arg1) + (16), (uint16_t)((uint16_t)t10));
    t12 = xi_ld8(pnx_sp0 + (-48));
    xi_st8(XI_PTR(unsigned char *, arg1) + (20), (uint8_t)((uint8_t)t11));
    t13 = xi_ld32(pnx_sp0 + (-28));
    xi_st8(XI_PTR(unsigned char *, arg1) + (21), (uint8_t)((uint8_t)t12));
    t14 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t13));
    t15 = xi_ld32(pnx_sp0 + (-16));
    xi_st8(XI_PTR(unsigned char *, arg1) + (19), (uint8_t)(t6 != 0u));
    t16 = xi_ld32(pnx_sp0 + (-32));
    xi_st8(XI_PTR(unsigned char *, arg1) + (18), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t16));
    t17 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t14));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t17));
    t18 = xi_ld32(pnx_sp0 + (-12));
    t19 = xi_ld32(pnx_sp0 + (-8));
    t20 = xi_ld32(pnx_sp0 + (-40));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(t15));
    t21 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(t18));
    t22 = xi_ld32(pnx_sp0 + (-44));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t21));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(t19));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(t22));
    xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)(t20 != 0u));
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (21)) & 0xfu) != 1u)
    {
        edx = arg2;
    }
    else
    {
        eax = (t22 & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, arg1) + (21)) & 0xfu);
        ebx = (t6 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (21));
E_101281b8:
        t23 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(t23));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = arg2;
        xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-96)));
        t24 = isMsgChat(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578160u))), 0u, t23, (uint32_t *)(uintptr_t)(out_edx));
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
E_101281c9:
        if ((uint8_t)eax != 0u)
        {
E_101281cd:
            xi_st8(XI_PTR(unsigned char *, arg1) + (21), (uint8_t)((uint8_t)(ebx | 0x40u)));
        }
    }
E_101281d3:
    *out_ebx = xi_ld32(pnx_sp0 + (-92));
    *out_esi = xi_ld32(pnx_sp0 + (-96));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    *out_ebp = xi_ld32(pnx_sp0 + (-84));
    *out_edx = edx;
    return ebp + 0x89u;
L_101281e1: ;
E_101281e1:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
    return eax;
}
