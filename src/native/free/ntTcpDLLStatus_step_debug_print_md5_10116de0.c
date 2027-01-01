/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10116de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLStatus_step_debug_print_md5_10116de0.h"
#include "debug_print_md5_10116d30.h"

uint32_t ntTcpDLLStatus_step_debug_print_md5(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_ebx)
{
    uint32_t reg_ebp = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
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

    if ((xi_ld32(XI_PTR(unsigned char *, arg2 + 8u)) & 0x7fffffffu) - 3u > 0x20u) goto L_10116f50;
    eax = (xi_ld32(XI_PTR(unsigned char *, arg2 + 8u)) & 0x7fffffffu) - 3u;
    switch (eax)
    {
    case 0: ecx = 0u; goto L_10116e81;
    case 2: ecx = 1u; goto L_10116e0b;
    case 8: goto L_10116ea5;
    case 29: goto L_10116e44;
    case 32: ecx = 4u; goto L_10116eed;
    case 1: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 30: case 31: goto L_10116f50;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10116e0b: ;
    t18 = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x138u), (uint32_t)(t18));
    *out_ebx = arg2;
    t19 = debug_print_md5(arg1, t18, reg_ebp, reg_edx, reg_esi, (pnx_sp0_src - 0x1cu), &reg_ecx);
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x138u), (uint32_t)(t19));
    t20 = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x20u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x1a20u), (uint32_t)(t20));
    t21 = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x24u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x1a24u), (uint32_t)(t21));
    *out_ebx = in_ebx;
    return 1u;
L_10116e44: ;
    t15 = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x144u), (uint32_t)(t15));
    if (xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1cu)) == 0u)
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
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (ebp + 1u < xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1cu)))
    {
        eax = eax + 0x8cu;
        edx = edx + 0x8cu;
        ebp = ebp + 1u;
        goto L_10116e63;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1cu));
L_10116e81: ;
L_10116e85: ;
    t16 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x138u));
    *out_ebx = arg2;
    t17 = debug_print_md5(arg1, t16, reg_ebp, reg_edx, reg_esi, (pnx_sp0_src - 0x1cu), &reg_ecx);
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x138u), (uint32_t)(t17));
    *out_ebx = in_ebx;
    return 1u;
L_10116ea5: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x38u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x124u), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x3cu));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x128u), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x40u));
    t12 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x138u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x12cu), (uint32_t)(t11));
    t13 = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x44u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x130u), (uint32_t)(t13));
    *out_ebx = arg2;
    t14 = debug_print_md5(arg1, t12, reg_ebp, reg_edx, reg_esi, (pnx_sp0_src - 0x1cu), &reg_ecx);
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x138u), (uint32_t)(t14));
    *out_ebx = in_ebx;
    return 1u;
L_10116eed: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x138u));
    *out_ebx = arg2;
    t3 = debug_print_md5(arg1, t2, reg_ebp, reg_edx, reg_esi, (pnx_sp0_src - 0x1cu), &reg_ecx);
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x138u), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0xa64u), (uint32_t)(t4));
    if (xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1cu)) != 0u)
    {
        eax = arg2 + 0x24u;
        ecx = arg1 + 0xa6cu;
        edx = 0u;
L_10116f22: ;
        t5 = xi_ld32(XI_PTR(unsigned char *, eax - 4u));
        xi_st32(XI_PTR(unsigned char *, ecx - 4u), (uint32_t)(t5));
        xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax))));
        t6 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
        xi_st32(XI_PTR(unsigned char *, ecx + 4u), (uint32_t)(t6));
        t7 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
        xi_st32(XI_PTR(unsigned char *, ecx + 8u), (uint32_t)(t7));
        t8 = xi_ld32(XI_PTR(unsigned char *, eax + 0xcu));
        xi_st32(XI_PTR(unsigned char *, ecx + 0xcu), (uint32_t)(t8));
        if (edx + 1u < xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1cu)))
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
}
