/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e0190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSortSubA_free_list_101e0190.h"
#include "operator_delete_10311bf0.h"

void KaMenuMagicSortSubA_free_list(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(self + (12)) == 0u)
    {
        eax = xi_ld32(self + (12));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (12));
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = operator_delete(eax, eax);
        t2 = machine_edx;
        xi_st32(self + (12), (uint32_t)(0u));
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return;
}
