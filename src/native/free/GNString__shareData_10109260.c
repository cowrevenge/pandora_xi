/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10109260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GNString__shareData_10109260.h"
#include "GNHeap_free_filled_10108600.h"
#include "GNString_set__rec_const_10109100.h"

uint32_t GNString__shareData(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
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
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
            xi_st16(XI_PTR(unsigned char *, eax + 2u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax + 2u)) - 1u)));
            if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 2u)) != 0u)
            {
                edx = in_edx;
            }
            else
            {
                edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
                if (edi == 0u)
                {
                    edx = in_edx;
                }
                else
                {
                    t1 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
                    *out_eax = t1;
                    *out_ecx = (uint32_t)(uintptr_t)(self);
                    *out_edx = in_edx;
                    { pnx_callee_eax = (*out_eax); t2 = GNHeap_free_filled(0u, t1, 0u, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                    t3 = (*out_ecx);
                    t4 = (*out_edx);
                    *out_edx = t4;
                    { pnx_callee_eax = (*out_eax); t5 = GNHeap_free_filled(0u, edi, 0u, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                    t6 = (*out_edx);
                    eax = t5;
                    edx = t6;
                }
            }
            GNString_set__rec_const(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (*out_eax));
        }
        if (xi_ld32(XI_PTR(unsigned char *, arg1 + 4u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(eax));
            xi_st16(XI_PTR(unsigned char *, eax + 2u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax + 2u)) + 1u)));
        }
    }
    return (uint32_t)(uintptr_t)(self);
}
