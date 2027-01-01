/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103057d6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_h2v1_fancy_upsample_103057d6.h"

uint32_t D3DX_h2v1_fancy_upsample(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x10, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    t1 = arg_0x10;
    arg_0x10 = 0u;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x110u)) <= 0)
    {
        edx = in_edx;
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, t1));
        ebx = arg3 - esi;
L_103057fb: ;
        t2 = xi_ld32(XI_PTR(unsigned char *, ebx + esi));
        t3 = xi_ld32(XI_PTR(unsigned char *, esi));
        t4 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + esi))));
        xi_st8(XI_PTR(unsigned char *, t3), (uint8_t)((uint8_t)t4));
        xi_st8(XI_PTR(unsigned char *, t3 + 1u), (uint8_t)((uint8_t)(uint32_t)((int32_t)(t4 * 3u + xi_ld8(XI_PTR(unsigned char *, t2 + 1u)) + 2u) >> 2u)));
        if (xi_ld32(XI_PTR(unsigned char *, arg2 + 0x28u)) == 2u)
        {
            eax = t2 + 1u;
            ecx = t3 + 2u;
        }
        else
        {
            eax = t2 + 1u;
            ecx = t3 + 2u;
            edx = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x28u)) - 2u;
            loc_8 = edx;
L_10305824: ;
            t5 = xi_ld8(XI_PTR(unsigned char *, eax));
            xi_st8(XI_PTR(unsigned char *, ecx), (uint8_t)((uint8_t)(uint32_t)((int32_t)(t5 * 3u + xi_ld8(XI_PTR(unsigned char *, eax - 1u)) + 1u) >> 2u)));
            xi_st8(XI_PTR(unsigned char *, ecx + 1u), (uint8_t)((uint8_t)(uint32_t)((int32_t)(t5 * 3u + xi_ld8(XI_PTR(unsigned char *, eax + 1u)) + 2u) >> 2u)));
            if (loc_8 != 1u)
            {
                eax = eax + 1u;
                ecx = ecx + 2u;
                loc_8 = loc_8 - 1u;
                goto L_10305824;
            }
            eax = eax + 1u;
            ecx = ecx + 2u;
        }
        t6 = xi_ld8(XI_PTR(unsigned char *, eax));
        t7 = xi_ld8(XI_PTR(unsigned char *, eax - 1u));
        arg_0x10 = arg_0x10 + 1u;
        xi_st8(XI_PTR(unsigned char *, ecx), (uint8_t)((uint8_t)(uint32_t)((int32_t)(t6 * 3u + t7 + 1u) >> 2u)));
        xi_st8(XI_PTR(unsigned char *, ecx + 1u), (uint8_t)((uint8_t)t6));
        if ((int32_t)arg_0x10 < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x110u)))
        {
            esi = esi + 4u;
            goto L_103057fb;
        }
        edx = t6;
    }
    *out_edx = edx;
    return arg1;
}
