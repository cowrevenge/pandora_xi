/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10305715.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_h2v1_upsample_10305715.h"

void D3DX_h2v1_upsample(uint32_t arg3, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x10, uint32_t *out_edx)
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
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x10;
    arg_0x10 = (uint32_t)(0u);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (272)) <= 0)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        ebx = arg_0x4;
        esi = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        arg_0x4 = (uint32_t)(arg3 - esi);
        edx = arg3 - esi;
L_10305738: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) >= xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + xi_ld32(XI_PTR(unsigned char *, ebx) + (92))) goto L_10305756;
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + xi_ld32(XI_PTR(unsigned char *, ebx) + (92));
        edi = xi_ld32(XI_PTR(unsigned char *, edx + esi));
L_10305746: ;
        t2 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t2));
        xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t2));
        if (eax + 2u < ecx)
        {
            eax = eax + 2u;
            edx = (edx & 0xffffff00u) | t2;
            edi = edi + 1u;
            goto L_10305746;
        }
        edx = arg_0x4;
L_10305756: ;
        arg_0x10 = (uint32_t)(arg_0x10 + 1u);
        if ((int32_t)arg_0x10 < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (272)))
        {
            esi = esi + 4u;
            goto L_10305738;
        }
        eax = arg_0x10;
    }
    *out_edx = edx;
    return;
}
