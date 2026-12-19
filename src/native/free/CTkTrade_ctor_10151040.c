/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10151040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_ctor_10151040.h"
#include "CTkTrade_ClearAllStatus_10151140.h"
#include "NetCellFont_ClearWords_10126320.h"

uint32_t CTkTrade_ctor(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t5;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((NetCellFont_ClearWords((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u)), 0u));
    t2 = (*out_edx);
    xi_st16(self + (14), (uint16_t)(0xffffu));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st8(self + (12), (uint8_t)(1u));
    xi_st16(self + (24), (uint16_t)(0u));
    xi_st16(self + (26), (uint16_t)(0u));
    xi_st16(self + (28), (uint16_t)(0u));
    xi_st16(self + (30), (uint16_t)(0u));
    xi_st32(self + (0), (uint32_t)(0x10335060u));
    *out_edx = t2;
    (CTkTrade_ClearAllStatus((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(self + (40), (uint32_t)(0u));
    xi_st32(self + (116), (uint32_t)(0u));
    xi_st32(self + (120), (uint32_t)(0u));
    xi_st32(self + (196), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x10578488u)) != 0u) goto L_101510b3;
    ecx = t3;
    edx = t4;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t5 = pnx_gcall(0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 4u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    if (t5 == 0u) goto L_101510ad;
    eax = t5;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x10334ff8u));
    XI_GLOBAL(uint32_t, 0x10578488u) = (uint32_t)(eax);
;
    return (uint32_t)(uintptr_t)(self);
L_101510ad: ;
    XI_GLOBAL(uint32_t, 0x10578488u) = (uint32_t)(0u);
;
L_101510b3: ;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
