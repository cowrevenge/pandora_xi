/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "registry_save_pad_config_shared_step_10018fc0.h"

uint32_t registry_save_pad_config_shared_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_eax)
{
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    t1 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    *out_eax = t1;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-4)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032900cu)), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg2), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg3));   /* advapi32.dll!RegQueryValueExA */
    return (t2 & 0xffffff00u) | t2 == 0u;
    return 0u;
}
