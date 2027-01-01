/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102294b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuYN_KaMenuYN_deleting_dtor_102294b0.h"
#include "KaMenuMagicSel_dtor_102218c0.h"
#include "operator_delete_10311bf0.h"

uint32_t KaMenuYN_KaMenuYN_deleting_dtor(struct KaMenuYN *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    *out_edx = in_edx;
    KaMenuMagicSel_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), reg_esi, (pnx_sp0_src - 0x8u), out_ecx, &pnx_callee_esi); t1 = 0u;
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_edx = edx;
        operator_delete((uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx);
        t4 = (*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
}
