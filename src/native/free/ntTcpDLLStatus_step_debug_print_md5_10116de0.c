/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10116de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLStatus_step_debug_print_md5_10116de0.h"
#include "debug_print_md5_10116d30.h"

uint32_t ntTcpDLLStatus_step_debug_print_md5(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebx, uint32_t *out_ebx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) & 0x7fffffffu) - 3u > 0x20u) goto L_10116f50;
    eax = (xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) & 0x7fffffffu) - 3u;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10116f5cu + xi_ld8(XI_PTR(unsigned char *, 0x10116f74u + eax)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10116e0bu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x10116f74u + eax)); goto L_10116e0b;
    case 0x10116e44u: goto L_10116e44;
    case 0x10116e81u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x10116f74u + eax)); goto L_10116e81;
    case 0x10116ea5u: goto L_10116ea5;
    case 0x10116eedu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x10116f74u + eax)); goto L_10116eed;
    case 0x10116f50u: goto L_10116f50;
    default: XI_TRAP(0x10116e04u, "switch");
    }
    return 0;
L_10116e0b: ;
    t18 = xi_ld32(XI_PTR(unsigned char *, arg2) + (28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (312), (uint32_t)(t18));
    *out_ebx = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t19 = debug_print_md5(arg1, t18, eax, ebp, ecx, edx, esi, &pnx_callee_ecx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (312), (uint32_t)(t19));
    t20 = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
    xi_st32(XI_PTR(unsigned char *, arg1) + (6688), (uint32_t)(t20));
    t21 = xi_ld32(XI_PTR(unsigned char *, arg2) + (36));
    xi_st32(XI_PTR(unsigned char *, arg1) + (6692), (uint32_t)(t21));
    *out_ebx = in_ebx;
    return 1u;
L_10116e44: ;
    t15 = xi_ld32(XI_PTR(unsigned char *, arg2) + (28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (324), (uint32_t)(t15));
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (28)) == 0u)
    {
        ecx = t15;
        goto L_10116e85;
    }
    eax = arg2 + 0x20u;
    edx = arg1 + 0x148u;
    ebp = 0u;
L_10116e63: ;
    esi = eax;
    edi = edx;
    ecx = 0x23u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (ebp + 1u < xi_ld32(XI_PTR(unsigned char *, arg2) + (28)))
    {
        eax = eax + 0x8cu;
        edx = edx + 0x8cu;
        ebp = ebp + 1u;
        goto L_10116e63;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (28));
L_10116e81: ;
L_10116e85: ;
    t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (312));
    *out_ebx = arg2;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t17 = debug_print_md5(arg1, t16, eax, ebp, ecx, edx, esi, &pnx_callee_ecx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (312), (uint32_t)(t17));
    *out_ebx = in_ebx;
    return 1u;
L_10116ea5: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, arg2) + (56));
    xi_st32(XI_PTR(unsigned char *, arg1) + (292), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg2) + (60));
    xi_st32(XI_PTR(unsigned char *, arg1) + (296), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg2) + (64));
    t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (312));
    xi_st32(XI_PTR(unsigned char *, arg1) + (300), (uint32_t)(t11));
    t13 = xi_ld32(XI_PTR(unsigned char *, arg2) + (68));
    xi_st32(XI_PTR(unsigned char *, arg1) + (304), (uint32_t)(t13));
    *out_ebx = arg2;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t14 = debug_print_md5(arg1, t12, eax, ebp, ecx, edx, esi, &pnx_callee_ecx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (312), (uint32_t)(t14));
    *out_ebx = in_ebx;
    return 1u;
L_10116eed: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (312));
    *out_ebx = arg2;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t3 = debug_print_md5(arg1, t2, eax, ebp, ecx, edx, esi, &pnx_callee_ecx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (312), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg2) + (28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (2660), (uint32_t)(t4));
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (28)) != 0u)
    {
        eax = arg2 + 0x24u;
        ecx = arg1 + 0xa6cu;
        edx = 0u;
L_10116f22: ;
        t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (-4));
        xi_st32(XI_PTR(unsigned char *, ecx) + (-4), (uint32_t)(t5));
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(t6));
        t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)(t7));
        t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
        xi_st32(XI_PTR(unsigned char *, ecx) + (12), (uint32_t)(t8));
        if (edx + 1u < xi_ld32(XI_PTR(unsigned char *, arg2) + (28)))
        {
            eax = eax + 0x14u;
            ecx = ecx + 0x14u;
            edx = edx + 1u;
            goto L_10116f22;
        }
    }
L_10116f50: ;
    *out_ebx = in_ebx;
    return 1u;
    return eax;
}
