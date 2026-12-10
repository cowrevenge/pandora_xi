/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10305bf2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_null_convert_10305bf2.h"

void D3DX_null_convert(uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x14, uint32_t *out_edx)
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
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (32));
    t2 = arg_0x14;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (92));
    arg_0x4 = (uint32_t)(t1);
    if ((int32_t)(t2 - 1u) < 0)
    {
        eax = t2 - 1u;
        edx = in_edx;
    }
    else
    {
        eax = t2 - 1u;
        ebx = t3;
        loc_c = t3;
        edx = arg4;
        edi = arg3 << 2u;
        loc_8 = eax + 1u;
        eax = eax + 1u;
L_10305c1c: ;
        if ((int32_t)arg_0x4 <= 0) goto L_10305c4d;
        esi = 0u;
L_10305c23: ;
        if (ebx == 0u)
        {
            eax = esi + xi_ld32(XI_PTR(unsigned char *, edx) + (0));
        }
        else
        {
            eax = esi + xi_ld32(XI_PTR(unsigned char *, edx) + (0));
            ecx = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, arg2 + esi * 4u))));
            arg_0x14 = (uint32_t)(ebx);
L_10305c37: ;
            t4 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t4));
            t5 = arg_0x4;
            arg_0x14 = (uint32_t)(arg_0x14 - 1u);
            if (arg_0x14 != 1u)
            {
                eax = eax + t5;
                ecx = ecx + 1u;
                ebx = (ebx & 0xffffff00u) | t4;
                goto L_10305c37;
            }
            eax = eax + t5;
            ebx = loc_c;
        }
        if ((int32_t)(esi + 1u) < (int32_t)arg_0x4)
        {
            esi = esi + 1u;
            goto L_10305c23;
        }
L_10305c4d: ;
        if (loc_8 != 1u)
        {
            edx = edx + 4u;
            edi = edi + 4u;
            loc_8 = loc_8 - 1u;
            goto L_10305c1c;
        }
        edx = edx + 4u;
    }
    *out_edx = edx;
    return;
}
