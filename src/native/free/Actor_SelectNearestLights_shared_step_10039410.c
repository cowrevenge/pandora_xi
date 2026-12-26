/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10039410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Actor_SelectNearestLights_shared_step_10039410.h"
#include "config_get_value_10193850.h"

void Actor_SelectNearestLights_shared_step(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (config_get_value(0xc8u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    if (t1 != 0u) goto L_10039432;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return;
L_10039432: ;
    t2 = xi_ld32(self + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t2));
    return;
}
