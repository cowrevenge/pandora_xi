/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHelp_CTkHelp_OnInitialUpdatePrimitive_1013a250.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkMenuMng_fn_10160290_10160290.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "get_font_by_index_101c8c30.h"

uint32_t CTkHelp_CTkHelp_OnInitialUpdatePrimitive(struct CTkHelp *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double d11;
    double d9;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-20), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-16), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
    *out_edx = in_edx;
    t2 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), reg_edi, reg_esi, (pnx_sp0_src - 0x30u), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    *out_edx = t3;
    t4 = CTkMenuCtrlData_GetOrignalRect(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)));
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    t6 = xi_ld32(pnx_sp0 + (-12));
    t7 = xi_ld32(pnx_sp0 + (-10));
    CTkMenuMng_fn_10160290(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0u, pnx_st, pnx_top, pnx_fcw);
    t8 = (*out_ecx);
    d9 = xi_fpop(pnx_st, pnx_top);
    t10 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t10));
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - d9) * (double)(int32_t)t10);
    xi_fpush(pnx_st, pnx_top, d11);
    t12 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    t13 = xi_ld32(pnx_sp0 + (-6)) - xi_ld32(pnx_sp0 + (-10));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t13));
    t14 = t12 + xi_ld32(pnx_sp0 + (-8)) - xi_ld32(pnx_sp0 + (-12)) - 0x200u;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t6));
    *out_eax = t14;
    *out_edx = t13;
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(1u)); pnx_callee_eax = (*out_eax); t16 = CTkMenuCtrlData_ResizeWindow(0u, XI_CAST(unsigned char *, t15), t13, 0u, 0u, t6, t7, t14, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x48u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    *out_edx = t18;
    t19 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    t20 = (*out_edx);
    t21 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19)) + 0x5a4u));
    t22 = xi_ld32(XI_PTR(unsigned char *, t19));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(t21));
    *out_edx = t20;
    return t22;
}
