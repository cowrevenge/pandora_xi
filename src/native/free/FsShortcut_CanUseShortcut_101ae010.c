/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ae010 */
#define XI_TYPED
#include "FsShortcut_CanUseShortcut_101ae010.h"
#include "CTkMenuMng_CTkMenuMng_IsNoWindow_1015dce0.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"

/* not converted yet: XiActorHandle_GetActor */
#ifdef XI_JUDGE32
#include "XiActorHandle_GetActor_10081550.h"
#ifdef XI_STACK
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t XiActorHandle_GetActor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiActorHandle_GetActor(sp, ...) (XiActorHandle_GetActor)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuMng_fn_10087070 */
#ifdef XI_JUDGE32
#include "CTkMenuMng_fn_10087070_10087070.h"
#ifdef XI_STACK
#define CTkMenuMng_fn_10087070(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(CTkMenuMng_fn_10087070)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define CTkMenuMng_fn_10087070(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(CTkMenuMng_fn_10087070)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t CTkMenuMng_fn_10087070(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMenuMng_fn_10087070(sp, ...) (CTkMenuMng_fn_10087070)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuMng_IsDrawWindow */
#ifdef XI_JUDGE32
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#ifdef XI_STACK
#define CTkMenuMng_IsDrawWindow(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkMenuMng_IsDrawWindow)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkMenuMng_IsDrawWindow(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkMenuMng_IsDrawWindow)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkMenuMng_IsDrawWindow(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuMng_IsDrawWindow(sp, ...) (CTkMenuMng_IsDrawWindow)(__VA_ARGS__)
#endif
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
uint32_t FsShortcut_CanUseShortcut(uint32_t pnx_entry, uint32_t arg1, uintptr_t in_edx, uintptr_t in_esi, struct o_101ae010_4 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    struct o_10123a70_v386 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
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
    uint32_t t22;
    uint32_t t23;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae01d;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae021;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae024;
        case 4:
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae032;
        case 5:
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae039;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae040;
        case 7:
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae048;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae04f;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae05a;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae064;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae06c;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae076;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae07a;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae089;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae08d;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae09c;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae0a0;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae0af;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae0b3;
        case 20:
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae0b7;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae0be;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae0c5;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae0cf;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae0d3;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae0e2;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae0e6;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae0f3;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae0fd;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae101;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae10c;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae111;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae118;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae121;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae128;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101ae12c;
        default:
            break;
    }
E_101ae010:;
    *out_edx = in_edx;
    t1 = ((struct o_10123a70_v386 *)XiActorHandle_GetActor(-8, (uintptr_t)(&g_1047d600), edx, esi, out_eax, out_edx));
    t2 = (uintptr_t)((struct o_10158b40_8 *)(*out_ecx));
    t3 = (*out_edx);
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
E_101ae01d:;
    if (eax == 0)
    {
        esi = 0u;
    }
    else
    {
    E_101ae021:;
        esi = (uintptr_t)((struct o_101ae010_v147 *)eax)->f_70;
    }
E_101ae024:;
    if ((arg1 - 1u) > 3u)
    {
        eax = arg1 - 1u;
        goto L_101ae12c;
    }
E_101ae032:;
    switch (arg1 - 1u)
    {
        case 0:
            goto L_101ae039;
        case 2:
            goto L_101ae048;
        case 3:
            goto L_101ae0b7;
        case 1:
            eax = arg1 - 1u;
            goto L_101ae128;
        default:
            XI_TRAP(0x1ae032u, "switch");
    }
    return 0;
L_101ae039:;
E_101ae039:;
    t21 = CTkMenuMng_fn_10087070(-12, (uintptr_t)((struct o_10158b40_8 *)(*out_ecx)), 0u, arg1 - 1u, (*out_edx), out_ecx, out_edx);
    eax = t21;
E_101ae040:;
L_101ae0e2:;
E_101ae0e2:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101ae12c;
    }
E_101ae0e6:;
    if (((struct o_10079810_v26 *)g_1057876c)->f_59 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10079810_v26 *)g_1057876c)->f_59;
        goto L_101ae12c;
    }
    ecx = g_1057876c;
E_101ae0f3:;
    if (((struct o_101ae010_v160 *)ecx)->f_c4 != 0)
    {
        eax = ((struct o_101ae010_v160 *)ecx)->f_c4;
        goto L_101ae12c;
    }
    eax = ((struct o_101ae010_v160 *)ecx)->f_c4;
E_101ae0fd:;
    if (esi == 0)
    {
        goto L_101ae12c;
    }
E_101ae101:;
    if (((struct o_101ae010_v164 *)esi)->f_170 == 2u)
    {
        eax = ((struct o_101ae010_v164 *)esi)->f_170;
        goto L_101ae12c;
    }
    eax = ((struct o_101ae010_v164 *)esi)->f_170;
E_101ae10c:;
    if (eax == 3u)
    {
        goto L_101ae12c;
    }
E_101ae111:;
    t22 = ((struct o_10157620_0 *)ecx)->f_68;
    if (((uint16_t)t22) != 0u)
    {
        goto L_101ae12c;
    }
