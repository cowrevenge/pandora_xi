/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010baf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtBrowser_wraps_free_c_1010baf0.h"
#include "GNHeap_free_filled_10108600.h"
#include "FDtBrowser_wraps_free_c_1010baf0.h"

void FDtBrowser_wraps_free_c(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
    case 0x1010baf9u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010baf9;
    case 0x1010baffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010baff;
    case 0x1010bb0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010bb0c;
    case 0x1010bb1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010bb1c;
    default: break;
    }

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    E_1010baf9: ;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t2 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t1)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    E_1010baff: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0xefefefefu));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_1010bb0c: ;
        t4 = (FDtBrowser_wraps_free_c(0u, XI_CAST(unsigned char *, esi), eax, edx, (*out_esi), (*out_esi), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        { pnx_callee_eax = (*out_eax); GNHeap_free_filled(0u, esi, 0u, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    }
    E_1010bb1c: ;
    *out_esi = in_esi;
    return;
}
