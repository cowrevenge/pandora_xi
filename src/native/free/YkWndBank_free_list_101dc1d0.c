/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dc1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBank_free_list_101dc1d0.h"
#include "operator_delete_10311bf0.h"

void YkWndBank_free_list(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(self + (84)) == 0u)
    {
        eax = xi_ld32(self + (84));
    }
    else
    {
        eax = xi_ld32(self + (84));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = operator_delete(eax, in_eax);
        xi_st32(self + (84), (uint32_t)(0u));
        eax = t1;
    }
    return;
}
