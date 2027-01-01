/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10290930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsdGeneric_Init_10290930.h"
#include "SqrdMaterial_Init_102a33b0.h"

uint32_t SqsdGeneric_Init(uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;

    t1 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t1 + 0x80u), (uint32_t)(0x3f000000u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x6cu), (uint32_t)(0x3f000000u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0xa0u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x74u), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x7cu), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x88u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x8cu), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x98u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t1), (uint32_t)(0xf0001u));
    xi_st32(XI_PTR(unsigned char *, t1 + 8u), (uint32_t)(0x102908f0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0xcu), (uint32_t)(0x10290900u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x10u), (uint32_t)(0x10290aa0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x4cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x50u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x54u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x58u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x5cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x64u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x70u), (uint32_t)(0x3ba3d70au));
    xi_st32(XI_PTR(unsigned char *, t1 + 0xa4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x78u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x84u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x90u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x94u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0xa8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0x9cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0xb0u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0xacu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0xb4u), (uint32_t)(0u));
    eax = t1;
    edx = t1 + 0xbcu;
    esi = t1 + 0x158u;
    edi = 0xau;
L_102909ec: ;
    xi_st32(XI_PTR(unsigned char *, edx - 4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx + 4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi - 0x28u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0u));
    if (edi != 1u)
    {
        edx = edx + 0xcu;
        esi = esi + 4u;
        edi = edi - 1u;
        goto L_102909ec;
    }
    edx = edx + 0xcu;
    xi_st32(XI_PTR(unsigned char *, eax + 0x60u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax + 0x68u), (uint32_t)(0u));
    arg_0x4 = eax + 0x14u;
    *out_edx = edx;
    { pnx_callee_eax = eax + 0x14u; reg_ecx = 0u; reg_eax = (SqrdMaterial_Init(arg_0x4, &pnx_callee_eax, &reg_ecx), pnx_callee_eax); }
    return reg_eax;
}
