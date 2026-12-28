/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10290930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsdGeneric_Init_10290930.h"
#include "SqrdMaterial_Init_102a33b0.h"

uint32_t SqsdGeneric_Init(uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    t1 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t1) + (128), (uint32_t)(0x3f000000u));
    xi_st32(XI_PTR(unsigned char *, t1) + (108), (uint32_t)(0x3f000000u));
    xi_st32(XI_PTR(unsigned char *, t1) + (160), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t1) + (116), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, t1) + (124), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, t1) + (136), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t1) + (140), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t1) + (152), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(0xf0001u));
    xi_st32(XI_PTR(unsigned char *, t1) + (8), (uint32_t)(0x102908f0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (12), (uint32_t)(0x10290900u));
    xi_st32(XI_PTR(unsigned char *, t1) + (16), (uint32_t)(0x10290aa0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (76), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (80), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (84), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (88), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (92), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (100), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (112), (uint32_t)(0x3ba3d70au));
    xi_st32(XI_PTR(unsigned char *, t1) + (164), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (120), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (132), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (144), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (148), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (168), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (156), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (176), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (172), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (180), (uint32_t)(0u));
    eax = t1;
    edx = t1 + 0xbcu;
    esi = t1 + 0x158u;
    edi = 0xau;
L_102909ec: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (-4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (-40), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    if (edi != 1u)
    {
        edx = edx + 0xcu;
        esi = esi + 4u;
        edi = edi - 1u;
        goto L_102909ec;
    }
    edx = edx + 0xcu;
    xi_st32(XI_PTR(unsigned char *, eax) + (96), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (104), (uint32_t)(0u));
    arg_0x4 = (uint32_t)(eax + 0x14u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    SqrdMaterial_Init(XI_CAST(uint32_t *, 0u)); return (uint32_t)(eax);
    return 0u;
}
