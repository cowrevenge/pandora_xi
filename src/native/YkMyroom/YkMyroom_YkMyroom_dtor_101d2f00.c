/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d2f00 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_dtor_101d2f00.h"
#include "CTkInputCtrl_SetTargetMyroomCallBack_101594d0.h"
#include "YkMyroom_YkMyroom_FreeMyroomFile_101d31b0.h"
#include "YkMyroom_YkMyroom_ReleaseObject38_101d30b0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: CTkHelp_SetHelpString */
#ifdef XI_JUDGE32
#include "CTkHelp_SetHelpString_1013a320.h"
#ifdef XI_STACK
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CTkHelp_SetHelpString(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkHelp_SetHelpString(sp, ...) (CTkHelp_SetHelpString)(__VA_ARGS__)
#endif
/* not converted yet: TargetMenu_SetText */
#ifdef XI_JUDGE32
#include "TargetMenu_SetText_10150ce0.h"
#ifdef XI_STACK
#define TargetMenu_SetText(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(TargetMenu_SetText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define TargetMenu_SetText(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(TargetMenu_SetText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t TargetMenu_SetText(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define TargetMenu_SetText(sp, ...) (TargetMenu_SetText)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuMng_DeleteDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_DeleteDrawMenu_1015e8a0.h"
#ifdef XI_STACK
#define CTkMenuMng_DeleteDrawMenu(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, ...) (CTkMenuMng_DeleteDrawMenu)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define CTkMenuMng_DeleteDrawMenu(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, ...) (CTkMenuMng_DeleteDrawMenu)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void CTkMenuMng_DeleteDrawMenu(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_DeleteDrawMenu(sp, ...) (CTkMenuMng_DeleteDrawMenu)(__VA_ARGS__)
#endif
/* not converted yet: YkMyroom_FreeFurniture */
#ifdef XI_JUDGE32
#include "YkMyroom_FreeFurniture_101d3dc0.h"
#ifdef XI_STACK
#define YkMyroom_FreeFurniture(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(YkMyroom_FreeFurniture)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define YkMyroom_FreeFurniture(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(YkMyroom_FreeFurniture)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t YkMyroom_FreeFurniture(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkMyroom_FreeFurniture(sp, ...) (YkMyroom_FreeFurniture)(__VA_ARGS__)
#endif
void YkMyroom_YkMyroom_dtor(struct o_101d2f00_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    struct o_1015e8a0_6 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_1015e8a0_6 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_1015e8a0_6 *t8;
    uintptr_t t9;
    self->f_0 = (uintptr_t)c_103384a4;
    *out_edx = in_edx;
    t1 = YkMyroom_FreeFurniture(-8, (uintptr_t)self, in_eax, (*out_edx), out_ecx, out_edx);
    t2 = (*out_edx);
    {
        *out_edx = t2;
        pnx_callee_esi = reg_esi;
        YkMyroom_YkMyroom_ReleaseObject38((struct o_101d30b0_0 *)self, (*out_eax), out_ecx, out_edx, &pnx_callee_esi);
        t3 = 0u;
    }
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = g_1057876c;
    CTkInputCtrl_SetTargetMyroomCallBack((struct o_101594d0_0 *)t5, 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (g_106631dc == 0)
    {
        ecx = t6;
        edx = t7;
    }
    else
    {
        eax = (uintptr_t)g_106631dc;
        edx = t7;
        t8 = ((struct o_101d2f00_v20 *)eax)->f_8;
        *out_eax = (uintptr_t)t8;
        *out_edx = edx;
        t9 = (CTkMenuMng_DeleteDrawMenu(-12, (uintptr_t)(&g_10621838), (*out_eax), reg_edi, (*out_edx), reg_esi, (uintptr_t)t8, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)t8), pnx_callee_eax);
        t10 = (*out_edx);
        if (g_106631dc == 0)
        {
            ecx = (uintptr_t)g_106631dc;
            edx = t10;
        }
        else
        {
            eax = t9;
            ecx = (uintptr_t)g_106631dc;
            *out_edx = ((struct o_101d2f00_v20 *)ecx)->f_0;
            t11 = ((struct o_101d2f00_v20 *)ecx)->f_0;
            XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t11)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101d2f00_v20 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
            t12 = (uint32_t)(*out_ecx);
            t13 = (*out_edx);
            g_106631dc = 0;
            ecx = t12;
            edx = t13;
        }
    }
    if (g_106631e0 != 0)
    {
        eax = (uintptr_t)g_106631e0;
        t14 = ((struct o_101d2f00_v45 *)eax)->f_8;
        *out_eax = (uintptr_t)t14;
        *out_edx = edx;
        t15 = (CTkMenuMng_DeleteDrawMenu(-12, (uintptr_t)(&g_10621838), (*out_eax), reg_edi, (*out_edx), reg_esi, (uintptr_t)t14, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)t14), pnx_callee_eax);
        t16 = (*out_edx);
        if (g_106631e0 == 0)
        {
            ecx = (uintptr_t)g_106631e0;
            edx = t16;
        }
        else
        {
            eax = t15;
            ecx = (uintptr_t)g_106631e0;
            *out_edx = ((struct o_101d2f00_v45 *)ecx)->f_0;
            t17 = ((struct o_101d2f00_v45 *)ecx)->f_0;
            XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t17)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101d2f00_v45 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
            t18 = (uint32_t)(*out_ecx);
            t19 = (*out_edx);
            g_106631e0 = 0;
            ecx = t18;
            edx = t19;
        }
    }
    if (g_106631e4 != 0)
    {
        eax = (uintptr_t)g_106631e4;
        t20 = ((struct o_101d2f00_v45 *)eax)->f_8;
        *out_eax = (uintptr_t)t20;
        *out_edx = edx;
        t21 = (CTkMenuMng_DeleteDrawMenu(-12, (uintptr_t)(&g_10621838), (*out_eax), reg_edi, (*out_edx), reg_esi, (uintptr_t)t20, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)t20), pnx_callee_eax);
        t22 = (*out_edx);
        if (g_106631e4 == 0)
        {
            ecx = (uintptr_t)g_106631e4;
            edx = t22;
        }
        else
        {
            eax = t21;
            ecx = (uintptr_t)g_106631e4;
            *out_edx = ((struct o_101d2f00_v45 *)ecx)->f_0;
            t23 = ((struct o_101d2f00_v45 *)ecx)->f_0;
            XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t23)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101d2f00_v45 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
            t24 = (uint32_t)(*out_ecx);
            t25 = (*out_edx);
            g_106631e4 = 0;
            ecx = t24;
            edx = t25;
        }
    }
    t26 = self->f_14;
    *out_eax = t26;
    t27 = (uint32_t)(XI_AT(-12) operator_delete(t26, &pnx_callee_eax, out_ecx));
    t28 = (*out_edx);
    *out_edx = t28;
    t29 = ((XI_AT(-8) YkMyroom_YkMyroom_FreeMyroomFile((struct o_101d31b0_0 *)self, reg_edi, (*out_edx), (uint32_t)reg_esi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t30 = (*out_edx);
    *out_edx = t30;
    t31 = ((uint32_t)TargetMenu_SetText(-16, g_1057847c, 0u, 0u, (*out_eax), (*out_edx), reg_esi, out_edx));
    t32 = (*out_edx);
    {
        *out_ecx = g_105781f8;
        ((uint32_t)CTkHelp_SetHelpString(-16, (*out_eax), 0u, 0u, out_ecx, out_edx));
    }
    return;
}

#undef CTkHelp_SetHelpString
#undef TargetMenu_SetText
#undef CTkMenuMng_DeleteDrawMenu
#undef YkMyroom_FreeFurniture

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkMyroom_YkMyroom_dtor((struct o_101d2f00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
