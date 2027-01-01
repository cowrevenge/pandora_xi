/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10238000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwNameMenu_OnInitialUpdatePrimitive_10238000.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_EnableDrawButtonALL_1011a400.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "vulgar_word_dictionary_load_wrapper_101ba220.h"

uint32_t CIwNameMenu_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, t1 + 0x5du), (uint8_t)(0u));
    { pnx_callee_eax = t1; *out_edx = in_edx; pnx_callee_esi = reg_esi; (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t2 = (*out_edx);
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
    (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), t3, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, t4 + 0x85u), (uint8_t)(0u));
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, t5 + 0x86u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x84u), (uint8_t)(0u));
    *out_eax = t5;
    *out_edx = t4;
    t6 = CTkMenuCtrlData_EnableDrawButtonALL(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (*out_eax), reg_edi, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_edi, out_edx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10u));
    *out_edx = t7;
    t8 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0x10u, 2u, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 2u, 0u, (*out_edx), (pnx_sp0_src - 0x1cu), out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((XI_GLOBAL(uint32_t, 0x103879d8u))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)((XI_GLOBAL(uint32_t, 0x103879dcu))));
    t10 = (XI_GLOBAL(uint32_t, 0x103879d8u));
    t11 = (XI_GLOBAL(uint32_t, 0x103879dcu));
    CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (pnx_sp0_src - 0x20u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t12 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t12));
    t13 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t13));
    *out_edx = t12;
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t15 = CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, t14), t13, t12, t13, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_edx = t17;
    return vulgar_word_dictionary_load_wrapper(0u, reg_edi, t17, reg_esi, (pnx_sp0_src - 0x0u));
}
