/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10109260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GNString__shareData_10109260.h"
#include "GNString_set__rec_const_10109100.h"

uint32_t GNString__shareData(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((uint32_t)(uintptr_t)(self) != arg1)
    {
        if (xi_ld32(self + (4)) != 0u)
        {
            eax = xi_ld32(self + (4));
            xi_st16(XI_PTR(unsigned char *, eax) + (2), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (2)) - 1u)));
            if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (2)) != 0u)
            {
                edx = in_edx;
            }
            else
            {
                edi = xi_ld32(self + (4));
                if (edi == 0u)
                {
                    edx = in_edx;
                }
                else
                {
                    t1 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
                    *out_eax = t1;
                    *out_ecx = (uint32_t)(uintptr_t)(self);
                    *out_edx = in_edx;
                    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
                    t2 = pnx_gcall(0x101086b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));
                    t3 = (*out_ecx);
                    t4 = (*out_edx);
                    *out_edx = t4;
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
                    t5 = pnx_gcall(0x101086b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
                    t6 = (*out_edx);
                    eax = t5;
                    edx = t6;
                }
            }
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
            (GNString_set__rec_const((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
        }
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
            xi_st32(self + (4), (uint32_t)(eax));
            xi_st16(XI_PTR(unsigned char *, eax) + (2), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (2)) + 1u)));
        }
    }
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
