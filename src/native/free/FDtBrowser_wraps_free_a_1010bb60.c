/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010bb60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtBrowser_wraps_free_a_1010bb60.h"
#include "GNHeap_free_filled_10108600.h"
#include "FDtBrowser_wraps_free_a_1010bb60.h"

uint32_t FDtBrowser_wraps_free_a(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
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

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t2 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t1)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0xefefefefu));
    if (t4 == 0u)
    {
        ecx = t4;
    }
    else
    {
        ecx = t4;
        t5 = FDtBrowser_wraps_free_a(XI_CAST(unsigned char *, ecx), 1u, eax, edx, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    if (arg1 & 1u)
    {
        { pnx_callee_eax = (*out_eax); GNHeap_free_filled(0u, (uint32_t)(uintptr_t)(self), 0u, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    }
    return (uint32_t)(uintptr_t)(self);
}
