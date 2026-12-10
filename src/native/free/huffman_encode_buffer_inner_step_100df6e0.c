/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100df6e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "huffman_encode_buffer_inner_step_100df6e0.h"

uint32_t huffman_encode_buffer_inner_step(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x1c)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((arg_0xc + arg_0x1c + 7u) >> 3u > arg_0x8)
    {
        eax = arg_0xc;
        goto L_100df775;
    }
    eax = arg_0xc;
    ecx = arg_0x1c;
    arg_0x8 = (uint32_t)(arg6 + ecx);
    if ((arg6 + ecx + 7u) >> 3u > arg5) goto L_100df775;
    ecx = arg6 + ecx;
    if (arg6 < ecx)
    {
        arg_0x1c = (uint32_t)(eax - arg6);
        eax = eax - arg6;
        edx = arg6;
L_100df72b: ;
        t1 = (eax + edx & 7u) != 0u ? (uint8_t)((((edx & 7u) != 0u ? (uint8_t)(uint32_t)((int32_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg4 + (edx >> 3u))) >> ((edx & 7u) < 8u ? edx & 7u : 7u)) : xi_ld8(XI_PTR(unsigned char *, arg4 + (edx >> 3u)))) & 1u) << (eax + edx & 7u)) : ((edx & 7u) != 0u ? (uint8_t)(uint32_t)((int32_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg4 + (edx >> 3u))) >> ((edx & 7u) < 8u ? edx & 7u : 7u)) : xi_ld8(XI_PTR(unsigned char *, arg4 + (edx >> 3u)))) & 1u;
        t2 = xi_ld8(XI_PTR(unsigned char *, arg4 + (edx >> 3u)));
        arg_0xc = (uint32_t)(1u);
        t3 = arg_0x8;
        t4 = xi_ld8(XI_PTR(unsigned char *, arg1 + ((eax + edx) >> 3u)));
        xi_st8(XI_PTR(unsigned char *, arg1 + ((eax + edx) >> 3u)), (uint8_t)((uint8_t)((uint8_t)t1 + ((uint8_t)~(uint8_t)((eax + edx & 7u) != 0u ? (uint8_t)(arg_0xc << (eax + edx & 7u)) : arg_0xc) & t4))));
        if (edx + 1u < t3)
        {
            ecx = (ecx & 0xffffff00u) | t4;
            edx = edx + 1u;
            goto L_100df727;
        }
        eax = t3;
    }
    return eax & 0xffffff00u;
L_100df727: ;
    eax = arg_0x1c;
    goto L_100df72b;
L_100df775: ;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    return eax;
}
