/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100027f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AppMainLoopSubB_deleting_dtor_inner_step_100027f0.h"
#include "AppMainLoopSubA_deleting_dtor_reset_member_helper_10002780.h"
#include "Shader_forward_indirect_100178a0.h"
#include "WinMain_forward_indirect_10017570.h"

void AppMainLoopSubB_deleting_dtor_inner_step(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    xi_st32(self + (0), (uint32_t)(0x103295fcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((WinMain_forward_indirect(XI_CAST(unsigned char *, in_edx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x9cu), (pnx_sp0_src - 0x8u)), 0u));
    t2 = (*out_edx);
    t3 = (uint32_t)(uintptr_t)((Shader_forward_indirect((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x80u), 0u, t2, (pnx_sp0_src - 0x8u)), 0u));
    t4 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t4;
    AppMainLoopSubA_deleting_dtor_reset_member_helper((uint32_t *)(uintptr_t)(uintptr_t)(self + 4u)); return;
    return;
}
