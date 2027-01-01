/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018f80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Shader_do__snprintf_a_shared_step_10018f80.h"

uint32_t Shader_do__snprintf_a_shared_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t t1;
    uint32_t t2;

    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(4u));
    *out_eax = t1;
    t2 = pnx_gcall_at((pnx_sp0_src - 0x8u), (XI_GLOBAL(uint32_t, 0x1032900cu)), 0x10u, 0u, 0u, 0u, 6u, t1, arg2, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
    return (t2 & 0xffffff00u) | t2 == 0u;
}
