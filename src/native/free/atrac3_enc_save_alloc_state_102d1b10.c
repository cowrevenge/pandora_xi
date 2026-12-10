/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d1b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_save_alloc_state_102d1b10.h"

uint32_t atrac3_enc_save_alloc_state(uint32_t in_df, uint32_t arg_0x4, uint32_t arg_0x8)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x8;
    t2 = arg_0x4;
    arg_0x8 = (uint32_t)(t1);
    esi = t2 + 0x110u;
    edi = t2 + 0x328u;
    ecx = 0x86u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    arg_0x4 = (uint32_t)(0u);
    if ((int32_t)t1 <= 0)
    {
        ebx = t2;
        ebp = t1;
        goto L_102d1bac;
    }
    ebx = t2;
    ebp = t1;
    esi = ebx + 0x550u;
L_102d1b43: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (-4)) == 0u) goto L_102d1b9c;
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 2u;
    if (xi_ld32(XI_PTR(unsigned char *, ebx + (uint32_t)((int32_t)(uint32_t)((int32_t)t3 >> 6u) >> 2u) * 4u + 0x328u)) == 0u) goto L_102d1c45;
    eax = (uint32_t)((int32_t)t3 >> 6u);
    edx = t3;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax * 0x20u + ebx + 0x340u)) >= 7) goto L_102d1c45;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax * 0x20u + ebx + 0x340u));
    eax = eax * 0x20u + ebx + 0x340u;
    if (arg_0x8 == 0x40u) goto L_102d1c45;
    edi = arg_0x8;
    if ((int32_t)edx > 1021) goto L_102d1c45;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(ecx + 1u));
    arg_0x8 = (uint32_t)(edi + 1u);
L_102d1b9c: ;
    t4 = arg_0x4 + 1u;
    t5 = arg_0x4;
    arg_0x4 = (uint32_t)(t4);
    if ((int32_t)(t5 + 1u) < (int32_t)ebp)
    {
        esi = esi + 0x18u;
        goto L_102d1b43;
    }
L_102d1bac: ;
    arg_0x8 = (uint32_t)(ebp);
    if ((int32_t)ebp > 0)
    {
        arg_0x4 = (uint32_t)(ebp);
        eax = ebp * 0x18u + ebx + 0x540u;
        edx = ebx + 0x548u;
L_102d1bcc: ;
        if (xi_ld32(XI_PTR(unsigned char *, edx) + (4)) != 0u)
        {
            t6 = xi_ld32(XI_PTR(unsigned char *, edx) + (8)) + 2u;
            t7 = arg_0x8;
            xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(t6));
            t8 = xi_ld32(XI_PTR(unsigned char *, edx) + (12));
            xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(t8));
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (0))));
            t9 = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
            xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t9));
            xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(0u));
            t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
            xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(0u));
            arg_0x8 = (uint32_t)(t7 + 1u);
            xi_st32(XI_PTR(unsigned char *, ebx + (uint32_t)((int32_t)t10 >> 6u) * 0x20u + xi_ld32(XI_PTR(unsigned char *, ebx + (uint32_t)((int32_t)t10 >> 6u) * 0x20u + 0x128u)) * 4u + 0x12cu), (uint32_t)(eax));
            t11 = xi_ld32(XI_PTR(unsigned char *, ebx + (uint32_t)((int32_t)t10 >> 6u) * 0x20u + 0x128u)) + 1u;
            xi_st32(XI_PTR(unsigned char *, ebx + (uint32_t)((int32_t)t10 >> 6u) * 0x20u + 0x128u), (uint32_t)(t11));
            eax = eax + 0x18u;
        }
        t12 = arg_0x4 - 1u;
        t13 = arg_0x4;
        arg_0x4 = (uint32_t)(t12);
        if (t13 != 1u)
        {
            edx = edx + 0x18u;
            goto L_102d1bcc;
        }
    }
    return arg_0x8;
L_102d1c45: ;
    return 0u;
    return eax;
}
