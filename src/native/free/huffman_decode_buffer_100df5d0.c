/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100df5d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "huffman_decode_buffer_100df5d0.h"

uint32_t huffman_decode_buffer(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t arg_0x8)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) != 1u) goto L_100df64d;
    edx = xi_ld32(XI_PTR(unsigned char *, arg5) + (0));
    t1 = arg_0x8 - 8u;
    t2 = arg_0x8;
    arg_0x8 = (uint32_t)(t1);
    if (t2 == 8u)
    {
        esi = 0u;
        goto L_100df63e;
    }
    ecx = t1;
    eax = 0u;
    esi = 0u;
L_100df5f9: ;
    if (((eax & 7u) != 0u ? (uint8_t)(uint32_t)((int32_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1 + (eax >> 3u) + 1u)) >> ((eax & 7u) < 8u ? eax & 7u : 7u)) : xi_ld8(XI_PTR(unsigned char *, arg1 + (eax >> 3u) + 1u))) & 1u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
    }
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (0)) != 0u) goto L_100df635;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (4)) != 0u) goto L_100df635;
    xi_st8(XI_PTR(unsigned char *, arg3 + esi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edx) + (12))));
    if (esi + 1u >= arg4) goto L_100df645;
    esi = esi + 1u;
    edx = xi_ld32(XI_PTR(unsigned char *, arg5) + (0));
L_100df635: ;
    if (eax + 1u < arg_0x8)
    {
        eax = eax + 1u;
        ecx = arg_0x8;
        goto L_100df5f9;
    }
L_100df63e: ;
    return esi;
L_100df645: ;
    return 0xffffffffu;
L_100df64d: ;
    t3 = (arg_0x8 - 8u) >> 3u;
    esi = arg1 + 1u;
    edi = arg3;
    ecx = t3 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t3 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    return t3;
    return eax;
}
