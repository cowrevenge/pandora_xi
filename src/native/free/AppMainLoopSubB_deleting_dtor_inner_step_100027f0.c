/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100027f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AppMainLoopSubB_deleting_dtor_inner_step_100027f0.h"
#include "AppMainLoopSubA_deleting_dtor_reset_member_helper_10002780.h"
#include "Shader_forward_indirect_100178a0.h"
#include "WinMain_forward_indirect_10017570.h"

void AppMainLoopSubB_deleting_dtor_inner_step(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t reg_eax = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x103295fcu));
    WinMain_forward_indirect(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu), in_edx, (pnx_sp0_src - 0x8u)); t1 = 0u;
    t2 = (*out_edx);
    Shader_forward_indirect(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u), reg_eax, t2, (pnx_sp0_src - 0x8u)); t3 = 0u;
    t4 = (*out_edx);
    *out_edx = t4;
    AppMainLoopSubA_deleting_dtor_reset_member_helper(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 4u));
    return;
}
