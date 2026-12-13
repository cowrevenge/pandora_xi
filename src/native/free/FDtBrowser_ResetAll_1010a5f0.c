/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a5f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtBrowser_ResetAll_1010a5f0.h"
#include "FDtDataSet_fn_1010c950_1010c950.h"
#include "operator_delete_10311bf0.h"

void FDtBrowser_ResetAll(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(self + (2288)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        edi = xi_ld32(self + (2288));
        *out_eax = in_eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = ((uint32_t (*)(void))(uintptr_t)0x1010cf30u)();
        t2 = in_ecx;
        t3 = machine_edx;
        t4 = operator_delete(edi, machine_eax);
        t5 = machine_edx;
        eax = t4;
        edx = t5;
    }
    xi_st32(self + (2288), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (FDtDataSet_fn_1010c950((struct FDtDataSet *)(uintptr_t)(uintptr_t)(self)), 0u);
    xi_st32(self + (2280), (uint32_t)(0u));
    xi_st32(self + (2284), (uint32_t)(arg1));
    return;
}
