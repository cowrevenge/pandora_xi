/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101920c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKSelect_OnRecvRequest_101920c0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsCSKLogic_FsCSKLogic_get_activeMenuNum_101911e0.h"
#include "FsTextInput_isDialog_101b5c70.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

uint32_t FsCSKSelect_OnRecvRequest(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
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
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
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
        goto L_101921a9;
    }
    eax = arg_0x4;
    zf = arg_0x4 == 0x400u;
    if (zf)
    {
        edx = in_edx;
        goto L_101921c8;
    }
    if (eax == 4u) goto L_1019214d;
    if (eax != 8u)
    {
        edx = in_edx;
        goto L_101921cc;
    }
    *out_edx = in_edx;
    t1 = CTkMenuMng_IsDrawWindow(XI_CAST(unsigned char *, 0x10621838u), 0x103798a4u, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        goto L_1019211f;
    }
    edx = t2;
    *out_edx = edx;
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    { pnx_callee_eax = reg_eax; t4 = (FsTextInput_isDialog(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, t3 + 0x18u))), &pnx_callee_eax), pnx_callee_eax); }
    t5 = (*out_edx);
    if ((uint8_t)t4 != 0u)
    {
        edx = t5;
        goto L_1019211f;
    }
    eax = t4;
    edx = t5;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint8_t)(1u));
    arg_0x4 = 0x103798a4u;
    *out_edx = edx;
    { *out_edx = edx; return CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), arg_0x4, reg_esi, (pnx_sp0_src - 0x0u), out_edx); }
L_1019211f: ;
    *out_edx = edx;
    t6 = CTkMenuMng_IsDrawWindow(XI_CAST(unsigned char *, 0x10621838u), 0x103798a4u, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t7 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        eax = t6;
        edx = t7;
        goto L_101921cc;
    }
    eax = t6;
    edx = t7;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint8_t)(0u));
    arg_0x4 = 0x103798a4u;
    *out_edx = edx;
    { *out_edx = edx; return CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), arg_0x4, reg_esi, (pnx_sp0_src - 0x0u), out_edx); }
L_1019214d: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        edx = in_edx;
        goto L_101921cc;
    }
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), 0x103798a4u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t8 = (*out_edx);
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint8_t)(0u));
    *out_edx = t8;
    { pnx_callee_eax = reg_eax; t10 = (FsCSKLogic_FsCSKLogic_get_activeMenuNum(XI_CAST(uint32_t *, t9), &pnx_callee_eax), pnx_callee_eax); }
    t11 = (*out_edx);
    if (t10 != 0u)
    {
        eax = t10;
        edx = t11;
        goto L_1019218d;
    }
    eax = t10;
    edx = t11;
    *out_edx = edx;
    { pnx_callee_eax = reg_eax; t12 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), 0x103798f4u, 1u, eax, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
L_1019218d: ;
    if (eax != 2u) goto L_101921cc;
    *out_edx = edx;
    { pnx_callee_eax = reg_eax; t14 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), 0x10379908u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_101921a9: ;
    if (eax != 0x2000u)
    {
        edx = in_edx;
        goto L_101921cc;
    }
    { pnx_callee_eax = eax; *out_edx = in_edx; pnx_callee_esi = reg_esi; (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), 0u, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
L_101921c8: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint8_t)(0u));
L_101921cc: ;
    *out_edx = edx;
    return eax;
}
