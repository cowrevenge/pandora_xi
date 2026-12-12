/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003fb10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmAnmElem_dtor_1003fb10.h"

void YmAnmElem_dtor(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = xi_ld32(self + (444));
    xi_st32(self + (0), (uint32_t)(0x1032ac90u));
    if (t1 == 0u)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10028700u)(eax);
        t3 = machine_edx;
        eax = t2;
        edx = t3;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10044970u)(eax, (uint32_t)(uintptr_t)(self), edx); return;
    return;
}
