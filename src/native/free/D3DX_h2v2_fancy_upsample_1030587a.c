/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030587a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_h2v2_fancy_upsample_1030587a.h"

void D3DX_h2v2_fancy_upsample(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t arg_0x10, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (0));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (272)) <= 0)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
        loc_18 = t1;
        eax = arg3;
        loc_8 = 0u;
        loc_10 = arg3;
L_103058a5: ;
        arg_0x10 = (uint32_t)(0u);
L_103058a9: ;
        if (arg_0x10 != 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            edi = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            edi = xi_ld32(XI_PTR(unsigned char *, eax) + (-4));
        }
        t2 = xi_ld8(XI_PTR(unsigned char *, edi) + (1));
        t3 = xi_ld8(XI_PTR(unsigned char *, edx) + (1));
        t4 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        t5 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        t6 = xi_ld32(XI_PTR(unsigned char *, loc_18 + loc_8 * 4u));
        xi_st8(XI_PTR(unsigned char *, t6) + (0), (uint8_t)((uint8_t)(uint32_t)((int32_t)(t4 * 4u + t5 * 0xcu + 8u) >> 4u)));
        xi_st8(XI_PTR(unsigned char *, t6) + (1), (uint8_t)((uint8_t)(uint32_t)((int32_t)(t2 + t3 * 3u + t4 * 3u + t5 * 9u + 7u) >> 4u)));
        t7 = t2 + t3 * 3u;
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (40)) == 2u)
        {
            eax = t7;
            ecx = t4 + t5 * 3u;
            esi = t6 + 2u;
            loc_8 = loc_8 + 1u;
        }
        else
        {
            ecx = t4 + t5 * 3u;
            edx = edx + 2u;
            ebx = xi_ld32(XI_PTR(unsigned char *, arg2) + (40)) - 2u;
            esi = t6 + 2u;
            edi = edi + 2u;
            loc_8 = loc_8 + 1u;
            loc_c = t7;
            loc_14 = ebx;
L_10305909: ;
            t8 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
            t9 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(uint32_t)((int32_t)(ecx + loc_c * 3u + 8u) >> 4u)));
            xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)(uint32_t)((int32_t)(loc_c * 3u + t8 + t9 * 3u + 7u) >> 4u)));
            t10 = t8 + t9 * 3u;
            if (loc_14 != 1u)
            {
                ecx = loc_c;
                edx = edx + 1u;
                esi = esi + 2u;
                edi = edi + 1u;
                loc_c = t10;
                loc_14 = loc_14 - 1u;
                goto L_10305909;
            }
            eax = t10;
            ecx = loc_c;
            esi = esi + 2u;
        }
        arg_0x10 = (uint32_t)(arg_0x10 + 1u);
        t11 = arg_0x10;
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(uint32_t)((int32_t)(eax * 3u + ecx + 8u) >> 4u)));
        xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)(uint32_t)((int32_t)(eax * 4u + 7u) >> 4u)));
        if ((int32_t)t11 < 2)
        {
            eax = loc_10;
            goto L_103058a9;
        }
        eax = loc_10;
        if ((int32_t)loc_8 < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (272)))
        {
            loc_10 = eax + 4u;
            eax = eax + 4u;
            goto L_103058a5;
        }
        eax = eax + 4u;
        edx = loc_8;
    }
    *out_edx = edx;
    return;
}
