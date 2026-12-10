/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10022230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Actor_InitIndexTable_10022230.h"
#include "Actor_ClearIndexTable_100220e0.h"

uint32_t Actor_InitIndexTable(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((Actor_ClearIndexTable((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t2 = machine_edx;
    xi_st8(self + (16), (uint8_t)((uint8_t)(t1 | 0xffu)));
    xi_st8(self + (17), (uint8_t)((uint8_t)(t1 | 0xffu)));
    xi_st8(self + (18), (uint8_t)((uint8_t)(t1 | 0xffu)));
    xi_st8(self + (19), (uint8_t)((uint8_t)(t1 | 0xffu)));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu);
    edx = (t2 & 0xffffff00u) | 0xffu;
L_10022253: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (-8), (uint8_t)((uint8_t)edx));
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)edx));
    if ((int32_t)(uintptr_t)(eax - (uint32_t)(uintptr_t)(self) - 0x1bu) < 8)
    {
        eax = eax + 1u;
        goto L_10022253;
    }
    xi_st8(self + (36), (uint8_t)((uint8_t)edx));
    xi_st8(self + (37), (uint8_t)((uint8_t)edx));
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
