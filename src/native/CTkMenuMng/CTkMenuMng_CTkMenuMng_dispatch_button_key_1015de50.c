/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015de50 */
#define XI_TYPED
#include "CTkMenuMng_CTkMenuMng_dispatch_button_key_1015de50.h"
#include "CTkMenuMng_OnKeyDown_1015dd00.h"
#include "YmSePlayBeep_10037c50.h"

/* not converted yet: CTkMenuCtrlData_IsOnButton */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_IsOnButton_10118cb0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_IsOnButton(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_IsOnButton)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define CTkMenuCtrlData_IsOnButton(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_IsOnButton)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_IsOnButton(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_IsOnButton(sp, ...) (CTkMenuCtrlData_IsOnButton)(__VA_ARGS__)
#endif
uint32_t CTkMenuMng_CTkMenuMng_dispatch_button_key(struct o_1015de50_0 *self, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1009e8d0_v334 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_1009e8d0_v334 l_8;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        edx = in_edx;
    }
    else
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        t1 = ((struct o_100088f0_v38 *)eax)->f_4;
        l_8.f_0 = t1;
        t2 = ((struct o_100088f0_v38 *)eax)->f_8;
        ((struct o_10002780_0 *)&l_8.f_4)->f_0 = t2;
        edx = t2;
    }
    if (self->f_54 == 0)
    {
        goto L_1015dec7;
    }
    ecx = (uintptr_t)self->f_54;
    if (((struct o_1015de50_v8 *)eax)->f_4d != 2u)
    {
        goto L_1015dec7;
    }
    if (((struct o_1015de50_v8 *)eax)->f_86 != 0u)
    {
        goto L_1015dec7;
    }
    l_14.f_0 = 0u;
    l_18.f_0 = (uintptr_t)(&l_8);
    *out_edx = edx;
    t3 = ((uint32_t)CTkMenuCtrlData_IsOnButton(-28, (uintptr_t)((struct o_1012f380_v0 *)ecx), (uintptr_t)(&l_8), 0u, (uintptr_t)(&l_8), reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    if (((int16_t)t3) <= 0)
    {
        eax = t3;
        ecx = t4;
        goto L_1015deb4;
    }
    eax = t3;
    edx = t5;
    if (((uint16_t)((uint32_t)eax)) != self->f_54->f_4c)
    {
        goto L_1015dec7;
    }
    l_14.f_0 = 5u;
    (XI_AT(-24) CTkMenuMng_OnKeyDown((uintptr_t)self, 5u, 0u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, out_edx));
    self->f_b0 = (uint16_t)0u;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    return reg_eax;
L_1015deb4:;
    if (((struct o_100088f0_v38 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_87 == 0u)
    {
        edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        (XI_AT(-20) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    }
L_1015dec7:;
    self->f_b0 = (uint16_t)0u;
    return reg_eax;
}

#undef CTkMenuCtrlData_IsOnButton
#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CTkMenuMng_dispatch_button_key(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) CTkMenuMng_CTkMenuMng_dispatch_button_key((struct o_1015de50_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
