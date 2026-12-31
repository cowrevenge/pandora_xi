/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLoot_OnKeyDown_inner_step_1013f340.h"
#include "CTkLoot_CTkLoot_wraps_CloseDrawMenu_1013f130.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

uint32_t CTkLoot_OnKeyDown_inner_step(unsigned char *self, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkLoot_CTkLoot_wraps_CloseDrawMenu((XI_GLOBAL(uint32_t, 0x10578214u)), 0u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    t2 = arg_0x4;
    t3 = arg_0xc;
    arg_0xc = (uint32_t)(0u);
    esi = t3;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu);
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t4 = arg_0x8;
    xi_st32(self + (20), (uint32_t)((uint32_t)(int16_t)t2));
    xi_st32(self + (24), (uint32_t)((uint32_t)(int16_t)t4));
    arg_0x8 = (uint32_t)(1u);
    arg_0x4 = (uint32_t)(0x1036ff54u);
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_edx = t1;
    return (uint32_t)(CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), in_cf, in_ebp, in_ebx, edi, esi, in_zf, in_ebx, edi, esi, pnx_esp, arg_0x4, arg_0x8, arg_0xc, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    return 0u;
}
