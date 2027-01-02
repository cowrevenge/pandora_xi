/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d0510 */
#define XI_TYPED
#include "CXiSkeletonActor_OnDrawName_100d0510.h"
#include "Entity_GetIndexedPtr_10097a40.h"
#include "KzObject_fn_10026e10_10026e10.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActor_GetTargetName_100845b0.h"
#include "XiSkeletonActor_CXiSkeletonActor_DrawName2IfVisible_100d08b0.h"
#include "XiSkeletonActor_CXiSkeletonActor_DrawNameIfVisible_100d0880.h"
#include "actor_model_is_mount_range_10098320.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void CXiSkeletonActor_OnDrawName(uint32_t pnx_entry, struct o_100d0510_1 *self, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, struct o_100d0510_8 *machine_edi, struct o_100d0510_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_134 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(float *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(uint32_t *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_1004e8d0_v15559 *)(uintptr_t)(xi_my + (-272)))
#else
    struct o_10005a40_v6732 l_134;
    struct o_10005a40_v6732 l_130;
    struct o_10005a40_v6732 l_12c;
    struct o_10005a40_v6732 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_10005a40_v6146 l_120;
    struct o_100013c0_t3 l_11c;
    float l_118;
    uint32_t l_114;
    struct o_1004e8d0_v15559 l_110;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_118;
    uint32_t loc_11c;
    uint32_t loc_120;
    struct o_100cd040_v539 *t1;
    struct o_100d0510_v192 *t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_100d0510_v192 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    struct o_100d0510_v332 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_100d0510_v192 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_100d0510_v192 *t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    struct o_100d0510_v192 *t40;
    uintptr_t t41;
    uintptr_t t42;
    struct o_100d0510_v192 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_120.f_0;
            in_esi = l_11c.f_0;
            *out_edi = l_120.f_0;
            *out_esi = l_11c.f_0;
            goto E_100d0526;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_120.f_0;
            in_esi = l_11c.f_0;
            *out_edi = l_120.f_0;
            *out_esi = l_11c.f_0;
            goto E_100d052a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100d0538;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_120 = (uint32_t)l_120.f_0;
            loc_11c = l_11c.f_0;
            goto E_100d0544;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100d0552;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100d055d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100d056b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100d0579;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100d057d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100d0588;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100d0591;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100d05a0;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100d05a7;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100d05ae;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100d05b0;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100d05ba;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100d05c3;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100d05d4;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100d05e2;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100d05ef;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100d05f8;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100d0601;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100d0609;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100d060b;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100d0639;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_100d0644;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_118 = *(uint32_t *)&l_118;
            goto E_100d0655;
        default:
            break;
    }
    l_11c.f_0 = in_esi;
    l_120.f_0 = in_edi;
    if (((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1 == 0u)
    {
        edx = in_edx;
        edi = (uintptr_t)self->f_70;
        loc_11c = in_esi;
        loc_120 = (uint32_t)in_edi;
        goto L_100d0544;
    }
    eax = (in_eax & 0xffffff00u) | ((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1;
    edi = (uintptr_t)self->f_70;
E_100d0526:;
    if (edi == 0)
    {
        edx = in_edx;
        loc_11c = in_esi;
        loc_120 = (uint32_t)in_edi;
        goto L_100d0544;
    }
E_100d052a:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = ((struct o_100cd040_v539 *)(XI_AT(-292) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        loc_11c = in_esi;
        loc_120 = (uint32_t)in_edi;
        goto L_100d0544;
    }
    eax = (uintptr_t)t1;
    edx = t2;
E_100d0538:;
    *out_edx = edx;
    t3 = (uintptr_t)Entity_GetIndexedPtr((struct o_10097a40_0 *)((struct o_100cd040_v539 *)eax)->f_70);
    t4 = (*out_edx);
    if (t3 == edi)
    {
        eax = t3;
        edx = t4;
        goto L_100d05ba;
    }
    edx = t4;
    loc_11c = l_11c.f_0;
    loc_120 = (uint32_t)l_120.f_0;
L_100d0544:;
E_100d0544:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = edx;
    t5 = self->f_0;
    t6 = XI_CALL_AT(-288, (uintptr_t)t5->f_260, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t7 = (*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        eax = t6;
        edx = t7;
        goto L_100d05ba;
    }
    eax = t6;
    edx = t7;
E_100d0552:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XiActor_GetTargetName((struct o_100845b0_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t9 = (*out_edx);
    if (t8 != 0u)
    {
        eax = t8;
        edx = t9;
        goto L_100d05ba;
    }
    eax = t8;
E_100d055d:;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t10 = self->f_0;
    t11 = XI_CALL_AT(-288, (uintptr_t)t10->f_34c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t12 = (*out_edx);
    if (t11 != 0)
    {
        eax = t11;
        edx = t12;
        goto L_100d05ba;
    }
    edx = t12;
E_100d056b:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = edx;
    t13 = self->f_0;
    t14 = XI_CALL_AT(-288, (uintptr_t)t13->f_358, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 != 0)
    {
        eax = t14;
        edx = t16;
        goto L_100d05ba;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
E_100d0579:;
    if (edi == 0)
    {
        goto L_100d0588;
    }
E_100d057d:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t17 = (actor_model_is_mount_range((struct o_10098320_0 *)((struct o_100d0510_v228 *)edi), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (((uint8_t)t17) != 0u)
    {
        eax = t17;
        edx = t19;
        goto L_100d05ba;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
L_100d0588:;
E_100d0588:;
    if (g_1047d694 == 0u)
    {
        goto L_100d060b;
    }
E_100d0591:;
    if (g_1047d695 > 4u)
    {
        goto L_100d060b;
    }
    eax = g_1047d695;
    edi = (uintptr_t)self->f_70;
E_100d05a0:;
    switch ((uint32_t)eax)
    {
        case 1:
            goto L_100d05a7;
        case 0:
            goto L_100d05b0;
        case 2:
            goto L_100d05c3;
        case 3:
            goto L_100d05e2;
        case 4:
            goto L_100d05ef;
        default:
            XI_TRAP(0u, "switch");
    }
    {
        *out_eax = 0;
        return;
    }
L_100d05a7:;
E_100d05a7:;
    zf = ((uint32_t)((struct o_1008f500_v402 *)edi)->f_78 & 0xff000000u) == 0u;
L_100d05ae:;
E_100d05ae:;
    if (!zf)
    {
        goto L_100d060b;
    }
L_100d05b0:;
E_100d05b0:;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t40 = self->f_0;
    t41 = XI_CALL_AT(-288, (uintptr_t)t40->f_cc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
L_100d05ba:;
E_100d05ba:;
    *out_esi = l_11c.f_0;
    *out_edi = l_120.f_0;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_100d05c3:;
E_100d05c3:;
    if (((uint32_t)((struct o_1008f500_v402 *)edi)->f_78 & 0xff000000u) != 0x1000000u)
    {
        ecx = (uint32_t)((struct o_1008f500_v402 *)edi)->f_78 & 0xff000000u;
        goto L_100d060b;
    }
    ecx = (uint32_t)((struct o_1008f500_v402 *)edi)->f_78 & 0xff000000u;
E_100d05d4:;
    edx = ((struct o_100d0510_v252 *)edi)->f_120 >> 0xdu;
    zf = !((((struct o_100d0510_v252 *)edi)->f_120 >> 0xdu) & 1u);
    goto L_100d05ae;
L_100d05e2:;
E_100d05e2:;
    eax = ((struct o_100d0510_v252 *)edi)->f_120 >> 0xdu;
    zf = !((((struct o_100d0510_v252 *)edi)->f_120 >> 0xdu) & 1u);
L_100d0609:;
E_100d0609:;
    if (!zf)
    {
        goto L_100d05b0;
    }
L_100d060b:;
E_100d060b:;
    l_124.f_0 = (uintptr_t)(&l_110);
    {
        pnx_callee_eax = (*out_eax);
        (KzObject_fn_10026e10((struct o_1000f790_1 *)(&l_110), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    l_124.f_0 = (uintptr_t)(&l_114);
    l_128.f_0 = (uintptr_t)(&l_118);
    l_12c.f_0 = (uintptr_t)(&l_110);
    *out_eax = (uintptr_t)(&l_110);
    t24 = XI_CALL_AT(-288, (uintptr_t)self->f_0->f_278, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)(&l_110), (uintptr_t)(&l_118), (uintptr_t)(&l_114));
    if (((uint8_t)t24) == 0u)
    {
        eax = t24;
        goto L_100d05b0;
    }
E_100d0639:;
    if ((((uint32_t)self->f_88 >> 8u) & 4u) == 0u)
    {
        eax = self->f_88;
        loc_118 = *(uint32_t *)&l_118;
    }
    else
    {
        eax = self->f_88;
    E_100d0644:;
        *(uint32_t *)&l_118 = 0x3f800000u;
        t25 = ((uint32_t)eax & 0xffff00ffu) | ((((uint32_t)eax >> 8u) & 0xfbu) << 8u);
        self->f_88 = t25;
        eax = t25;
        loc_118 = 0x3f800000u;
    }
E_100d0655:;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t26 = self->f_0;
    t27 = XI_CALL_AT(-288, (uintptr_t)t26->f_cc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    l_124.f_0 = t27;
    l_128.f_0 = (uintptr_t)(&g_1034f7e0);
    l_12c.f_0 = (uintptr_t)(((struct x_menu_conf1 *)&l_110.p_10));
    {
        l_124.f_0 = t27;
        l_120.f_0 = l_120.f_0;
        l_11c.f_0 = l_11c.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-304, 0x0u, (*out_ecx), (uintptr_t)(((struct x_menu_conf1 *)&l_110.p_10)), (uintptr_t)(&g_1034f7e0), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(((struct x_menu_conf1 *)&l_110.p_10)), (uintptr_t)(&g_1034f7e0)));
    }
    t30 = self->f_7c;
    l_124.f_0 = t30;
    t31 = l_114;
    l_128.f_0 = t31;
    t32 = *(uint32_t *)&l_118;
    l_12c.f_0 = t32;
    l_130.f_0 = (uintptr_t)(((struct x_menu_conf1 *)&l_110.p_10));
    l_134.f_0 = (uintptr_t)(&l_110);
    *out_edx = (uintptr_t)(&l_110);
    (XI_AT(-312) XiSkeletonActor_CXiSkeletonActor_DrawNameIfVisible((struct o_100d0880_0 *)self, (uintptr_t)(&l_110), ((struct x_menu_conf1 *)&l_110.p_10), t32, (uint32_t)t31, (uint32_t)t30, (*out_eax), reg_ebp, reg_ebx, (uint32_t)(*out_edi), (*out_esi), 0u, 0u, 0u, 0u, in_zf, out_ecx, out_edx));
    t33 = (*out_edx);
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = t33;
    t34 = self->f_0;
    t35 = XI_CALL_AT(-288, (uintptr_t)t34->f_d0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t36 = (*out_edx);
    l_124.f_0 = t35;
    l_128.f_0 = (uintptr_t)(&g_1034f7e0);
    l_12c.f_0 = (uintptr_t)(((struct x_menu_conf1 *)&l_110.p_10));
    {
        l_124.f_0 = t35;
        l_120.f_0 = l_120.f_0;
        l_11c.f_0 = l_11c.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-304, 0x0u, (*out_ecx), (uintptr_t)(((struct x_menu_conf1 *)&l_110.p_10)), (uintptr_t)(&g_1034f7e0), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(((struct x_menu_conf1 *)&l_110.p_10)), (uintptr_t)(&g_1034f7e0)));
    }
    t37 = *(uint32_t *)&l_118;
    l_124.f_0 = t37;
    l_128.f_0 = (uintptr_t)(((struct x_menu_conf1 *)&l_110.p_10));
    l_12c.f_0 = (uintptr_t)(&l_110);
    *out_eax = (uintptr_t)(((struct x_menu_conf1 *)&l_110.p_10));
    *out_edx = t37;
    t38 = (XI_AT(-304) XiSkeletonActor_CXiSkeletonActor_DrawName2IfVisible((struct o_100d0880_0 *)self, (uintptr_t)(&l_110), (uintptr_t)(((struct x_menu_conf1 *)&l_110.p_10)), t37, 0u, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, in_zf, out_ecx, out_edx));
    t39 = (*out_edx);
    *out_esi = l_11c.f_0;
    *out_edi = l_120.f_0;
    *out_edx = t39;
    {
        *out_eax = t38;
        return;
    }
L_100d05ef:;
E_100d05ef:;
    if (((uint32_t)((struct o_1008f500_v402 *)edi)->f_78 & 0xff000000u) != 0u)
    {
        goto L_100d060b;
    }
E_100d05f8:;
    *out_ecx = ecx;
    *out_edx = edx;
    t21 = ((struct o_100d0510_v332 *)menu_fulllog_fn_101cc4f0());
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (t21 == 0)
    {
        ecx = t22;
        edx = t23;
        goto L_100d060b;
    }
    eax = (uintptr_t)t21;
    edx = t23;
E_100d0601:;
    ecx = ((struct o_100d0510_v337 *)eax)->f_78;
    zf = ((struct o_100d0510_v337 *)eax)->f_78 == ((struct o_1009e400_v462 *)edi)->f_78;
    eax = ((struct o_1009e400_v462 *)edi)->f_78;
    goto L_100d0609;
    return;
}

#undef fn_10312031
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_OnDrawName(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) CXiSkeletonActor_OnDrawName(((a0) == 0x100d0526u ? 1u : (a0) == 0x100d052au ? 2u : (a0) == 0x100d0538u ? 3u : (a0) == 0x100d0544u ? 4u : (a0) == 0x100d0552u ? 5u : (a0) == 0x100d055du ? 6u : (a0) == 0x100d056bu ? 7u : (a0) == 0x100d0579u ? 8u : (a0) == 0x100d057du ? 9u : (a0) == 0x100d0588u ? 10u : (a0) == 0x100d0591u ? 11u : (a0) == 0x100d05a0u ? 12u : (a0) == 0x100d05a7u ? 13u : (a0) == 0x100d05aeu ? 14u : (a0) == 0x100d05b0u ? 15u : (a0) == 0x100d05bau ? 16u : (a0) == 0x100d05c3u ? 17u : (a0) == 0x100d05d4u ? 18u : (a0) == 0x100d05e2u ? 19u : (a0) == 0x100d05efu ? 20u : (a0) == 0x100d05f8u ? 21u : (a0) == 0x100d0601u ? 22u : (a0) == 0x100d0609u ? 23u : (a0) == 0x100d060bu ? 24u : (a0) == 0x100d0639u ? 25u : (a0) == 0x100d0644u ? 26u : (a0) == 0x100d0655u ? 27u : 0u), (struct o_100d0510_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (struct o_100d0510_8 *)(uintptr_t)(a8), (struct o_100d0510_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
