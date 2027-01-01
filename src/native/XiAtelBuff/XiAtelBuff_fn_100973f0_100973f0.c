/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100973f0 */
#define XI_TYPED
#include "XiAtelBuff_fn_100973f0_100973f0.h"
#include "XiSkeletonActor_XiSkeletonActor_any_part_shown_100cf160.h"
#include "XiSkeletonActor_XiSkeletonActor_refresh_part_visibility_100cf0b0.h"
#include "XiSkeletonActor_XiSkeletonActor_refresh_parts_if_modeled_100cf060.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

/* not converted yet: XiSkeletonActor_GetDvdPosUpperBodyLayer_ii */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_GetDvdPosUpperBodyLayer_ii_100cf100.h"
#ifdef XI_STACK
#define XiSkeletonActor_GetDvdPosUpperBodyLayer_ii(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiSkeletonActor_GetDvdPosUpperBodyLayer_ii)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define XiSkeletonActor_GetDvdPosUpperBodyLayer_ii(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiSkeletonActor_GetDvdPosUpperBodyLayer_ii)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t XiSkeletonActor_GetDvdPosUpperBodyLayer_ii(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiSkeletonActor_GetDvdPosUpperBodyLayer_ii(sp, ...) (XiSkeletonActor_GetDvdPosUpperBodyLayer_ii)(__VA_ARGS__)
#endif
uint32_t XiAtelBuff_fn_100973f0(uint32_t pnx_entry, struct o_100973f0_1 *self, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_edi, struct o_100973f0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_100441a0_v15 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_100973f0_t3 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_1005e0e0_0 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_100973f0_t3 *t3;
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
            self = ((struct o_100973f0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10097403;
        case 2:
            eax = (*out_eax);
            self = ((struct o_100973f0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1009740b;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100973f0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10097420;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100973f0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1009742d;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100973f0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10097438;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100973f0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1009744c;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100973f0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1009745e;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100973f0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10097468;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100973f0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10097478;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100973f0_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1009748a;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100973f0_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10097499;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100973f0_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100974a3;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100973f0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100974a8;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100973f0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100974ac;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100973f0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100974c4;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100973f0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100974d4;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100973f0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100974e0;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100973f0_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100974f0;
        default:
            break;
    }
    if ((((uint32_t)self->f_120 >> 8u) & 2u) == 0u)
    {
        eax = self->f_120;
        edx = in_edx;
        goto L_100974f0;
    }
    eax = self->f_120;
E_10097403:;
    if (((int8_t)eax) < 0)
    {
        edx = in_edx;
        goto L_100974f0;
    }
E_1009740b:;
    *out_edx = in_edx;
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_edx);
    if (((uint32_t)self->f_78 & 0xff000000u) != 0u)
    {
        eax = self->f_78;
        edx = t2;
        goto L_100974f0;
    }
    edx = t2;
    edi = t1;
E_10097420:;
    if (((uint32_t)self->f_128 & 0x20000000u) != 0u)
    {
        eax = self->f_128;
    E_1009742d:;
        t3 = self->f_a0;
        if (((uint32_t)eax & 0x40u) == 0u)
        {
            ecx = (uintptr_t)t3;
            loc_c = (uintptr_t)t3;
        E_1009744c:;
            *out_eax = eax;
            *out_edx = edx;
            t7 = (XI_AT(-16) XiSkeletonActor_XiSkeletonActor_refresh_parts_if_modeled((struct o_100cf060_0 *)((struct o_1008c480_6 *)ecx), loc_c, (*out_edx), &pnx_callee_eax, out_edx));
            t8 = (*out_edx);
            *out_edx = t8;
            {
                l_c.f_0 = 0u;
                ((uint32_t)XiSkeletonActor_GetDvdPosUpperBodyLayer_ii(-16, (uintptr_t)self->f_a0, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
            }
            t9 = (*out_edx);
            edx = t9;
        }
        else
        {
            ecx = (uintptr_t)t3;
            loc_c = (uintptr_t)t3;
        E_10097438:;
            *out_eax = eax;
            *out_edx = edx;
            t4 = (XI_AT(-16) XiSkeletonActor_XiSkeletonActor_refresh_part_visibility((struct o_100cf0b0_0 *)((struct o_1008c480_6 *)ecx), loc_c, (*out_edx), out_edx));
            t5 = (*out_edx);
            *out_edx = t5;
            {
                l_c.f_0 = 0u;
                (XI_AT(-16) XiSkeletonActor_XiSkeletonActor_any_part_shown((void *)self->f_a0, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t6 = (*out_edx);
            edx = t6;
        }
    }
E_1009745e:;
    if (((uint32_t)self->f_128 & 0x40u) == 0u)
    {
        eax = self->f_128;
        goto L_100974a8;
    }
    eax = self->f_128;
E_10097468:;
    if (self->f_a0->f_84 != 0)
    {
        edx = self->f_a0->f_84;
        goto L_100974a3;
    }
    ecx = (uintptr_t)self->f_a0;
E_10097478:;
    t10 = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0x80u));
    t11 = self->f_78;
    self->f_128 = t10;
    if (((struct o_10057c20_v82 *)edi)->f_78 != t11)
    {
        edx = t11;
        goto L_10097499;
    }
    eax = ((struct o_10057c20_v82 *)edi)->f_78;
E_1009748a:;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)ecx);
    t12 = *((uintptr_t *)ecx);
    t13 = XI_CALL_AT(-8, (uintptr_t)((struct o_100441a0_v15 *)t12)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 1u, (uintptr_t)0x27808080u);
    t14 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t14;
    return ((uint32_t)t13 & 0xffffff00u) | 1u;
L_10097499:;
E_10097499:;
    *out_eax = (uintptr_t)(*((struct o_100441a0_v15 **)ecx));
    *out_edx = edx;
    t15 = *((struct o_100441a0_v15 **)ecx);
    t16 = XI_CALL_AT(-8, (uintptr_t)t15->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100441a0_v15 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)0x808080u);
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
L_100974a3:;
E_100974a3:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100974a8:;
E_100974a8:;
    if (((int8_t)eax) < 0)
    {
    E_100974ac:;
        t18 = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)eax & 0x7fu);
        t19 = self->f_a0;
        self->f_128 = t18;
        *out_edx = t19->f_0;
        t20 = t19->f_0;
        XI_CALL_AT(-8, (uintptr_t)((struct o_100973f0_v163 *)t20)->f_30_4, 0x12u, (uintptr_t)0u, (uintptr_t)t19, (uintptr_t)0u, 1u, (uintptr_t)0x80808080u);
        t21 = (*out_edx);
        edx = t21;
    }
E_100974c4:;
    if (self->f_a0->f_84 != 0)
    {
        eax = self->f_a0->f_84;
    }
    else
    {
        ecx = (uintptr_t)self->f_a0;
    E_100974d4:;
        *out_eax = (uintptr_t)(*((struct o_1005e0e0_0 **)ecx));
        *out_edx = edx;
        t22 = *((struct o_1005e0e0_0 **)ecx);
        t23 = XI_CALL_AT(-8, (uintptr_t)t22->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1005e0e0_0 **)ecx), (uintptr_t)0u, 0u);
        t24 = (*out_edx);
        if (((uint32_t)t23 & 0xff000000u) == 0u)
        {
            eax = t23;
            edx = t24;
        }
        else
        {
            eax = t23;
        E_100974e0:;
            *out_eax = eax;
            *out_edx = self->f_a0->f_0;
            t25 = self->f_a0->f_0;
            t26 = XI_CALL_AT(-8, (uintptr_t)((struct o_100973f0_v163 *)t25)->f_30_4, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_a0, (uintptr_t)0u, 1u, (uintptr_t)0x80808080u);
            t27 = (*out_edx);
            eax = t26;
            edx = t27;
        }
    }
L_100974f0:;
E_100974f0:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef XiSkeletonActor_GetDvdPosUpperBodyLayer_ii
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_fn_100973f0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) XiAtelBuff_fn_100973f0(((a0) == 0x10097403u ? 1u : (a0) == 0x1009740bu ? 2u : (a0) == 0x10097420u ? 3u : (a0) == 0x1009742du ? 4u : (a0) == 0x10097438u ? 5u : (a0) == 0x1009744cu ? 6u : (a0) == 0x1009745eu ? 7u : (a0) == 0x10097468u ? 8u : (a0) == 0x10097478u ? 9u : (a0) == 0x1009748au ? 10u : (a0) == 0x10097499u ? 11u : (a0) == 0x100974a3u ? 12u : (a0) == 0x100974a8u ? 13u : (a0) == 0x100974acu ? 14u : (a0) == 0x100974c4u ? 15u : (a0) == 0x100974d4u ? 16u : (a0) == 0x100974e0u ? 17u : (a0) == 0x100974f0u ? 18u : 0u), (struct o_100973f0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_100973f0_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
