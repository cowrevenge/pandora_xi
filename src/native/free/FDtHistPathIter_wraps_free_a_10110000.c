/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10110000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHistPathIter_wraps_free_a_10110000.h"
#include "FDtHistPathIter_wraps_free_a_10110000.h"
#include "operator_delete_10311bf0.h"

void FDtHistPathIter_wraps_free_a(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(self + (0)) == 0u)
    {
        eax = xi_ld32(self + (0));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (0));
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = operator_delete(eax, eax);
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
    xi_st32(self + (0), (uint32_t)(0xefefefefu));
    if (xi_ld32(self + (8)) != 0u)
    {
        esi = xi_ld32(self + (8));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t3 = (FDtHistPathIter_wraps_free_a(XI_CAST(unsigned char *, esi), esi, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t4 = in_ecx;
        t5 = machine_edx;
        ((uint32_t (*)(uint32_t))(uintptr_t)0x101086b0u)(esi);
    }
    return;
}
