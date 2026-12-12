/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Shader_do__snprintf_shared_step_10019030.h"

uint32_t Shader_do__snprintf_shared_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329148u))))((uint32_t)(uintptr_t)(self), arg1));
    t2 = machine_edx;
    t3 = xi_ld32(self + (4));
    *out_eax = arg2;
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329018u))))(t3, t3, arg2, 0u, 1u, arg1, t1 + 1u);
    return (t4 & 0xffffff00u) | t4 == 0u;
    return 0u;
}
