/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a3300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_runMacro_101a3300.h"
#include "FsMacroContainer_fn_101a1c60_101a1c60.h"

void FsMacroContainer_runMacro(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t *out_ebx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((uint8_t)arg1 != 1u) goto L_101a3324;
    *out_ebx = (in_ebx & 0xffffff00u) | (uint8_t)arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (FsMacroContainer_fn_101a1c60((uint32_t)(uintptr_t)(xi_ld32(self + (4))), (uint32_t)(int8_t)arg2, 0u, &pnx_callee_eax), 0u);
    xi_st8(self + (14), (uint8_t)((uint8_t)arg2));
    *out_ebx = in_ebx;
    return;
L_101a3324: ;
    if ((uint8_t)arg1 == 2u)
    {
        t1 = (uint32_t)(int8_t)arg2 + 0xau;
        *out_ebx = (in_ebx & 0xffffff00u) | (uint8_t)arg2;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        (FsMacroContainer_fn_101a1c60((uint32_t)(uintptr_t)(xi_ld32(self + (4))), t1, 0u, &pnx_callee_eax), 0u);
        xi_st8(self + (15), (uint8_t)((uint8_t)arg2));
    }
    *out_ebx = in_ebx;
    return;
}
