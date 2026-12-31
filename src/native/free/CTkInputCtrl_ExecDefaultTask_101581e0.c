/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101581e0 */
#define XI_TYPED
#include "CTkInputCtrl_ExecDefaultTask_101581e0.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_SendKeyEvent_10159420.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"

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
/* not converted yet: CTkInputCtrl_fn_10123a70 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#ifdef XI_STACK
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkInputCtrl_fn_10123a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_fn_10123a70(sp, ...) (CTkInputCtrl_fn_10123a70)(__VA_ARGS__)
#endif
/* not converted yet: CTkInputCtrl_FreeNotice */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_FreeNotice_10157660.h"
#ifdef XI_STACK
#define CTkInputCtrl_FreeNotice(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(CTkInputCtrl_FreeNotice)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define CTkInputCtrl_FreeNotice(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(CTkInputCtrl_FreeNotice)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CTkInputCtrl_FreeNotice(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_FreeNotice(sp, ...) (CTkInputCtrl_FreeNotice)(__VA_ARGS__)
#endif
/* not converted yet: CKaTarget_CheckValidChar */
#ifdef XI_JUDGE32
#include "CKaTarget_CheckValidChar_10157c60.h"
#ifdef XI_STACK
#define CKaTarget_CheckValidChar(sp, a0, a1, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(CKaTarget_CheckValidChar)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4)))
#else
#define CKaTarget_CheckValidChar(sp, a0, a1, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(CKaTarget_CheckValidChar)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00)))
#endif
#else
extern uintptr_t CKaTarget_CheckValidChar(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, ...);
#define CKaTarget_CheckValidChar(sp, ...) (CKaTarget_CheckValidChar)(__VA_ARGS__)
#endif
/* not converted yet: CTkInputCtrl_SearchTargetedAtelWork */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_SearchTargetedAtelWork_10157d60.h"
#ifdef XI_STACK
#define CTkInputCtrl_SearchTargetedAtelWork(sp, a1, a2, a3) (CTkInputCtrl_SearchTargetedAtelWork)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define CTkInputCtrl_SearchTargetedAtelWork(sp, a1, a2, a3) (CTkInputCtrl_SearchTargetedAtelWork)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void CTkInputCtrl_SearchTargetedAtelWork(uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_SearchTargetedAtelWork(sp, ...) (CTkInputCtrl_SearchTargetedAtelWork)(__VA_ARGS__)
#endif
void CTkInputCtrl_ExecDefaultTask(uint32_t pnx_entry, struct o_101581e0_1 *self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, struct o_101581e0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101581e0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_101581fa;
        case 2:
            eax = (*out_eax);
            self = ((struct o_101581e0_1 *)(*out_ecx));
            edx = (*out_edx);
            loc_c = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_10158203;
        case 3:
            eax = (*out_eax);
            self = ((struct o_101581e0_1 *)(*out_ecx));
            edx = (*out_edx);
            loc_c = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_10158206;
        case 4:
            eax = (*out_eax);
            self = ((struct o_101581e0_1 *)(*out_ecx));
            edx = (*out_edx);
            loc_c = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_10158208;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101581e0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_1015820d;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101581e0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_10158221;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101581e0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_10158229;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101581e0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_10158236;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101581e0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_10158240;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101581e0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_10158243;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101581e0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_1015824d;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101581e0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_10158252;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101581e0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_10158262;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101581e0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_10158265;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101581e0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_1015826f;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101581e0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_1015827a;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101581e0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_10158282;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101581e0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_1015829a;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101581e0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_1015829e;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101581e0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_101582a7;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101581e0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_101582b5;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101581e0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_101582b8;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101581e0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_101582c1;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101581e0_1 *)(*out_ecx));
            edx = (*out_edx);
            loc_c = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_101582cc;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101581e0_1 *)(*out_ecx));
            edx = (*out_edx);
            loc_c = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_101582e1;
        default:
            break;
    }
E_101581e0:;
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10123a70(-28, 1u, in_eax, 1u, (*out_edx), 0x30u, 0xffffffffu, out_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 1u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        edx = t3;
    E_101581fa:;
        if ((self->f_5c_1 & 3u) == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_5c_1;
        E_10158206:;
            loc_c = 1u;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_5c_1;
        E_10158203:;
            loc_c = 0u;
        }
    E_10158208:;
        *out_eax = eax;
        *out_edx = edx;
        t4 = CTkInputCtrl_FreeNotice(-16, (uintptr_t)self, loc_c, edx, out_ecx, out_edx);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
E_1015820d:;
    *out_ebx = 0u;
    *out_edx = edx;
    t7 = CTkInputCtrl_fn_10123a70(-28, 1u, eax, 1u, (*out_edx), 0x45u, 0xffffffffu, out_eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) != 1u)
    {
        eax = t7;
        edx = t9;
    }
    else
    {
        eax = t7;
        ecx = t8;
        edx = t9;
    E_10158221:;
        if (self->f_50 != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_50;
        E_10158236:;
            *out_eax = eax;
            *out_edx = edx;
            t12 = (XI_AT(-20) CTkInputCtrl_SendKeyEvent(0u, 3u, 0u, out_eax));
            t13 = (*out_edx);
            self->f_50 = (uint8_t)0u;
            eax = t12;
            edx = t13;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_50;
        E_10158229:;
            *out_eax = eax;
            *out_edx = edx;
            t10 = (XI_AT(-20) CTkInputCtrl_SendKeyEvent(0u, 2u, 0u, out_eax));
            t11 = (*out_edx);
            self->f_50 = (uint8_t)1u;
            eax = t10;
            edx = t11;
        }
    E_10158240:;
    }
