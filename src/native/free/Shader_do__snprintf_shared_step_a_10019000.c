/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Shader_do__snprintf_shared_step_a_10019000.h"

uint32_t Shader_do__snprintf_shared_step_a(unsigned char *self, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(4u));
    t1 = arg_0x4;
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    arg_0x4 = t1;
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
    *out_eax = arg2;
    t3 = pnx_gcall_at((pnx_sp0_src - 0x0u), (XI_GLOBAL(uint32_t, 0x10329018u)), 0x12u, 0u, t2, 0u, 6u, t2, arg2, 0u, 4u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 4u);
    return (t3 & 0xffffff00u) | t3 == 0u;
}
