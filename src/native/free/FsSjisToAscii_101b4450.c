/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSjisToAscii_101b4450.h"

uint32_t FsSjisToAscii(uint32_t in_eax, uint32_t arg_0x4, uint32_t arg_0x8)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg_0x8 == 0u)
    {
        ecx = arg_0x8;
    }
    else
    {
        ecx = arg_0x8;
        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(0u));
    }
    t1 = arg_0x4;
    arg_0x8 = (uint32_t)(0u);
    if (t1 != 0x8f81u)
    {
        ebx = t1;
        goto L_101b4471;
    }
    return in_eax & 0xffffff00u;
L_101b4471: ;
    if ((uint8_t)ebx != 0x85u) goto L_101b449b;
    if ((int32_t)(uint32_t)((int32_t)ebx >> 8u) >= 127)
    {
        eax = (uint32_t)((int32_t)ebx >> 8u);
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 0x41u);
    }
    else
    {
        eax = (uint32_t)((int32_t)ebx >> 8u);
        if ((uint8_t)((uint8_t)eax + 0x40u) != 0xc0u)
        {
            eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 0x40u);
        }
        else
        {
            eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 0x40u);
            eax = (eax & 0xffffff00u) | 0xbfu;
        }
    }
    if (ecx == 0u) goto L_101b4515;
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(1u));
    return eax;
L_101b449b: ;
    ecx = 0u;
    edx = 0x1037c4a0u;
L_101b44a2: ;
    arg_0x4 = (uint32_t)(ecx);
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) + xi_ld8(XI_PTR(unsigned char *, edx) + (1)) * 0x100u == ebx)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, edx) + (0)) + xi_ld8(XI_PTR(unsigned char *, edx) + (1)) * 0x100u;
        ecx = arg_0x4;
        goto L_101b44cc;
    }
    ecx = arg_0x4;
    if ((int32_t)(ecx + 1u) < 224)
    {
        ecx = ecx + 1u;
        edx = edx + 2u;
        goto L_101b44a2;
    }
L_101b44d7: ;
    ecx = 0x80u;
    edx = 0x1037c668u;
L_101b44e1: ;
    arg_0x4 = (uint32_t)(ecx);
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) + xi_ld8(XI_PTR(unsigned char *, edx) + (1)) * 0x100u == ebx)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, edx) + (0)) + xi_ld8(XI_PTR(unsigned char *, edx) + (1)) * 0x100u;
        ecx = arg_0x4;
        goto L_101b4510;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, edx) + (0)) + xi_ld8(XI_PTR(unsigned char *, edx) + (1)) * 0x100u;
    ecx = arg_0x4;
    if ((int32_t)(ecx + 1u) < 224)
    {
        ecx = ecx + 1u;
        edx = edx + 2u;
        goto L_101b44e1;
    }
    return (eax & 0xffffff00u) | arg_0x8;
L_101b44cc: ;
    arg_0x8 = (uint32_t)((uint8_t)((uint8_t)ecx + 0x20u));
    if ((uint8_t)((uint8_t)ecx + 0x20u) != 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)ecx + 0x20u);
        goto L_101b4515;
    }
    goto L_101b44d7;
L_101b4510: ;
    eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)ecx + 0x20u);
L_101b4515: ;
    return eax;
    return eax;
}
