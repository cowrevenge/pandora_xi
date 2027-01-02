/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b83e0 */
#define XI_TYPED
#include "FsTextInputDisplay_OnRecvRequest_101b83e0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsPreParser_setDefaultHeader_101ad670.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

uintptr_t FsTextInputDisplay_OnRecvRequest(struct o_101b83e0_0 *self, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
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
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    if ((uint32_t)arg_0x4 > 0x200u)
    {
        eax = arg_0x4;
        goto L_101b8496;
    }
    eax = arg_0x4;
    zf = arg_0x4 == 0x200u;
    if (zf)
    {
        goto L_101b8478;
    }
    if (eax == 4u)
    {
        goto L_101b8443;
    }
    if (eax != 8u)
    {
        edx = in_edx;
        goto L_101b84c0;
    }
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-12) CTkMenuMng_IsDrawWindow((void *)(&g_10621838), (uintptr_t)(&g_103798cc), reg_edi, (*out_edx), reg_esi, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101b84c0;
    }
    eax = t1;
    edx = t2;
    self->f_24_1 = (uint8_t)1u;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t3 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103798cc), reg_esi, out_edx));
    t4 = (*out_edx);
    arg_0x4 = (uintptr_t)(&g_103798e0);
    *out_edx = t4;
    {
        *out_edx = t4;
        return (XI_AT(0) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), arg_0x4, reg_esi, out_edx));
    }
L_101b8443:;
    if (self->f_24_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_24_1;
        edx = in_edx;
        goto L_101b84c0;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103798cc), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103798e0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    self->f_24_1 = (uint8_t)0u;
    *out_edx = t7;
    return t6;
L_101b8478:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = ((XI_AT(-16) FsPreParser_setDefaultHeader(0u, (uintptr_t)g_10662da4, 2u, 0u, in_af, in_cf, in_df, (uint32_t)reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, 0u, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t9 = (*out_edx);
    {
        pnx_callee_eax = t8;
        *out_edx = t9;
        pnx_callee_esi = reg_esi;
        t10 = ((XI_AT(-8) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
L_101b8496:;
    if (eax == 0x400u)
    {
        edx = in_edx;
        goto L_101b84af;
    }
    if (eax != 0x2000u)
    {
        edx = in_edx;
        goto L_101b84c0;
    }
    {
        pnx_callee_eax = eax;
        *out_edx = in_edx;
        pnx_callee_esi = reg_esi;
        ((XI_AT(-8) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t12 = (*out_edx);
    edx = t12;
L_101b84af:;
    *out_edx = edx;
    t13 = ((XI_AT(-12) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, 0, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t14 = (*out_edx);
    self->f_24_1 = (uint8_t)0u;
    eax = t13;
    edx = t14;
L_101b84c0:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInputDisplay_OnRecvRequest(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a12) FsTextInputDisplay_OnRecvRequest((struct o_101b83e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
