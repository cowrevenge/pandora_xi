/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103069e5.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_prescan_quantize_103069e5.h"

void D3DX_prescan_quantize(uint32_t arg4, uint32_t arg2, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_edx)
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
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg4 <= 0)
    {
        eax = arg_0x4;
        edx = in_edx;
        goto L_10306a4c;
    }
    edx = in_edx;
    ebx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (92));
    esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (420))) + (24));
    edi = 0u;
L_10306a01: ;
    if (ebx == 0u)
    {
        eax = arg2;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2 + edi * 4u));
        arg_0x4 = (uint32_t)(ebx);
L_10306a0e: ;
        t1 = xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        t2 = xi_ld8(XI_PTR(unsigned char *, ecx) + (2));
        t3 = xi_ld32(XI_PTR(unsigned char *, esi + (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) >> 3u) * 4u));
        xi_st16(XI_PTR(unsigned char *, (t1 >> 2u) * 0x40u + (t2 >> 3u) * 2u + t3), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (t1 >> 2u) * 0x40u + (t2 >> 3u) * 2u + t3)) + 1u)));
        if (xi_ld16(XI_PTR(unsigned char *, (t1 >> 2u) * 0x40u + (t2 >> 3u) * 2u + t3)) != 0u)
        {
            eax = (t1 >> 2u) * 0x40u + (t2 >> 3u) * 2u + t3;
            edx = xi_ld16(XI_PTR(unsigned char *, (t1 >> 2u) * 0x40u + (t2 >> 3u) * 2u + t3));
        }
        else
        {
            eax = (t1 >> 2u) * 0x40u + (t2 >> 3u) * 2u + t3;
            edx = xi_ld16(XI_PTR(unsigned char *, (t1 >> 2u) * 0x40u + (t2 >> 3u) * 2u + t3));
            xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)((uint16_t)(edx - 1u)));
            edx = edx - 1u;
        }
        arg_0x4 = (uint32_t)(arg_0x4 - 1u);
        if (arg_0x4 != 1u)
        {
            ecx = ecx + 3u;
            goto L_10306a0e;
        }
    }
    if ((int32_t)(edi + 1u) < (int32_t)arg4)
    {
        edi = edi + 1u;
        goto L_10306a01;
    }
L_10306a4c: ;
    *out_edx = edx;
    return;
}
