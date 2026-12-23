/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015ec20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_SetMenuPhase_1015ec20.h"
#include "CTkMenuMng_fn_10126510_10126510.h"

uint32_t CTkMenuMng_SetMenuPhase(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((CTkMenuMng_fn_10126510((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    if ((uint8_t)arg2 != 0u)
    {
        eax = (t1 & 0xffff0000u) | (uint16_t)arg1;
        goto L_1015ec41;
    }
    eax = (t1 & 0xffff0000u) | (uint16_t)arg1;
    if (xi_ld16(self + (108)) <= (uint16_t)eax) goto L_1015ec41;
    return eax & 0xffffff00u;
L_1015ec41: ;
    xi_st16(self + (108), (uint16_t)((uint16_t)eax));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
