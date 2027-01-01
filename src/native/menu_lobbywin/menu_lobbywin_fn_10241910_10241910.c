/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10241910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_lobbywin_fn_10241910_10241910.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkMenuMng_fn_10160290_10160290.h"
#include "CTkMenuMng_fn_101602c0_101602c0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t menu_lobbywin_fn_10241910(struct menu_lobbywin *self, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double d11;
    double d12;
    double d16;
    double d4;
    double d5;
    double d7;
    uint32_t t1;
    uint32_t t10;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x10669054u)) != 1u)
    {
        XI_GLOBAL(uint32_t, 0x1066908cu) = (uint32_t)(0u);
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066908cu))));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066908cu))));
    xi_st8(XI_PTR(unsigned char *, t1 + 0x5du), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x85u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x86u), (uint8_t)(0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, t2 + 0x84u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0xd0u), (uint8_t)(1u));
    *out_edx = t2;
    CTkMenuMng_fn_10160290(XI_CAST(struct CTkMenuMng *, 0x10621838u), 1u, pnx_st, pnx_top, pnx_fcw);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    d5 = (double)(float)xi_fr(pnx_fcw, d4 * (double)(XI_GLOBAL(float, 0x10329a08u)));
    t6 = CTkMenuMng_fn_101602c0(XI_CAST(struct CTkMenuMng *, 0x10621838u), 1u, pnx_st, pnx_top, pnx_fcw);
    d7 = xi_fpop(pnx_st, pnx_top);
    t8 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) >> 0x10u);
    *out_ecx = (XI_GLOBAL(uint32_t, 0x106218b4u));
    *out_edx = t8;
    t9 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    t10 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, d7 * (double)(XI_GLOBAL(float, 0x10329a08u)))) * (double)(int32_t)t8) - (double)(XI_GLOBAL(float, 0x10329e98u)));
    d12 = xi_fr(pnx_fcw, d7 * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d11);
    t13 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_edx = t15;
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - d5) * (double)(int32_t)(uint32_t)(int16_t)t10) - (double)(XI_GLOBAL(float, 0x1033cb64u)));
    xi_fpush(pnx_st, pnx_top, d16);
    t17 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t18 = (*out_edx);
    *out_edx = t18;
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(1u)); pnx_callee_eax = reg_eax; t19 = CTkMenuCtrlData_ResizeWindow(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0x1e0u, 0u, 0u, t17, t13, 0x280u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x38u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t20 = (*out_edx);
    *out_edx = t20;
    return t19;
}
