/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014c750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_ctor_1014c750.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"

uint32_t CTkPost_ctor(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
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
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((NetCellFont_ClearWords((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u)), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st16(self + (14), (uint16_t)(0xffffu));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st8(self + (12), (uint8_t)(1u));
    xi_st32(self + (0), (uint32_t)(0x10334d00u));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0xffffffffu));
    xi_st32(self + (28), (uint32_t)(0xffffffffu));
    xi_st32(self + (32), (uint32_t)(0u));
    xi_st32(self + (36), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x10578454u)) != 0u) goto L_1014c7ae;
    ecx = t2;
    edx = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t4 = Allocator_Generic(4u, in_eax, edx, &pnx_callee_edx);
    if (t4 == 0u) goto L_1014c7a8;
    eax = t4;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x10334c98u));
    XI_GLOBAL(uint32_t, 0x10578454u) = (uint32_t)(eax);
;
    return (uint32_t)(uintptr_t)(self);
L_1014c7a8: ;
    XI_GLOBAL(uint32_t, 0x10578454u) = (uint32_t)(0u);
;
L_1014c7ae: ;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
