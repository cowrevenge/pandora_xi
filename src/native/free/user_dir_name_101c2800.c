/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c2800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "user_dir_name_101c2800.h"
#include "fn_10313560_10313560.h"

uint32_t user_dir_name(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ecx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    const unsigned char *sp0 = pnx_sp0 + (0);
    esi = arg1;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x4f4u);
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(self + (1523), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    fn_10313560((uint32_t)(uintptr_t)(self + 0x4f4u), 0x1037cba8u, 0x100u, (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self + 0x4f4u), &pnx_callee_edx);
    return 1u;
    return 0u;
}
