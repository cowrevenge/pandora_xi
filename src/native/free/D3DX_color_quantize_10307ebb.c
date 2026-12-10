/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10307ebb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_color_quantize_10307ebb.h"

void D3DX_color_quantize(uint32_t arg2, uint32_t arg3, uint32_t arg_0x4, uint32_t arg_0x10, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (420))) + (24));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (92));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (100));
    if ((int32_t)arg_0x10 <= 0)
    {
        eax = t3;
        edx = arg_0x10;
    }
    else
    {
        eax = t3;
        edx = arg_0x10;
        esi = t2;
        loc_10 = t1;
        loc_18 = t2;
        loc_14 = t3;
        ecx = arg3;
        loc_c = edx;
L_10307ef1: ;
        t4 = xi_ld32(XI_PTR(unsigned char *, arg2 + ecx - arg3));
        t5 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        arg_0x10 = (uint32_t)(t5);
        if (esi == 0u)
        {
            edx = t4;
        }
        else
        {
            edx = t4;
            ebx = t5;
            loc_8 = esi;
L_10307f00: ;
            arg_0x4 = (uint32_t)(0u);
            if ((int32_t)eax <= 0) goto L_10307f23;
            esi = 0u;
L_10307f0a: ;
            t6 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + loc_10));
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (4), (uint32_t)(arg_0x4 + xi_ld8(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, edx) + (0)) + t6))));
            if ((int32_t)(esi + 1u) < (int32_t)loc_14)
            {
                edx = edx + 1u;
                esi = esi + 1u;
                goto L_10307f0a;
            }
            eax = loc_14;
            edx = edx + 1u;
            ebx = t6;
L_10307f23: ;
            t7 = arg_0x4;
            t8 = arg_0x10;
            arg_0x10 = (uint32_t)(t8 + 1u);
            xi_st8(XI_PTR(unsigned char *, t8) + (0), (uint8_t)((uint8_t)t7));
            if (loc_8 != 1u)
            {
                ebx = (ebx & 0xffffff00u) | t7;
                loc_8 = loc_8 - 1u;
                goto L_10307f00;
            }
            esi = loc_18;
        }
        if (loc_c != 1u)
        {
            ecx = ecx + 4u;
            loc_c = loc_c - 1u;
            goto L_10307ef1;
        }
    }
    *out_edx = edx;
    return;
}
