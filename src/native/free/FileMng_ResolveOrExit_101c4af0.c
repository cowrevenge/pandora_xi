/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FileMng_ResolveOrExit_101c4af0.h"

uint32_t FileMng_ResolveOrExit(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101c4b02u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c4b02;
    case 0x101c4b1eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c4b1e;
    default: break;
    }
E_101c4af0:
    *out_edx = in_edx;
    t1 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = pnx_gcall(0x101c1b20u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t3 = in_ecx;
    t4 = machine_edx;
    if ((int32_t)t2 >= 0)
    {
        eax = t2;
        edx = t4;
    }
    else
    {
        ecx = t3;
        edx = t4;
E_101c4b02:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t5 = pnx_gcall(0x10253690u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)((int32_t)arg1 >> 8u)));
        t6 = in_ecx;
        t7 = machine_edx;
        *out_edx = t7;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
        t8 = pnx_gcall(0x100182e0u, 0x0u, 0u, 0u, 0u, 1u, 0x7d3u);
        t9 = machine_edx;
        eax = 0xffffffffu;
        edx = t9;
    }
E_101c4b1e:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
    return eax;
}