E_101ae118:;
    if ((*(&g_10662e98.f_33c)) == 0)
    {
        eax = *(&g_10662e98.f_33c);
        goto L_101ae128;
    }
    eax = *(&g_10662e98.f_33c);
E_101ae121:;
    t23 = ((struct o_101ae010_v170 *)eax)->f_1c_2;
    if (((uint16_t)t23) != 0u)
    {
        goto L_101ae12c;
    }
L_101ae128:;
E_101ae128:;
    *out_esi = in_esi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101ae048:;
E_101ae048:;
    *out_edx = edx;
    t10 = CTkMenuMng_fn_10087070(-12, (uintptr_t)((struct o_10158b40_8 *)(*out_ecx)), 0u, arg1 - 1u, (*out_edx), out_ecx, out_edx);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_101ae04f:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101ae12c;
    }
E_101ae05a:;
    *out_eax = eax;
    t12 = CTkMenuMng_CTkMenuMng_IsNoWindow(eax, (uintptr_t)(&g_10621838), out_eax, out_ecx, out_edx);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_101ae064:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101ae12c;
    }
E_101ae06c:;
    *out_eax = eax;
    *out_edx = edx;
    t14 = CTkMenuMng_HaveActiveWindow((uintptr_t)(&g_10621838), out_ecx);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_101ae076:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101ae0b3;
    }
E_101ae07a:;
    *out_eax = eax;
    *out_edx = edx;
    t16 = CTkMenuMng_IsDrawWindow(-12, (uintptr_t)(&g_10621838), (uintptr_t)(&g_10376364), 0u, edx, esi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_101ae089:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101ae0b3;
    }
E_101ae08d:;
    *out_eax = eax;
    *out_edx = edx;
    t18 = CTkMenuMng_IsDrawWindow(-12, (uintptr_t)(&g_10621838), (uintptr_t)(&g_1037633c), 0u, edx, esi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_101ae09c:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101ae0b3;
    }
E_101ae0a0:;
    *out_eax = eax;
    t20 = CTkMenuMng_IsDrawWindow(-12, (uintptr_t)(&g_10621838), (uintptr_t)(&g_1036f5b4), 0u, edx, esi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    eax = t20;
E_101ae0af:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101ae12c;
    }
L_101ae0b3:;
E_101ae0b3:;
    *out_esi = in_esi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101ae0b7:;
E_101ae0b7:;
    *out_edx = edx;
    t5 = CTkMenuMng_fn_10087070(-12, (uintptr_t)((struct o_10158b40_8 *)(*out_ecx)), 0u, arg1 - 1u, (*out_edx), out_ecx, out_edx);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_101ae0be:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101ae12c;
    }
E_101ae0c5:;
    *out_eax = eax;
    t7 = CTkMenuMng_CTkMenuMng_IsNoWindow(eax, (uintptr_t)(&g_10621838), out_eax, out_ecx, out_edx);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_101ae0cf:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101ae12c;
    }
E_101ae0d3:;
    *out_eax = eax;
    t9 = CTkMenuMng_CTkMenuMng_IsPropertyWindow(-12, (uintptr_t)(&g_10621838), 0x20000u, edx, esi, out_eax, out_edx, &pnx_callee_esi);
    eax = t9;
    goto L_101ae0e2;
L_101ae12c:;
E_101ae12c:;
    *out_esi = in_esi;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef XiActorHandle_GetActor
#undef CTkMenuMng_fn_10087070
#undef CTkMenuMng_IsDrawWindow
#undef CTkMenuMng_CTkMenuMng_IsPropertyWindow
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcut_CanUseShortcut(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) FsShortcut_CanUseShortcut(((a0) == 0x101ae01du ? 1u : (a0) == 0x101ae021u ? 2u : (a0) == 0x101ae024u ? 3u : (a0) == 0x101ae032u ? 4u : (a0) == 0x101ae039u ? 5u : (a0) == 0x101ae040u ? 6u : (a0) == 0x101ae048u ? 7u : (a0) == 0x101ae04fu ? 8u : (a0) == 0x101ae05au ? 9u : (a0) == 0x101ae064u ? 10u : (a0) == 0x101ae06cu ? 11u : (a0) == 0x101ae076u ? 12u : (a0) == 0x101ae07au ? 13u : (a0) == 0x101ae089u ? 14u : (a0) == 0x101ae08du ? 15u : (a0) == 0x101ae09cu ? 16u : (a0) == 0x101ae0a0u ? 17u : (a0) == 0x101ae0afu ? 18u : (a0) == 0x101ae0b3u ? 19u : (a0) == 0x101ae0b7u ? 20u : (a0) == 0x101ae0beu ? 21u : (a0) == 0x101ae0c5u ? 22u : (a0) == 0x101ae0cfu ? 23u : (a0) == 0x101ae0d3u ? 24u : (a0) == 0x101ae0e2u ? 25u : (a0) == 0x101ae0e6u ? 26u : (a0) == 0x101ae0f3u ? 27u : (a0) == 0x101ae0fdu ? 28u : (a0) == 0x101ae101u ? 29u : (a0) == 0x101ae10cu ? 30u : (a0) == 0x101ae111u ? 31u : (a0) == 0x101ae118u ? 32u : (a0) == 0x101ae121u ? 33u : (a0) == 0x101ae128u ? 34u : (a0) == 0x101ae12cu ? 35u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_101ae010_4 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
