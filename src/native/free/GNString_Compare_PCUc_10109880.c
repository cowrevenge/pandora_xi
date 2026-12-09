/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10109880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GNString_Compare_PCUc_10109880.h"

uint32_t GNString_Compare_PCUc(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = xi_ld32(self + (4));
        esi = 0u;
    }
    else
    {
        eax = xi_ld32(self + (4));
        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    }
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        edx = in_edx;
        goto L_101098f2;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    t1 = xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0));
    t2 = arg_0x4;
    arg_0x4 = (uint32_t)((uint8_t)t1);
    edx = in_edx;
    ebx = (in_ebx & 0xffffff00u) | t1;
    ebp = t2;
    edi = 0u;
L_101098a5: ;
    if ((uint8_t)eax != (uint8_t)ebx) goto L_101098dc;
    if ((uint8_t)ebx == 0u)
    {
        edx = ebp;
        goto L_101098dc;
    }
    ecx = esi;
    edx = ebp;
L_101098b1: ;
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) == 0u)
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        goto L_101098ce;
    }
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) != (uint8_t)ebx) goto L_101098ce;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) != 0u)
    {
        edx = edx + 1u;
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        ecx = ecx + 1u;
        goto L_101098b1;
    }
    edx = edx + 1u;
L_101098c4: ;
    *out_edx = edx;
    return (eax & 0xffff0000u) | (uint16_t)edi;
L_101098ce: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == 0u) goto L_101098c4;
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) == 0u) goto L_101098c4;
    ebx = (ebx & 0xffffff00u) | arg_0x4;
L_101098dc: ;
    if ((int8_t)eax < 0)
    {
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
            esi = esi + 1u;
            edi = edi + 1u;
        }
    }
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        esi = esi + 1u;
        edi = edi + 1u;
        goto L_101098a5;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
L_101098f2: ;
    *out_edx = edx;
    return (eax & 0xffff0000u) | (uint16_t)(eax | 0xffffu);
    return eax;
}
