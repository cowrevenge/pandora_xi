/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030678a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_h2v2_merged_upsample_1030678a.h"

void D3DX_h2v2_merged_upsample(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_c;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x103067f2u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_103067f2;
    case 0x103067f5u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_103067f5;
    case 0x103068e8u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_103068e8;
    case 0x103068f1u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_103068f1;
    case 0x1030696bu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1030696b;
    default: break;
    }
E_1030678a:
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (412))) + (16));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (412))) + (20));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (412))) + (24));
    t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (412))) + (28));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg_0xc * 8u + xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0)) + 4u));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (284));
    t7 = arg_0x8;
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
    t9 = arg_0xc;
    t10 = xi_ld32(XI_PTR(unsigned char *, arg_0xc * 8u + xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0))));
    arg_0xc = (uint32_t)(t5);
    t11 = xi_ld32(XI_PTR(unsigned char *, t7) + (8));
    t12 = xi_ld32(XI_PTR(unsigned char *, t9 * 4u + xi_ld32(XI_PTR(unsigned char *, t7) + (4))));
    arg_0x8 = (uint32_t)(t10);
    if (t8 >> 1u == 0u)
    {
        eax = t6;
        ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (0));
        edx = t12;
        esi = xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (4));
        edi = xi_ld32(XI_PTR(unsigned char *, t11 + t9 * 4u));
        loc_18 = t1;
        loc_24 = t2;
        loc_20 = t3;
        loc_1c = t4;
    }
    else
    {
        eax = t6;
        ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (0));
        edx = t12;
        ebx = t8 >> 1u;
        esi = xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (4));
        edi = xi_ld32(XI_PTR(unsigned char *, t11 + t9 * 4u));
        loc_18 = t1;
        loc_24 = t2;
        loc_20 = t3;
        loc_1c = t4;
E_103067f2:
        loc_c = ebx;
L_103067f5: ;
E_103067f5:
        t13 = xi_ld32(XI_PTR(unsigned char *, loc_18 + xi_ld8(XI_PTR(unsigned char *, edi) + (0)) * 4u));
        t14 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        t15 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        arg_0x10 = (uint32_t)(t13);
        t16 = xi_ld32(XI_PTR(unsigned char *, loc_24 + t15 * 4u));
        t17 = xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (0));
        t18 = xi_ld32(XI_PTR(unsigned char *, loc_1c + t15 * 4u));
        t19 = xi_ld32(XI_PTR(unsigned char *, loc_20 + t14 * 4u));
        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + arg_0x10 + t17))));
        arg_0x8 = (uint32_t)(arg_0x8 + 1u);
        xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + t17 + (uint32_t)((int32_t)(t18 + t19) >> 0x10u)))));
        xi_st8(XI_PTR(unsigned char *, ecx) + (2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + t16 + t17))));
        t20 = xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (0));
        xi_st8(XI_PTR(unsigned char *, ecx) + (3), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + arg_0x10 + t20))));
        xi_st8(XI_PTR(unsigned char *, ecx) + (4), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + t20 + (uint32_t)((int32_t)(t18 + t19) >> 0x10u)))));
        t21 = arg_0x10;
        xi_st8(XI_PTR(unsigned char *, ecx) + (5), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + t16 + t20))));
        t22 = xi_ld8(XI_PTR(unsigned char *, arg_0xc) + (0));
        arg_0x8 = (uint32_t)(arg_0x8 + 1u);
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + t21 + t22))));
        xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + t22 + (uint32_t)((int32_t)(t18 + t19) >> 0x10u)))));
        t23 = arg_0x10;
        xi_st8(XI_PTR(unsigned char *, esi) + (2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + t16 + t22))));
        arg_0xc = (uint32_t)(arg_0xc + 1u);
        t24 = xi_ld8(XI_PTR(unsigned char *, arg_0xc) + (0));
        t25 = xi_ld8(XI_PTR(unsigned char *, eax + t23 + xi_ld8(XI_PTR(unsigned char *, arg_0xc) + (0))));
        arg_0xc = (uint32_t)(arg_0xc + 1u);
        xi_st8(XI_PTR(unsigned char *, esi) + (3), (uint8_t)((uint8_t)t25));
        xi_st8(XI_PTR(unsigned char *, esi) + (4), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + t24 + (uint32_t)((int32_t)(t18 + t19) >> 0x10u)))));
        xi_st8(XI_PTR(unsigned char *, esi) + (5), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + t16 + t24))));
        if (loc_c != 1u)
        {
            ecx = ecx + 6u;
            edx = edx + 1u;
            esi = esi + 6u;
            edi = edi + 1u;
            loc_c = loc_c - 1u;
            goto L_103067f5;
        }
        ecx = ecx + 6u;
        edx = edx + 1u;
        esi = esi + 6u;
        edi = edi + 1u;
    }
E_103068e8:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (92)) & 1u)
    {
E_103068f1:
        t26 = xi_ld32(XI_PTR(unsigned char *, loc_18 + xi_ld8(XI_PTR(unsigned char *, edi) + (0)) * 4u));
        t27 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        t28 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        arg_0x10 = (uint32_t)(t26);
        t29 = xi_ld32(XI_PTR(unsigned char *, loc_24 + t28 * 4u));
        t30 = xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (0));
        t31 = xi_ld32(XI_PTR(unsigned char *, loc_1c + t28 * 4u));
        t32 = xi_ld32(XI_PTR(unsigned char *, loc_20 + t27 * 4u));
        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + arg_0x10 + t30))));
        xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + t30 + (uint32_t)((int32_t)(t31 + t32) >> 0x10u)))));
        xi_st8(XI_PTR(unsigned char *, ecx) + (2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + t29 + t30))));
        t33 = xi_ld8(XI_PTR(unsigned char *, arg_0xc) + (0));
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + arg_0x10 + t33))));
        t34 = xi_ld8(XI_PTR(unsigned char *, eax + t33 + (uint32_t)((int32_t)(t31 + t32) >> 0x10u)));
        xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t34));
        t35 = xi_ld8(XI_PTR(unsigned char *, eax + t29 + t33));
        xi_st8(XI_PTR(unsigned char *, esi) + (2), (uint8_t)((uint8_t)t35));
        eax = (eax & 0xffffff00u) | t35;
        edx = (t33 + (uint32_t)((int32_t)(t31 + t32) >> 0x10u) & 0xffffff00u) | t34;
    }
E_1030696b:
    *out_edx = edx;
    return;
}
