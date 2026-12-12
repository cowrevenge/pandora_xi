/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f2760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_InitRequestD_wrapper_100f2760.h"

uint32_t NetCellFont_InitRequestD_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(self + (36)) != 0u)
    {
        ecx = xi_ld32(self + (36));
        goto L_100f2771;
    }
    return 0x10u;
L_100f2771: ;
    xi_st16(self + (8), (uint16_t)((uint16_t)(xi_ld16(self + (8)) + 1u)));
    if (xi_ld16(self + (8)) == 0u)
    {
        xi_st16(self + (8), (uint16_t)(1u));
    }
    t1 = (arg1 & 0xffff0000u) | xi_ld16(self + (8));
    *out_eax = (uint32_t)(uintptr_t)(self);
    *out_edx = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100f3d00u)((uint32_t)(uintptr_t)(self), t1, arg1, arg2, arg3));
    t3 = in_edx;
    *out_edx = t3;
    return t2;
    return 0u;
}
