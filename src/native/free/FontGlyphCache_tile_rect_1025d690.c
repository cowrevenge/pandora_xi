/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025d690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphCache_tile_rect_1025d690.h"

void FontGlyphCache_tile_rect(unsigned char *self, uint32_t arg4, uint32_t arg3, uint32_t in_ebp, uint32_t arg_0x4, uint32_t arg_0x8)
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
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = xi_ld32(self + (60));
    t2 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg3) + (2));
    t3 = xi_ld32(self + (72));
    t4 = arg_0x4;
    t5 = arg_0x8;
    t6 = xi_ld8(XI_PTR(unsigned char *, arg3) + (3));
    arg_0x4 = (uint32_t)(t2);
    if ((int8_t)t6 > 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3 + t4 * 2u + t1 * t5 * 2u;
        arg_0x8 = (uint32_t)(eax * 2u);
        ebx = 0u;
        ebp = in_ebp;
        edi = arg4;
L_1025d6c7: ;
        if ((int32_t)ecx <= 0) goto L_1025d6f1;
        eax = 0u;
L_1025d6cd: ;
        t7 = xi_ld16(XI_PTR(unsigned char *, eax * 2u + edx));
        t8 = xi_ld8(XI_PTR(unsigned char *, eax + edi));
        xi_st16(XI_PTR(unsigned char *, eax * 2u + edx), (uint16_t)((uint16_t)((t7 & 0xfffu) ^ t8 << 0xcu)));
        if ((int32_t)(eax + 1u) < (int8_t)xi_ld8(XI_PTR(unsigned char *, arg3) + (2)))
        {
            eax = eax + 1u;
            ebp = (t7 & 0xfffu) ^ ((ecx & 0xffff0000u) | t8) << 0xcu;
            ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg3) + (2));
            goto L_1025d6cd;
        }
        ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg3) + (2));
L_1025d6f1: ;
        if ((int32_t)(ebx + 1u) < (int8_t)xi_ld8(XI_PTR(unsigned char *, arg3) + (3)))
        {
            edx = edx + arg_0x8;
            ebx = ebx + 1u;
            ebp = arg_0x4;
            edi = edi + arg_0x4;
            goto L_1025d6c7;
        }
    }
    return;
}
