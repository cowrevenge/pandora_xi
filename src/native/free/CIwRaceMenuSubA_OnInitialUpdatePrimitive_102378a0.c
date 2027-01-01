/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102378a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwRaceMenuSubA_OnInitialUpdatePrimitive_102378a0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"

uint32_t CIwRaceMenuSubA_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-16), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), reg_edi, reg_esi, (pnx_sp0_src - 0x20u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)((XI_GLOBAL(uint32_t, 0x103879d8u))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)((XI_GLOBAL(uint32_t, 0x103879dcu))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t2 = (XI_GLOBAL(uint32_t, 0x103879d8u)) + 0x40u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t2));
    t3 = (XI_GLOBAL(uint32_t, 0x103879dcu));
    CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (pnx_sp0_src - 0x28u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    t4 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
    t5 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-16)) + (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-12)) - xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t5));
    *out_edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-16));
    t6 = xi_ld16(pnx_sp0 + (-16));
    t7 = CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), t5, t4, t5, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
}
