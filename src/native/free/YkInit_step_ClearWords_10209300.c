/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10209300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkInit_step_ClearWords_10209300.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"

uint32_t YkInit_step_ClearWords(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    *out_edx = in_edx;
    NetCellFont_ClearWords(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 4u));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeu), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint8_t)(1u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1033b340u));
    if ((XI_GLOBAL(uint32_t, 0x10664440u)) != 0u) goto L_10209396;
    ecx = t1;
    edx = t2;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t3 = Allocator_Generic(0x28u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t4 = (*out_edx);
    if (t3 == 0u) goto L_10209390;
    eax = t3;
    edx = t4;
    edi = t3;
    NetCellFont_ClearWords(XI_CAST(uint32_t *, edi + 4u));
    xi_st16(XI_PTR(unsigned char *, edi + 0xeu), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, edi + 0xcu), (uint8_t)(1u));
    xi_st16(XI_PTR(unsigned char *, edi + 0x14u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, edi + 0x16u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, edi + 0x18u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, edi + 0x1au), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(0x1033b2f8u));
    XI_GLOBAL(uint32_t, 0x10664440u) = (uint32_t)(edi);
    return (uint32_t)(uintptr_t)(self);
L_10209390: ;
    XI_GLOBAL(uint32_t, 0x10664440u) = (uint32_t)(0u);
L_10209396: ;
    return (uint32_t)(uintptr_t)(self);
}
