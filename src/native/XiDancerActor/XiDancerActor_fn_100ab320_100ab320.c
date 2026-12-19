/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ab320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDancerActor_fn_100ab320_100ab320.h"

void XiDancerActor_fn_100ab320(uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (112)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (112));
        *out_edx = in_edx;
        t1 = xi_ld16(XI_PTR(unsigned char *, esi) + (116));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t2 = pnx_gcall(0x1008a7b0u, 0x0u, 0u, 0u, 0u, 0u);
        t3 = in_ecx;
        t4 = machine_edx;
        pnx_gcall(0x1002c8b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        xi_st32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t1 * 4u), (uint32_t)(0u));
    }
    return;
}
