/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101badd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_FreeBlocks18To24_101badd0.h"
#include "operator_delete_10311bf0.h"

uint32_t TextInputFiles_FreeBlocks18To24(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    if (xi_ld32(self + (24)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (24));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall(0x101907d0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        xi_st32(self + (24), (uint32_t)(0u));
        xi_st32(self + (28), (uint32_t)(0u));
        ecx = t1;
        edx = t2;
    }
    if (xi_ld32(self + (32)) != 0u)
    {
        eax = xi_ld32(self + (32));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall(0x101907d0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        xi_st32(self + (32), (uint32_t)(0u));
        xi_st32(self + (40), (uint32_t)(0u));
        ecx = t3;
        edx = t4;
    }
    if (xi_ld32(self + (36)) == 0u)
    {
        eax = xi_ld32(self + (36));
    }
    else
    {
        eax = xi_ld32(self + (36));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t5 = operator_delete(eax, (*out_eax));
        xi_st32(self + (36), (uint32_t)(0u));
        eax = t5;
    }
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
