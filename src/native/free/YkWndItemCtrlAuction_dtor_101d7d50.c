/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlAuction_dtor_101d7d50.h"
#include "operator_delete_10311bf0.h"

void YkWndItemCtrlAuction_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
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
    uint32_t t5;
    t1 = xi_ld32(self + (2236));
    xi_st32(self + (0), (uint32_t)(0x10338670u));
    if (t1 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = t1;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        operator_delete(eax, in_eax);
        t2 = in_ecx;
        t3 = machine_edx;
        xi_st32(self + (2236), (uint32_t)(0u));
        ecx = t2;
        edx = t3;
    }
    if (xi_ld32(self + (2232)) == 0u)
    {
        eax = xi_ld32(self + (2232));
    }
    else
    {
        eax = xi_ld32(self + (2232));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t4 = operator_delete(eax, in_eax);
        t5 = machine_edx;
        xi_st32(self + (2232), (uint32_t)(0u));
        eax = t4;
        edx = t5;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101f6870u)(eax, (uint32_t)(uintptr_t)(self), edx); return;
    return;
}
