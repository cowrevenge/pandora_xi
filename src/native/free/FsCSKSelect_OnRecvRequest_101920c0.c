/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101920c0 */
#define XI_TYPED
#include "FsCSKSelect_OnRecvRequest_101920c0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsCSKLogic_FsCSKLogic_get_activeMenuNum_101911e0.h"
#include "FsTextInput_isDialog_101b5c70.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

uintptr_t FsCSKSelect_OnRecvRequest(struct o_101920c0_0 *self, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *out_edx)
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
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t2;
    struct o_101920c0_t3 *t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_101920c0_t3 *t9;
    uint32_t zf;
    if ((uint32_t)arg_0x4 > 0x400u)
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
    if (eax == 4u)
    {
        goto L_1019214d;
    }
    if (eax != 8u)
    {
        edx = in_edx;
        goto L_101921cc;
    }
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-12) CTkMenuMng_IsDrawWindow((void *)(&g_10621838), (uintptr_t)(&g_103798a4), reg_edi, (*out_edx), reg_esi, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
        goto L_1019211f;
    }
    edx = t2;
    *out_edx = edx;
    t3 = self->f_18;
    {
        pnx_callee_eax = reg_eax;
        t4 = (FsTextInput_isDialog((struct o_10122e30_v349 *)t3->f_18, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        edx = t5;
        goto L_1019211f;
    }
    eax = t4;
    edx = t5;
    self->f_20 = (uint8_t)1u;
    arg_0x4 = (uintptr_t)(&g_103798a4);
    *out_edx = edx;
    {
        *out_edx = edx;
        return (XI_AT(0) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), arg_0x4, reg_esi, out_edx));
    }
L_1019211f:;
    *out_edx = edx;
    t6 = (uint32_t)(XI_AT(-12) CTkMenuMng_IsDrawWindow((void *)(&g_10621838), (uintptr_t)(&g_103798a4), reg_edi, (*out_edx), reg_esi, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        edx = t7;
        goto L_101921cc;
    }
    eax = t6;
    edx = t7;
    self->f_20 = (uint8_t)0u;
    arg_0x4 = (uintptr_t)(&g_103798a4);
    *out_edx = edx;
    {
        *out_edx = edx;
        return (XI_AT(0) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), arg_0x4, reg_esi, out_edx));
    }
L_1019214d:;
    if (self->f_20 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_20;
        edx = in_edx;
        goto L_101921cc;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103798a4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_edx);
    t9 = self->f_18;
    self->f_20 = (uint8_t)0u;
    *out_edx = t8;
    {
        pnx_callee_eax = reg_eax;
        t10 = (FsCSKLogic_FsCSKLogic_get_activeMenuNum((struct o_101911e0_0 *)t9, &pnx_callee_eax), pnx_callee_eax);
    }
    t11 = (*out_edx);
    if (t10 != 0)
    {
        eax = t10;
        edx = t11;
        goto L_1019218d;
    }
    eax = t10;
    edx = t11;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t12 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103798f4), 1u, eax, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
L_1019218d:;
    if (eax != 2u)
    {
        goto L_101921cc;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t14 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10379908), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_101921a9:;
    if (eax != 0x2000u)
    {
        edx = in_edx;
        goto L_101921cc;
    }
    {
        pnx_callee_eax = eax;
        *out_edx = in_edx;
        pnx_callee_esi = reg_esi;
        ((XI_AT(-8) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = ((XI_AT(-12) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, 0, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
L_101921c8:;
    self->f_20 = (uint8_t)0u;
L_101921cc:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKSelect_OnRecvRequest(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) FsCSKSelect_OnRecvRequest((struct o_101920c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
