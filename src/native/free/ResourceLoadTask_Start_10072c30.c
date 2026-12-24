/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10072c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ResourceLoadTask_Start_10072c30.h"
#include "YmResourceFile_fn_10074110_10074110.h"
#include "glow_tasks_walk_100749b0.h"

void ResourceLoadTask_Start(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st8(self + (60), (uint8_t)(0u));
    xi_st32(self + (65), (uint32_t)(0u));
    xi_st32(self + (52), (uint32_t)(arg2));
    xi_st32(self + (24), (uint32_t)(arg2));
    xi_st32(self + (28), (uint32_t)(0x4d727400u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0xcu);
    (glow_tasks_walk((uint32_t)(uintptr_t)(self), 0u, 0u, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    *out_edx = t1;
    t2 = (YmResourceFile_fn_10074110(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1047d128u))), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(8)))), 0u);
    t3 = (*out_edx);
    t4 = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
    xi_st32(self + (61), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t4));
    *out_edx = t3;
    return;
}
