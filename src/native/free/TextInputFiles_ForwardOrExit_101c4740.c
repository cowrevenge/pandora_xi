/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_ForwardOrExit_101c4740.h"

uint32_t TextInputFiles_ForwardOrExit(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x101c4761u: eax = in_eax; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c4761;
    case 0x101c477du: eax = in_eax; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c477d;
    default: break;
    }
E_101c4740:
    *out_eax = arg2;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = pnx_gcall(0x101bf280u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4));
    t2 = in_edx;
    if ((int32_t)t1 >= 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
E_101c4761:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t3 = pnx_gcall(0x10253690u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)((int32_t)arg1 >> 8u)));
        t4 = in_ecx;
        t5 = in_edx;
        *out_edx = t5;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
        t6 = pnx_gcall(0x100182e0u, 0x0u, 0u, 0u, 0u, 1u, 0x7d3u);
        t7 = in_edx;
        eax = 0xffffffffu;
        edx = t7;
    }
E_101c477d:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
    return eax;
}
