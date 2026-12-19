/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103080bb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_quantize3_ord_dither_103080bb.h"

void D3DX_quantize3_ord_dither(uint32_t pnx_entry, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x10, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[136];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 96;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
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
    case 0x103080f0u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_103080f0;
    case 0x10308105u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10308105;
    case 0x10308108u: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10308108;
    case 0x1030813cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1030813c;
    case 0x10308141u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10308141;
    case 0x10308144u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10308144;
    case 0x1030819eu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1030819e;
    case 0x103081b5u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_103081b5;
    case 0x103081b7u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_103081b7;
    default: break;
    }
E_103080bb:
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (420))) + (24))) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (420))) + (24))) + (8));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (92));
    t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (420))) + (24))) + (4));
    if ((int32_t)arg_0x10 <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (420));
        edx = arg_0x4;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (420));
        ecx = arg_0x10;
        loc_24 = t1;
        loc_30 = t2;
        loc_1c = t3;
        loc_28 = t4;
E_103080f0:
        loc_c = arg3;
        loc_14 = ecx;
L_10308108: ;
E_10308108:
        t5 = xi_ld32(XI_PTR(unsigned char *, arg2 + loc_c - arg3));
        t6 = xi_ld32(XI_PTR(unsigned char *, loc_c) + (0));
        t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (60));
        t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (52));
        t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (48));
        arg_0x4 = (uint32_t)(0u);
        t10 = t9 * 0x40u + xi_ld32(XI_PTR(unsigned char *, eax) + (56));
        t11 = t7 + t9 * 0x40u;
        if (loc_1c == 0u)
        {
            edx = t10;
            loc_34 = t9;
        }
        else
        {
            ecx = t5;
            edx = t10;
            esi = t8 + t9 * 0x40u;
            edi = loc_1c;
            loc_34 = t9;
            loc_8 = t6;
            loc_20 = t10;
            loc_2c = t11;
E_1030813c:
            loc_10 = edi;
L_10308144: ;
E_10308144:
            t12 = xi_ld8(XI_PTR(unsigned char *, loc_24 + xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) + xi_ld32(XI_PTR(unsigned char *, esi + arg_0x4 * 4u))));
            t13 = xi_ld32(XI_PTR(unsigned char *, edx + arg_0x4 * 4u));
            t14 = arg_0x4;
            arg_0x10 = (uint32_t)(t12);
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (16), (uint32_t)(arg_0x10 + xi_ld8(XI_PTR(unsigned char *, loc_28 + t13 + xi_ld8(XI_PTR(unsigned char *, ecx) + (1))))));
            xi_st8(XI_PTR(unsigned char *, loc_8) + (0), (uint8_t)((uint8_t)(arg_0x10 + xi_ld8(XI_PTR(unsigned char *, loc_30 + xi_ld8(XI_PTR(unsigned char *, ecx) + (2)) + xi_ld32(XI_PTR(unsigned char *, loc_2c + t14 * 4u)))))));
            t15 = t14 + 1u & 0xfu;
            arg_0x4 = (uint32_t)(t15);
            if (loc_10 != 1u)
            {
                ecx = ecx + 3u;
                loc_8 = loc_8 + 1u;
                loc_10 = loc_10 - 1u;
                goto L_10308141;
            }
            edx = t15;
        }
E_1030819e:
        t16 = loc_34 + 1u & 0xfu;
        xi_st32(XI_PTR(unsigned char *, eax) + (48), (uint32_t)(t16));
        if (loc_14 != 1u)
        {
            loc_c = loc_c + 4u;
            loc_14 = loc_14 - 1u;
            goto L_10308105;
        }
E_103081b5: ;
    }
E_103081b7:
    *out_edx = edx;
    return;
L_10308105: ;
E_10308105:
    goto L_10308108;
L_10308141: ;
E_10308141:
    edx = loc_20;
    goto L_10308144;
}
