/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLoot_OnKeyDown_inner_step_1013f340.h"
#include "CTkLoot_CTkLoot_wraps_CloseDrawMenu_1013f130.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

uint32_t CTkLoot_OnKeyDown_inner_step(unsigned char *self, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    *out_edx = in_edx;
    CTkLoot_CTkLoot_wraps_CloseDrawMenu((XI_GLOBAL(uint32_t, 0x10578214u)), reg_eax, (pnx_sp0_src - 0x10u), out_edx);
    t1 = (*out_edx);
    t2 = (uint16_t)arg_0x4;
    t3 = arg_0xc;
    arg_0xc = 0u;
    esi = t3;
    edi = (uint32_t)(uintptr_t)(self) + 0x1cu;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t4 = (uint16_t)arg_0x8;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)((uint32_t)(int16_t)t2));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)((uint32_t)(int16_t)t4));
    arg_0x8 = 1u;
    arg_0x4 = 0x1036ff54u;
    *out_edx = t1;
    { pnx_callee_eax = (uint32_t)(int16_t)t2; *out_edx = t1; reg_eax = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), in_cf, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x0u), arg_0x4, arg_0x8, arg_0xc, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    return reg_eax;
}
