/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7f00 */
#define XI_TYPED
#include "FsTextInputDisplay_OnInitialUpdatePrimitive_101b7f00.h"
#include "CTkDrawMessageWindow_AddLine_10162560.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"

uintptr_t FsTextInputDisplay_OnInitialUpdatePrimitive(uintptr_t self, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-6)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_101359c0_v40 l_c;
    uint16_t l_8;
    struct o_102e5039_v51 l_6;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10005130_9 *reg_eax = 0;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t esi;
    struct o_101b7f00_v4 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    if (((struct o_101b7f00_0 *)self)->f_8 != 0)
    {
        eax = (uintptr_t)((struct o_101b7f00_0 *)self)->f_8;
        ((struct o_101b7f00_v4 *)eax)->f_62 = (uint8_t)0u;
    }
    l_18.f_0 = (uintptr_t)(&l_c);
    t1 = ((struct o_101b7f00_0 *)self)->f_8;
    ((struct o_101b7f00_0 *)self)->f_28 = 0u;
    ((struct o_101b7f00_0 *)self)->f_2c = 1u;
    l_c.f_0_2 = (uint16_t)0u;
    ((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_8 = (uint16_t)0u;
    l_6.f_0_2 = (uint16_t)0u;
    CTkMenuCtrlData_GetOrignalRect((struct o_1011a710_0 *)t1, (uintptr_t)(&l_c));
    l_18.f_0 = 0u;
    l_1c.f_0 = 0u;
    l_20.f_0 = 1u;
    t2 = l_6.f_0_4 - (uint32_t)((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4;
    l_24.f_0 = t2;
    t3 = ((uint32_t)t2 & 0xffff0000u) | ((uint16_t)(((struct o_1012bd10_v218 *)g_1062193c)->f_32 + 0xeu));
    l_28.f_0 = t3;
    t4 = ((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4;
    l_2c.f_0 = t4;
    t5 = l_c.f_0_4;
    l_30.f_0 = t5;
    *out_edx = t5;
    {
        l_20.f_0 = 1u;
        pnx_callee_eax = (uintptr_t)reg_eax;
        (XI_AT(-52) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)((struct o_101b7f00_0 *)self)->f_8, t2, 0u, 0u, t5, t4, t3, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), reg_ebp, (*out_ebx), reg_edi, (struct o_1011a5a0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    t7 = ((uint32_t)((int16_t)((struct o_1012bd10_v218 *)g_1062193c)->f_32)) - 0x56u;
    t8 = g_1062193c;
    ((struct o_101b7f00_0 *)self)->f_34 = t7;
    eax = t8;
    edx = t6;
    esi = 2u;
L_101b7f7e:;
    l_18.f_0 = 1u;
    *out_ebx = 0u;
    t9 = (XI_AT(-28) CTkDrawMessageWindow_AddLine(0u, (struct o_10162560_1 *)g_1062193c, eax, reg_ebp, (*out_ebx), reg_edi, edx, (*out_esi), reg_ebp, (*out_ebx), reg_edi, (struct o_10162560_1 *)(*out_esi), 1u, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t10 = (*out_edx);
    l_18.f_0 = 1u;
    *out_ebx = 0u;
    t11 = (XI_AT(-28) CTkDrawMessageWindow_AddLine(0u, (struct o_10162560_1 *)g_10621940, t9, reg_ebp, (*out_ebx), reg_edi, t10, (*out_esi), reg_ebp, (*out_ebx), reg_edi, (struct o_10162560_1 *)(*out_esi), 1u, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t12 = (*out_edx);
    if (esi != 1u)
    {
        eax = t11;
        edx = t12;
        esi = esi - 1u;
        goto L_101b7f7e;
    }
    eax = t11;
    edx = t12;
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInputDisplay_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) FsTextInputDisplay_OnInitialUpdatePrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
