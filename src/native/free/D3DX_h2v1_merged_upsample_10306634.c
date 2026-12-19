/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10306634.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_h2v1_merged_upsample_10306634.h"

void D3DX_h2v1_merged_upsample(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1030668eu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030668e;
    case 0x10306691u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10306691;
    case 0x10306726u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10306726;
    case 0x1030672fu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030672f;
    case 0x10306785u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10306785;
    default: break;
    }
E_10306634:
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (412))) + (16));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (412))) + (20));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (412))) + (28));
    t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (412))) + (24));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (92)) >> 1u == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (0));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (284));
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0xc * 4u + xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4))));
        esi = xi_ld32(XI_PTR(unsigned char *, arg_0xc * 4u + xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (8))));
        edi = xi_ld32(XI_PTR(unsigned char *, arg_0xc * 4u + xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0))));
        loc_1c = t1;
        loc_18 = t2;
        loc_10 = t3;
        loc_14 = t4;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (0));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (284));
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0xc * 4u + xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4))));
        ebx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (92)) >> 1u;
        esi = xi_ld32(XI_PTR(unsigned char *, arg_0xc * 4u + xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (8))));
        edi = xi_ld32(XI_PTR(unsigned char *, arg_0xc * 4u + xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0))));
        loc_1c = t1;
        loc_18 = t2;
        loc_10 = t3;
        loc_14 = t4;
E_1030668e:
        arg_0x10 = (uint32_t)(ebx);
L_10306691: ;
E_10306691:
        t5 = xi_ld32(XI_PTR(unsigned char *, loc_1c + xi_ld8(XI_PTR(unsigned char *, esi) + (0)) * 4u));
        t6 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        t7 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        arg_0x8 = (uint32_t)(t5);
        arg_0xc = (uint32_t)(t7 << 2u);
        t8 = xi_ld32(XI_PTR(unsigned char *, loc_18 + arg_0xc));
        t9 = arg_0x8;
        t10 = xi_ld32(XI_PTR(unsigned char *, loc_10 + t7 * 4u));
        t11 = xi_ld32(XI_PTR(unsigned char *, loc_14 + t6 * 4u));
        arg_0xc = (uint32_t)(t8);
        t12 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx + t9 + t12))));
        xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx + t12 + (uint32_t)((int32_t)(t10 + t11) >> 0x10u)))));
        t13 = arg_0x8;
        xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx + t12 + arg_0xc))));
        t14 = xi_ld8(XI_PTR(unsigned char *, edi) + (1));
        t15 = xi_ld8(XI_PTR(unsigned char *, ecx + t13 + xi_ld8(XI_PTR(unsigned char *, edi) + (1))));
        xi_st8(XI_PTR(unsigned char *, eax) + (3), (uint8_t)((uint8_t)t15));
        t16 = arg_0xc;
        xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx + t14 + (uint32_t)((int32_t)(t10 + t11) >> 0x10u)))));
        xi_st8(XI_PTR(unsigned char *, eax) + (5), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx + t14 + t16))));
        arg_0x10 = (uint32_t)(arg_0x10 - 1u);
        if (arg_0x10 != 1u)
        {
            eax = eax + 6u;
            edx = edx + 1u;
            esi = esi + 1u;
            edi = edi + 2u;
            goto L_10306691;
        }
        eax = eax + 6u;
        edx = edx + 1u;
        esi = esi + 1u;
        edi = edi + 2u;
    }
E_10306726:
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (92)) & 1u)
    {
E_1030672f:
        t17 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edx) + (0)) << 2u;
        t18 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        t19 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        arg_0xc = (uint32_t)(t17);
        t20 = arg_0xc;
        t21 = xi_ld32(XI_PTR(unsigned char *, loc_10 + t17));
        t22 = xi_ld32(XI_PTR(unsigned char *, loc_14 + t18 * 4u));
        arg_0x4 = (uint32_t)(t18 << 2u);
        t23 = xi_ld32(XI_PTR(unsigned char *, loc_18 + t20));
        arg_0xc = (uint32_t)(t23);
        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx + t19 + xi_ld32(XI_PTR(unsigned char *, loc_1c + arg_0x4))))));
        xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx + t19 + (uint32_t)((int32_t)(t21 + t22) >> 0x10u)))));
        t24 = arg_0xc;
        xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx + t19 + t24))));
        edx = t24;
    }
E_10306785:
    *out_edx = edx;
    return;
}
