/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f43f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MogLayout1Menu_ctor_101f43f0.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"

uint32_t MogLayout1Menu_ctor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)((NetCellFont_ClearWords((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u)), 0u));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st16(self + (14), (uint16_t)(0xffffu));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st8(self + (12), (uint8_t)(1u));
    xi_st32(self + (0), (uint32_t)(0x1033a6d0u));
    if ((XI_GLOBAL(uint32_t, 0x10663790u)) != 0u) goto L_101f4449;
    ecx = t1;
    edx = t2;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = Allocator_Generic(0x10u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if (t3 == 0u) goto L_101f443f;
    eax = t3;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1033a668u));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(1u));
    XI_GLOBAL(uint32_t, 0x10663790u) = (uint32_t)(eax);
;
    return (uint32_t)(uintptr_t)(self);
L_101f443f: ;
    XI_GLOBAL(uint32_t, 0x10663790u) = (uint32_t)(0u);
;
L_101f4449: ;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
