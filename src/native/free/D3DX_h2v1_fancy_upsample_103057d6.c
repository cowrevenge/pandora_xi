/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103057d6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_h2v1_fancy_upsample_103057d6.h"

void D3DX_h2v1_fancy_upsample(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t arg_0x10, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x10;
    arg_0x10 = (uint32_t)(0u);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (272)) <= 0)
    {
        edx = in_edx;
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        ebx = arg3 - esi;
L_103057fb: ;
        t2 = xi_ld32(XI_PTR(unsigned char *, ebx + esi));
        t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t4 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + esi))) + (0));
        xi_st8(XI_PTR(unsigned char *, t3) + (0), (uint8_t)((uint8_t)t4));
        xi_st8(XI_PTR(unsigned char *, t3) + (1), (uint8_t)((uint8_t)(uint32_t)((int32_t)(t4 * 3u + xi_ld8(XI_PTR(unsigned char *, t2) + (1)) + 2u) >> 2u)));
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (40)) == 2u)
        {
            eax = t2 + 1u;
            ecx = t3 + 2u;
        }
        else
        {
            eax = t2 + 1u;
            ecx = t3 + 2u;
            edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (40)) - 2u;
            loc_8 = edx;
L_10305824: ;
            t5 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)(uint32_t)((int32_t)(t5 * 3u + xi_ld8(XI_PTR(unsigned char *, eax) + (-1)) + 1u) >> 2u)));
            xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)((uint8_t)(uint32_t)((int32_t)(t5 * 3u + xi_ld8(XI_PTR(unsigned char *, eax) + (1)) + 2u) >> 2u)));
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
        t6 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        t7 = xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
        arg_0x10 = (uint32_t)(arg_0x10 + 1u);
        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)(uint32_t)((int32_t)(t6 * 3u + t7 + 1u) >> 2u)));
        xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)((uint8_t)t6));
        if ((int32_t)arg_0x10 < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (272)))
        {
            esi = esi + 4u;
            goto L_103057fb;
        }
        edx = t6;
    }
    *out_edx = edx;
    return;
}
