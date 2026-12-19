/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Shader_do__snprintf_shared_step_a_10019000.h"

uint32_t Shader_do__snprintf_shared_step_a(unsigned char *self, uint32_t arg2, uint32_t arg_0x4, uint32_t *out_eax)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(4u));
    t1 = arg_0x4;
    t2 = xi_ld32(self + (4));
    arg_0x4 = (uint32_t)(t1);
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
    *out_eax = arg2;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (0)));
    t3 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329018u))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(arg2), 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 4u);
    return (t3 & 0xffffff00u) | t3 == 0u;
    return 0u;
}
