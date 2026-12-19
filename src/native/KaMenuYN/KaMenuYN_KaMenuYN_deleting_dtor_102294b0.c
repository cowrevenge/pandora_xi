/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102294b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuYN_KaMenuYN_deleting_dtor_102294b0.h"
#include "KaMenuMagicSel_dtor_102218c0.h"
#include "operator_delete_10311bf0.h"

uint32_t KaMenuYN_KaMenuYN_deleting_dtor(struct KaMenuYN *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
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
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (KaMenuMagicSel_dtor(XI_PTRP(unsigned char *, self), 0u, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), 0u);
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
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        operator_delete((uint32_t)(uintptr_t)(self), eax);
        t4 = (*out_edx);
        edx = t4;
    }
    *out_edx = edx;
return (uint32_t)(uintptr_t)(self);
    return eax;
}
