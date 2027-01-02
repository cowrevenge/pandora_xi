/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018f7c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_fep_fn_1018f7c0_1018f7c0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsTextInput_isDialog_101b5c70.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

uintptr_t menu_fep_fn_1018f7c0(struct o_1018f7c0_0 *self, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    if ((uint32_t)arg_0x4 > 0x400u)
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
    if (eax == 4u)
    {
        goto L_1018f824;
    }
    if (eax != 8u)
    {
        edx = in_edx;
        goto L_1018f848;
    }
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-12) CTkMenuMng_IsDrawWindow((void *)(&g_10621838), (uintptr_t)(&g_10377cbc), reg_edi, (*out_edx), reg_esi, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
        goto L_1018f813;
    }
    edx = t2;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t3 = (FsTextInput_isDialog((struct o_10122e30_v349 *)(*(struct o_10122e20_0 **)((unsigned char *)self + XI_BY(0x14, 0x28))), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        edx = t4;
        goto L_1018f813;
    }
    eax = t3;
    edx = t4;
    self->f_2200_1 = (uint8_t)1u;
    arg_0x4 = (uintptr_t)(&g_10377cbc);
    *out_edx = edx;
    {
        *out_edx = edx;
        return (XI_AT(0) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), arg_0x4, reg_esi, out_edx));
    }
L_1018f813:;
    *out_edx = edx;
    t5 = (XI_AT(-12) CTkMenuMng_IsDrawWindow((void *)(&g_10621838), (uintptr_t)(&g_10377cbc), reg_edi, (*out_edx), reg_esi, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_1018f885:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1018f848;
    }
    self->f_2200_1 = (uint8_t)0u;
    arg_0x4 = (uintptr_t)(&g_10377cbc);
    *out_edx = edx;
    {
        *out_edx = edx;
        return (XI_AT(0) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), arg_0x4, reg_esi, out_edx));
    }
L_1018f824:;
    if (self->f_2200_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_2200_1;
        edx = in_edx;
        goto L_1018f848;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t7 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10377cbc), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_1018f841:;
    self->f_2200_1 = (uint8_t)0u;
L_1018f848:;
    *out_edx = edx;
    return eax;
L_1018f84c:;
    if (eax == 0x800u)
    {
        goto L_1018f87d;
    }
    if (eax != 0x2000u)
    {
        edx = in_edx;
        goto L_1018f848;
    }
    {
        pnx_callee_eax = eax;
        *out_edx = in_edx;
        pnx_callee_esi = reg_esi;
        ((XI_AT(-8) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = ((XI_AT(-12) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, 0, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t11 = (*out_edx);
    self->f_2200_1 = (uint8_t)0u;
    *out_edx = t11;
    return t10;
L_1018f87d:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t12 = (FsTextInput_isDialog((struct o_10122e30_v349 *)(*(struct o_10122e20_0 **)((unsigned char *)self + XI_BY(0x14, 0x28))), &pnx_callee_eax), pnx_callee_eax);
    }
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    goto L_1018f885;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_fep_fn_1018f7c0(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) menu_fep_fn_1018f7c0((struct o_1018f7c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
