/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f9950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_do_world_to_map_pos_101f9950.h"
#include "YkWndMapMain_do_world_to_map_pos_inner_step_101f99a0.h"
#include "YkWndMapMain_world_to_map_pos_101f7570.h"

void YkWndMapMain_do_world_to_map_pos(unsigned char *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
/*
     * Entry stack layout ((uint32_t)(pnx_sp0_src + (uint32_t)(0)) is the caller's esp):
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(0))]       address
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(4))]   arg0
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(8))]   arg1
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(12))]  arg2
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(16))]  arg3
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(20))]  arg4
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(24))]  arg5
     */
    const unsigned char *a0_addr = pnx_sp0 + (4); return;
    const unsigned char *a1_addr = pnx_sp0 + (8);
    const unsigned char *a2_addr = pnx_sp0 + (12);
    const unsigned char *a3_addr = pnx_sp0 + (16);
    const unsigned char *a4_addr = pnx_sp0 + (20);
    const unsigned char *a5_addr = pnx_sp0 + (24);
    /*
     * First call is prepared before FUN_101f7570 runs:
     *   push arg2 value
     *   push arg1 value
     *   push &arg2
     *   push &arg1
     *   push [self + 0xfc]
     *
     * Last push is first argument, so the C argument order is:
     *   self_field, &arg1, &arg2, arg1, arg2
     */
    const uint32_t arg2_before = arg_0xc;
    const uint32_t arg1_before = arg_0x8;
    const uint32_t self_field = xi_ld32(self + (252));

    (YkWndMapMain_world_to_map_pos(XI_CAST(unsigned char *, (*out_ecx)), self_field, (uint32_t)(uintptr_t)(a1_addr), (uint32_t)(uintptr_t)(a2_addr), arg1_before, arg2_before, arg1_before, arg2_before, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), 0u);

    /*
     * After FUN_101f7570 returns, the original reloads the six stack arguments
     * from the caller's stack and passes them to FUN_101f99a0:
     *   arg0, arg1, arg2, arg3, arg4, arg5
     */
    const uint32_t arg5 = arg_0x18;
    const uint32_t arg4 = arg_0x14;
    const uint32_t arg3 = arg_0x10;
    const uint32_t arg2 = arg_0xc;
    const uint32_t arg1 = arg_0x8;
    const uint32_t arg0 = arg_0x4;

    (void)arg5;
    (void)arg4;
    (void)arg3;

    (YkWndMapMain_do_world_to_map_pos_inner_step((uint32_t *)(uintptr_t)(uintptr_t)(self), arg0, arg1, arg2, arg3, arg4, arg5, &pnx_callee_eax), pnx_callee_eax);
}
