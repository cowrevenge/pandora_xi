/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10150a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTarget_SetName_10150a30.h"
#include "fn_10312090_10312090.h"

void CTkTarget_SetName(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 != 0u) goto L_10150a45;
    xi_st8(self + (20), (uint8_t)((uint8_t)arg1));
    xi_st32(self + (72), (uint32_t)(arg1));
    return;
L_10150a45: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(fn_10312090((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), arg1, 0x31u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), in_edx, &pnx_callee_edx));
    xi_st32(self + (72), (uint32_t)(0u));
    return;
}
