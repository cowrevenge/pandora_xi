/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101090a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_Release_101090a0.h"

void NetCellFont_Release(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = xi_ld32(self + (4));
    xi_st32(self + (0), (uint32_t)(0x10332e30u));
    if (t1 == 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        xi_st16(XI_PTR(unsigned char *, eax) + (2), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (2)) - 1u)));
        if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (2)) == 0u)
        {
            esi = xi_ld32(self + (4));
            if (esi != 0u)
            {
                t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                *out_eax = t2;
                *out_ecx = (uint32_t)(uintptr_t)(self);
                *out_edx = in_edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
                t3 = pnx_gcall(0x101086b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t2));
                t4 = (*out_ecx);
                t5 = (*out_edx);
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
                t6 = pnx_gcall(0x101086b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
                eax = t6;
            }
        }
    }
    return;
}
