/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Shader_do__snprintf_shared_step_10019030.h"

uint32_t Shader_do__snprintf_shared_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329148u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1)));
    t2 = (*out_edx);
    t3 = xi_ld32(self + (4));
    *out_eax = arg2;
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329018u))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(arg2), 0u, 1u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t1 + 1u));
    return (t4 & 0xffffff00u) | t4 == 0u;
    return 0u;
}
