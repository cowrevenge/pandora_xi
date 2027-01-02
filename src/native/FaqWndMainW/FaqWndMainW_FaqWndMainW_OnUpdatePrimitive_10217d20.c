/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10217d20 */
#define XI_TYPED
#include "FaqWndMainW_FaqWndMainW_OnUpdatePrimitive_10217d20.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "ShapeMng_FindShape_10120450.h"
#include "YkMyroom_SetJobChange_1025b5c0.h"
#include "menu_conf3win_fn_101addc0_101addc0.h"

uintptr_t FaqWndMainW_FaqWndMainW_OnUpdatePrimitive(struct o_10217d20_0 *self, uint32_t in_ebx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_102e5039_v51 l_c;
    struct o_102e5039_v51 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_100013c0_v109 *t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t *t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_10095900_v925 **t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = (uintptr_t)(&l_c);
    t1 = self->a_0[0].f_8_4;
    l_c.f_0_2 = (uint16_t)0u;
    ((struct o_102e5039_v51 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    t2 = (XI_AT(-28) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, reg_edi, (*out_esi), (uintptr_t)(&l_c), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t3 = (*out_ecx);
    t4 = l_c.f_0_2;
    t5 = ((struct o_102e5039_v51 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_2;
    t6 = l_c.f_0_4;
    self->a_0[0].f_56_2 = (uint16_t)((uint16_t)t4);
    self->a_0[0].f_52_2 = (uint16_t)((uint16_t)t4);
    t7 = l_8.f_0_4;
    self->a_0[0].f_58_2 = (uint16_t)((uint16_t)t5);
    self->a_0[0].f_54_2 = (uint16_t)((uint16_t)t5);
    t8 = ((struct o_102e5039_v51 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4;
    t9 = ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    self->a_0[0].f_5a_2 = (uint16_t)((uint16_t)(t7 - t6));
    self->a_0[0].f_5c_2 = (uint16_t)((uint16_t)((t9 - t8) - 5u));
    self->a_0[0].f_64_2 = (uint16_t)5u;
    self->a_0[0].f_66_2 = (uint16_t)5u;
    l_18.f_0 = (uintptr_t)(&g_1037d46c);
    t10 = self->a_0[0].f_52_2;
    self->a_0[0].f_60_2 = (uint16_t)((uint16_t)(t10 + 5u));
    self->a_0[0].f_62_2 = (uint16_t)((uint16_t)(self->a_0[0].f_54_2 + 5u));
    self->a_0[0].f_68_2 = (uint16_t)((uint16_t)((t7 - t6) - 0xau));
    self->a_0[0].f_6a_2 = (uint16_t)0u;
    t11 = self->a_0[0].f_8_4;
    self->a_0[0].f_50_2 = (uint16_t)0u;
    ((struct o_10216770_v35 *)t11)->f_61 = (uint8_t)0u;
    ((struct o_1022eee0_v462 *)self->a_0[0].f_8_4)->f_86 = (uint8_t)0u;
    t12 = self->a_0[0].f_8_4;
    ((struct o_10216770_v35 *)t12)->f_84 = (uint8_t)0u;
    t13 = self->a_0[0].f_8_4;
    ((struct o_10216770_v35 *)t13)->f_85 = (uint8_t)0u;
    self->a_0[0].f_4a_1 = (uint8_t)1u;
    *out_eax = t13;
    *out_edx = t12;
    t14 = ((struct o_100013c0_v109 *)(XI_AT(-28) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1037d46c), (*out_eax), reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t15 = (uint32_t)(*out_ecx);
    t16 = (*out_edx);
    self->f_2a8 = (uintptr_t)t14;
    if (t14 == 0)
    {
        ecx = t15;
        edx = t16;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t14;
        edx = t16;
        ecx = (uintptr_t)((struct o_100013c0_v109 *)eax)->f_0;
        eax = ((struct o_100013c0_v109 *)eax)->f_0->f_0;
    }
    l_18.f_0 = 0u;
    self->f_2ac = eax;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t17 = YkMyroom_SetJobChange(0u);
    t18 = (*out_edx);
    l_18.f_0 = t17;
    *out_edx = t18;
    t19 = ((uintptr_t *)(XI_AT(-28) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), t17, (*out_eax), reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t20 = (*out_edx);
    if (t19 == 0)
    {
        edx = t20;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t19;
        edx = *((uintptr_t *)eax);
        eax = ((struct o_10130a80_v330 *)(*((uintptr_t *)eax)))->f_8c;
    }
    l_18.f_0 = (uintptr_t)(&g_1036ffb4);
    self->f_2b0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t21 = ((struct o_10095900_v925 **)(XI_AT(-28) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036ffb4), (*out_eax), reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t22 = (*out_edx);
    if (t21 == 0)
    {
        edx = t22;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t21;
        edx = t22;
        eax = (*((struct o_10095900_v925 **)eax))->f_12c;
    }
    self->f_2b4 = eax;
    self->f_2b8 = 0u;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = g_10456a28;
        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_10217e6e;
    }
    eax = g_10456a28;
    ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    if (ecx == 2u)
    {
        goto L_10217e72;
    }
    if (ecx == 3u)
    {
        goto L_10217e72;
    }
L_10217e6e:;
    if (ecx == 0)
    {
        goto L_10217e8c;
    }
L_10217e72:;
    l_18.f_0 = 0x183u;
    l_1c.f_0 = 0x646e6977u;
    *out_eax = eax;
    *out_edx = edx;
    t23 = (XI_AT(-32) menu_conf3win_fn_101addc0(0x646e6977u, 0x183u, (*out_ecx), (*out_edx), &pnx_callee_eax, out_edx));
    t24 = (*out_edx);
    self->f_2bc = t23;
    edx = t24;
L_10217e92:;
    self->a_0[0].f_16_2 = (uint16_t)0u;
    if (g_105781f8 == 0)
    {
        eax = g_105781f8;
        ebx = l_10.f_0;
        esi = l_14.f_0;
    }
    else
    {
        eax = g_105781f8;
        ebx = l_10.f_0;
        esi = l_14.f_0;
        l_10.f_0 = 8u;
        *out_eax = eax;
        *out_edx = edx;
        t25 = (uint32_t)KaHelpMes_SetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 8u, &pnx_callee_eax, out_edx);
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
    }
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edx = edx;
    return eax;
L_10217e8c:;
    self->f_2bc = 0u;
    goto L_10217e92;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_FaqWndMainW_OnUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a3) FaqWndMainW_FaqWndMainW_OnUpdatePrimitive((struct o_10217d20_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
