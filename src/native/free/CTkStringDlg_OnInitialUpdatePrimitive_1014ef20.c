/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014ef20 */
#define XI_TYPED
#include "CTkStringDlg_OnInitialUpdatePrimitive_1014ef20.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "CTkStringDlg_SetMode_1014f250.h"
#include "XiTextInputContext_ctor_101c5be0.h"

uintptr_t CTkStringDlg_OnInitialUpdatePrimitive(struct o_1014ef20_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100be060_v844 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100be060_v844 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    struct o_1012bf60_v5 *t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_1012d550_v9 *t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = (uintptr_t)(&l_8);
    self->f_15c = (uint16_t)0u;
    l_8.f_0 = 0x10u;
    *(&l_8.f_4) = 0x90u;
    *out_eax = (uintptr_t)(&l_8);
    t1 = CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_8), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    l_14.f_0 = 0x90u;
    l_18.f_0 = 0x10u;
    *out_edx = 0x10u;
    t2 = (uintptr_t)self->f_8;
    t3 = (XI_AT(-28) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)t2, 0x10u, 0x90u, t1, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, (*out_edi), (struct o_10119110_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    l_14.f_0 = 0x6b4u;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = t5;
        t6 = ((struct o_1012d550_v9 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x6b4u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t7 = (uint32_t)(*out_edx);
    if (t6 == 0)
    {
        edx = t7;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t6;
        edx = t7;
        l_14.f_0 = 0x114u;
        l_18.f_0 = 0xfu;
        l_1c.f_0 = 0x14au;
        l_20.f_0 = (uintptr_t)(&g_103d3c84);
        l_24.f_0 = (uintptr_t)c_1014f830;
        l_28.f_0 = (uintptr_t)self;
        l_2c.f_0 = 0xfu;
        l_30.f_0 = 1u;
        *out_eax = (uintptr_t)((struct o_1012d550_v9 *)eax);
        *out_edx = edx;
        t8 = (XI_AT(-52) XiTextInputContext_ctor((struct o_101c5be0_0 *)((struct o_1012d550_v9 *)eax), (uintptr_t)c_1014f830, (uintptr_t)(&g_103d3c84), 0x14au, 0xfu, 0x114u, 1u, 0xfu, (uintptr_t)self, 0u, &pnx_callee_eax, out_ecx));
        t9 = (uint32_t)(*out_edx);
        eax = t8;
        edx = t9;
    }
    l_14.f_0 = (uintptr_t)(&self->f_20);
    t10 = self->f_8;
    self->f_160 = eax;
    self->f_164 = (uint8_t)0u;
    (XI_AT(-24) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t10, (*out_edi), reg_esi, (uintptr_t)(&self->f_20), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    t11 = self->f_20;
    self->f_30 = (uint16_t)((uint16_t)((((uint32_t)((uintptr_t)(&self->f_20) & 0xffff0000u)) | t11) + 0x14u));
    l_1c.f_0 = 1u;
    l_20.f_0 = (uintptr_t)(&self->p_28);
    t12 = self->f_22;
    self->f_32 = (uint16_t)((uint16_t)(((((((uint32_t)((uintptr_t)(&self->f_20) & 0xffff0000u)) | t11) + 0x14u) & 0xffff0000u) | t12) + 0x1eu));
    t13 = (uintptr_t)self->f_8;
    self->f_38 = (uint16_t)((uint16_t)((((uint32_t)((uintptr_t)(&self->f_20) & 0xffff0000u)) | t11) + 0x12u));
    self->f_3a = (uint16_t)((uint16_t)(((((((uint32_t)((uintptr_t)(&self->f_20) & 0xffff0000u)) | t11) + 0x14u) & 0xffff0000u) | t12) + 8u));
    *out_edi = (((uint32_t)((uintptr_t)(&self->f_20) & 0xffff0000u)) | t11) + 0x12u;
    *out_eax = ((((((uint32_t)((uintptr_t)(&self->f_20) & 0xffff0000u)) | t11) + 0x14u) & 0xffff0000u) | t12) + 8u;
    *out_edx = (uintptr_t)(&self->p_28);
    t14 = (XI_AT(-36) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)t13, 1u, (uintptr_t)(&self->p_28), 1u, 1u, reg_ebx, (*out_edi), (*out_edx), out_edx));
    t15 = (*out_edx);
    l_14.f_0 = 1u;
    self->f_16c = 0x90u;
    *out_edx = t15;
    {
        pnx_callee_esi = reg_esi;
        (XI_AT(-24) CTkStringDlg_SetMode((struct o_1014f250_0 *)self, 1u, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t16 = (*out_edx);
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    l_1c.f_0 = 2u;
    l_20.f_0 = (uintptr_t)(&self->p_48);
    *out_edi = (((uint32_t)((uintptr_t)(&self->f_20) & 0xffff0000u)) | t11) + 0x12u;
    *out_eax = (uintptr_t)(&self->p_48);
    *out_edx = t16;
    t17 = (XI_AT(-36) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&self->p_48), 2u, 1u, reg_ebx, (*out_edi), (*out_edx), out_edx));
    t18 = (*out_edx);
    l_14.f_0 = 0u;
    l_18.f_0 = 2u;
    *out_edi = (((uint32_t)((uintptr_t)(&self->f_20) & 0xffff0000u)) | t11) + 0x12u;
    *out_edx = t18;
    t19 = (XI_AT(-28) CTkMenuCtrlData_DisableDrawButton((void *)self->f_8, 2u, 0u, (*out_edx), out_edx));
    t20 = (*out_edx);
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    l_1c.f_0 = 3u;
    l_20.f_0 = (uintptr_t)(&self->p_50);
    *out_edi = (((uint32_t)((uintptr_t)(&self->f_20) & 0xffff0000u)) | t11) + 0x12u;
    *out_edx = t20;
    t21 = (XI_AT(-36) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&self->p_50), 3u, 1u, reg_ebx, (*out_edi), (*out_edx), out_edx));
    t22 = (*out_edx);
    l_14.f_0 = 0u;
    l_18.f_0 = 3u;
    *out_edi = (((uint32_t)((uintptr_t)(&self->f_20) & 0xffff0000u)) | t11) + 0x12u;
    *out_edx = t22;
    t23 = (XI_AT(-28) CTkMenuCtrlData_DisableDrawButton((void *)self->f_8, 3u, 0u, (*out_edx), out_edx));
    t24 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t24;
    return t23;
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkStringDlg_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) CTkStringDlg_OnInitialUpdatePrimitive((struct o_1014ef20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
