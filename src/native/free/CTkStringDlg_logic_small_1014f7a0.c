/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014f7a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkStringDlg_logic_small_1014f7a0.h"
#include "fn_10312090_10312090.h"

void CTkStringDlg_logic_small(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 == 0u)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(fn_10312090((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd8u), arg1, 0x3fu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd8u), machine_edx, &pnx_callee_edx));
        t2 = machine_edx;
        xi_st8(self + (279), (uint8_t)(0u));
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return;
}