E_10158243:;
    if (g_1057876c != 0)
    {
        ecx = g_1057876c;
    E_1015824d:;
        *out_edx = edx;
        t14 = (uint32_t)CKaTarget_GetTargetActor(((struct o_101581e0_v149 *)ecx), (*out_edx), out_edx);
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
E_10158252:;
    *out_eax = eax;
    *out_edx = edx;
    t16 = XiActorHandle_GetActor(-12, (uintptr_t)(&g_1047d600), edx, 0u, out_eax, out_edx);
    t17 = (*out_edx);
    if (t16 == 0)
    {
        ecx = 0u;
        edx = t17;
    }
    else
    {
        eax = t16;
        edx = t17;
    E_10158262:;
        ecx = ((struct o_1002c990_v204 *)eax)->f_70;
    }
E_10158265:;
    if (self->f_b8 == 0)
    {
        eax = self->f_b8;
    }
    else
    {
        eax = self->f_b8;
    E_1015826f:;
        if (g_10480af0[(int32_t)((uint32_t)eax)] == 0)
        {
            eax = g_10480af0[(int32_t)((uint32_t)eax)];
        }
        else
        {
            eax = g_10480af0[(int32_t)((uint32_t)eax)];
        E_1015827a:;
            if (((struct o_1005e540_0 *)eax)->f_a0 == 0u)
            {
            E_10158282:;
                self->f_9c = (uint8_t)0u;
                self->f_b8 = 0u;
                self->f_bc = 0u;
                self->f_c0 = 0u;
            }
        }
    }
E_1015829a:;
    if (ecx != 0)
    {
    E_1015829e:;
        if (((struct o_10095820_0 *)ecx)->f_170 == 1u)
        {
        E_101582a7:;
            if (((struct o_10079810_v26 *)g_1057876c)->f_c4 == 0)
            {
                ecx = g_1057876c;
            }
            else
            {
                ecx = g_1057876c;
            E_101582b5:;
                ecx = (uint32_t)ecx + 0x28u;
            }
        E_101582b8:;
            *out_eax = eax;
            *out_edx = edx;
            t18 = (CTkInputCtrl_fn_101598b0(((struct o_100030c0_v14 *)ecx), out_eax), (*out_eax));
            t19 = (*out_edx);
            if (t18 == 0)
            {
                eax = t18;
                edx = t19;
            E_101582c1:;
                *out_eax = eax;
                t20 = (CTkInputCtrl_SearchTargetedAtelWork(-12, out_eax, out_ecx, out_edx), (*out_eax));
                if (t20 != 0)
                {
                    eax = t20;
                E_101582cc:;
                    t21 = ((struct o_10096640_v1257 *)eax)->f_78;
                    t22 = ((struct o_10096640_v1257 *)eax)->f_74;
                    CKaTarget_CheckValidChar(-28, g_1057876c, 0u, t22, 0u, 0u, t22, 0u, 0u, 0u);
                }
            }
        }
    }
E_101582e1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
}

#undef XiActorHandle_GetActor
#undef CTkInputCtrl_fn_10123a70
#undef CTkInputCtrl_FreeNotice
#undef CKaTarget_CheckValidChar
#undef CTkInputCtrl_SearchTargetedAtelWork
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_ExecDefaultTask(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) CTkInputCtrl_ExecDefaultTask(((a0) == 0x101581fau ? 1u : (a0) == 0x10158203u ? 2u : (a0) == 0x10158206u ? 3u : (a0) == 0x10158208u ? 4u : (a0) == 0x1015820du ? 5u : (a0) == 0x10158221u ? 6u : (a0) == 0x10158229u ? 7u : (a0) == 0x10158236u ? 8u : (a0) == 0x10158240u ? 9u : (a0) == 0x10158243u ? 10u : (a0) == 0x1015824du ? 11u : (a0) == 0x10158252u ? 12u : (a0) == 0x10158262u ? 13u : (a0) == 0x10158265u ? 14u : (a0) == 0x1015826fu ? 15u : (a0) == 0x1015827au ? 16u : (a0) == 0x10158282u ? 17u : (a0) == 0x1015829au ? 18u : (a0) == 0x1015829eu ? 19u : (a0) == 0x101582a7u ? 20u : (a0) == 0x101582b5u ? 21u : (a0) == 0x101582b8u ? 22u : (a0) == 0x101582c1u ? 23u : (a0) == 0x101582ccu ? 24u : (a0) == 0x101582e1u ? 25u : 0u), (struct o_101581e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_101581e0_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
