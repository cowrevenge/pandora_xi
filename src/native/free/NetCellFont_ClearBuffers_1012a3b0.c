/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012a3b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_ClearBuffers_1012a3b0.h"
#include "operator_delete_10311bf0.h"

void NetCellFont_ClearBuffers(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(self + (12)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (12));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        operator_delete(eax, in_eax);
        t1 = in_ecx;
        t2 = machine_edx;
        xi_st32(self + (12), (uint32_t)(0u));
        ecx = t1;
        edx = t2;
    }
    if (xi_ld32(self + (16)) == 0u)
    {
        eax = xi_ld32(self + (16));
    }
    else
    {
        eax = xi_ld32(self + (16));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t3 = operator_delete(eax, in_eax);
        t4 = machine_edx;
        xi_st32(self + (16), (uint32_t)(0u));
        eax = t3;
        edx = t4;
    }
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st16(self + (24), (uint16_t)(0u));
    xi_st16(self + (26), (uint16_t)(0u));
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st32(self + (32), (uint32_t)(0u));
    xi_st8(self + (8), (uint8_t)(0x1eu));
    xi_st8(self + (9), (uint8_t)(1u));
    *out_edx = edx;
    return;
}
