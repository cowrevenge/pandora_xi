/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012e360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_ctor_1012e360.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"

uint32_t CTkDelivery_ctor(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    (NetCellFont_ClearWords((uint32_t *)(uintptr_t)(uintptr_t)(self + 4u)), 0u);
    t1 = machine_edx;
    xi_st16(self + (14), (uint16_t)(0xffffu));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st8(self + (12), (uint8_t)(1u));
    xi_st32(self + (0), (uint32_t)(0x103335e8u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
    eax = 0u;
    ecx = 0x68u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(self + (438), (uint16_t)(0x18u));
    xi_st16(self + (440), (uint16_t)(0x18u));
    xi_st16(self + (436), (uint16_t)(0u));
    xi_st32(self + (444), (uint32_t)(0xffffffffu));
    xi_st32(self + (448), (uint32_t)(0xffffffffu));
    xi_st16(self + (452), (uint16_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1c6u);
    eax = 0u;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(self + (498), (uint8_t)(0u));
    xi_st32(self + (488), (uint32_t)(0u));
    xi_st32(self + (492), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x1057819cu)) != 0u) goto L_1012e40b;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t2 = Allocator_Generic(4u, in_eax, 0xffffffffu, &pnx_callee_edx);
    if (t2 == 0u) goto L_1012e405;
    eax = t2;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x10333580u));
    XI_GLOBAL(uint32_t, 0x1057819cu) = (uint32_t)(eax);
;
    return (uint32_t)(uintptr_t)(self);
L_1012e405: ;
    XI_GLOBAL(uint32_t, 0x1057819cu) = (uint32_t)(0u);
;
L_1012e40b: ;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
