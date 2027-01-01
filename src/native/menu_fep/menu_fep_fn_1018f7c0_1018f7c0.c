/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018f7c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_fep_fn_1018f7c0_1018f7c0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsTextInput_isDialog_101b5c70.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

uint32_t menu_fep_fn_1018f7c0(struct menu_fep *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;

    if (arg_0x4 > 0x400u)
    {
        eax = arg_0x4;
        goto L_1018f84c;
    }
    eax = arg_0x4;
    zf = arg_0x4 == 0x400u;
    if (zf)
    {
        edx = in_edx;
        goto L_1018f841;
    }
    if (eax == 4u) goto L_1018f824;
    if (eax != 8u)
    {
        edx = in_edx;
        goto L_1018f848;
    }
    *out_edx = in_edx;
    t1 = CTkMenuMng_IsDrawWindow(XI_CAST(unsigned char *, 0x10621838u), 0x10377cbcu, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        goto L_1018f813;
    }
    edx = t2;
    *out_edx = edx;
    { pnx_callee_eax = reg_eax; t3 = (FsTextInput_isDialog(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u))), &pnx_callee_eax), pnx_callee_eax); }
    t4 = (*out_edx);
    if ((uint8_t)t3 != 0u)
    {
        edx = t4;
        goto L_1018f813;
    }
    eax = t3;
    edx = t4;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2200u), (uint8_t)(1u));
    arg_0x4 = 0x10377cbcu;
    *out_edx = edx;
    { *out_edx = edx; return CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), arg_0x4, reg_esi, (pnx_sp0_src - 0x0u), out_edx); }
L_1018f813: ;
    *out_edx = edx;
    t5 = CTkMenuMng_IsDrawWindow(XI_CAST(unsigned char *, 0x10621838u), 0x10377cbcu, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_1018f885: ;
    if ((uint8_t)eax == 0u) goto L_1018f848;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2200u), (uint8_t)(0u));
    arg_0x4 = 0x10377cbcu;
    *out_edx = edx;
    { *out_edx = edx; return CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), arg_0x4, reg_esi, (pnx_sp0_src - 0x0u), out_edx); }
L_1018f824: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2200u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2200u));
        edx = in_edx;
        goto L_1018f848;
    }
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t7 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), 0x10377cbcu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_1018f841: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2200u), (uint8_t)(0u));
L_1018f848: ;
    *out_edx = edx;
    return eax;
L_1018f84c: ;
    if (eax == 0x800u) goto L_1018f87d;
    if (eax != 0x2000u)
    {
        edx = in_edx;
        goto L_1018f848;
    }
    { pnx_callee_eax = eax; *out_edx = in_edx; pnx_callee_esi = reg_esi; (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), 0u, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    t11 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2200u), (uint8_t)(0u));
    *out_edx = t11;
    return t10;
L_1018f87d: ;
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t12 = (FsTextInput_isDialog(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u))), &pnx_callee_eax), pnx_callee_eax); }
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    goto L_1018f885;
    return 0u;
}
