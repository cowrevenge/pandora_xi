/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101afc40 */
#define XI_TYPED
#include "FsSkb__openConfig_101afc40.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "FsTextInput_FsTextInput_closeCommandline_101b5800.h"
#include "TargetMenu_MenuForwardItem8_1015dbb0.h"

/* not converted yet: CTkMenuMng_CTkMenuMng_IsPropertyWindow */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CTkMenuMng_IsPropertyWindow_1015ecc0.h"
#ifdef XI_STACK
#define CTkMenuMng_CTkMenuMng_IsPropertyWindow(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_IsPropertyWindow)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define CTkMenuMng_CTkMenuMng_IsPropertyWindow(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_IsPropertyWindow)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CTkMenuMng_CTkMenuMng_IsPropertyWindow(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuMng_CTkMenuMng_IsPropertyWindow(sp, ...) (CTkMenuMng_CTkMenuMng_IsPropertyWindow)(__VA_ARGS__)
#endif
uint32_t FsSkb__openConfig(struct o_101afc40_0 *self, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    void *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 != 0x60u)
    {
        eax = g_10456a28;
        goto L_101afcd4;
    }
    eax = g_10456a28;
    if (self->f_1c->f_f0ec == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_1c->f_f0ec;
        goto L_101afca3;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_1c->f_f0ec;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t1 = CTkMenuMng_CTkMenuMng_IsPropertyWindow(-12, (uintptr_t)(&g_10621838), 0x20000u, (*out_edx), reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi);
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        goto L_101afcd4;
    }
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t4 = CTkMenuMng_fn_10087070((uintptr_t)((void *)(*out_ecx)), 0u, eax, (*out_edx), out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        eax = t4;
        goto L_101afcd4;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t8 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = t8;
        t9 = (FsTextInput_FsTextInput_closeCommandline((struct o_101b5800_0 *)self->f_1c, reg_esi, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    t10 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t11 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10371ae8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return ((uint32_t)t11 & 0xffffff00u) | 1u;
L_101afca3:;
    if (g_10662788 == 0)
    {
        ecx = (uintptr_t)g_10662788;
    }
    else
    {
        ecx = (uintptr_t)g_10662788;
        if (((struct o_101afc40_v63 *)ecx)->f_8 == 0)
        {
            eax = (uintptr_t)((struct o_101afc40_v63 *)ecx)->f_8;
        }
        else
        {
            eax = (uintptr_t)((struct o_101afc40_v63 *)ecx)->f_8;
            t12 = ((struct o_1008db40_v808 *)eax)->f_34 & 0xfffffffeu;
            ((struct o_1008db40_v808 *)eax)->f_34 = t12;
            ecx = (uintptr_t)g_10662788;
        }
    }
    *out_eax = eax;
    t13 = TargetMenu_MenuForwardItem8((struct o_1015dbb0_0 *)(&g_10621838), (uintptr_t)((struct o_101911f0_v144 *)ecx), 0u, out_edx);
    return ((uint32_t)t13 & 0xffffff00u) | 1u;
L_101afcd4:;
    return (uint32_t)eax & 0xffffff00u;
}

#undef CTkMenuMng_CTkMenuMng_IsPropertyWindow

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb__openConfig(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) FsSkb__openConfig((struct o_101afc40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
