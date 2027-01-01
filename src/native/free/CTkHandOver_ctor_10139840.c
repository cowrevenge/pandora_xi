/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10139840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHandOver_ctor_10139840.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"

uint32_t CTkHandOver_ctor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_edx = in_edx;
    NetCellFont_ClearWords(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 4u));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeu), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10333cb0u));
    if ((XI_GLOBAL(uint32_t, 0x105781f4u)) != 0u) goto L_10139892;
    ecx = t1;
    edx = t2;
    { pnx_callee_eax = reg_eax; t3 = Allocator_Generic(4u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx); }
    if (t3 == 0u) goto L_10139888;
    eax = t3;
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0x10333c48u));
    XI_GLOBAL(uint32_t, 0x105781f4u) = (uint32_t)(eax);
    return (uint32_t)(uintptr_t)(self);
L_10139888: ;
    XI_GLOBAL(uint32_t, 0x105781f4u) = (uint32_t)(0u);
L_10139892: ;
    return (uint32_t)(uintptr_t)(self);
}
