/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10130540 */
#define XI_TYPED
#include "YkWndItemCtrlEquip_DispFilter_10130540.h"
#include "CTkEquip_CanEquipment_10132050.h"

/* not converted yet: CTkEquip_IsEquipment */
#ifdef XI_JUDGE32
#include "CTkEquip_IsEquipment_10131f10.h"
#ifdef XI_STACK
#define CTkEquip_IsEquipment(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkEquip_IsEquipment)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CTkEquip_IsEquipment(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkEquip_IsEquipment)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CTkEquip_IsEquipment(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkEquip_IsEquipment(sp, ...) (CTkEquip_IsEquipment)(__VA_ARGS__)
#endif
uint32_t YkWndItemCtrlEquip_DispFilter(uint32_t pnx_entry, struct o_10130540_1 *self, struct o_1005e2a0_0 *arg1, uintptr_t arg2, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_10130540_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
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
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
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
            self = ((struct o_10130540_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10130557;
        case 2:
            eax = (*out_eax);
            self = ((struct o_10130540_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10130561;
        case 3:
            eax = (*out_eax);
            self = ((struct o_10130540_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1013056f;
        case 4:
            eax = (*out_eax);
            self = ((struct o_10130540_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10130579;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10130540_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10130583;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10130540_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10130597;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10130540_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101305a2;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10130540_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101305ae;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10130540_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101305c2;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10130540_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101305cd;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10130540_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101305d9;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10130540_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101305ed;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10130540_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101305f8;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10130540_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10130604;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10130540_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10130618;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10130540_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10130623;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10130540_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1013062f;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10130540_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10130643;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10130540_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1013064e;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10130540_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1013065a;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10130540_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1013066e;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10130540_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10130679;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10130540_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10130684;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10130540_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1013068e;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10130540_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10130699;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10130540_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101306b4;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10130540_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101306bf;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10130540_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101306df;
        default:
            break;
    }
    if (((struct o_10130540_3 *)arg2)->f_14d0 == 0)
    {
        goto L_101306df;
    }
    eax = (uintptr_t)((struct o_10130540_3 *)arg2)->f_14d0;
E_10130557:;
    if ((*((uint16_t *)eax)) == 0u)
    {
        goto L_101306df;
    }
E_10130561:;
    if (((struct o_10130540_3 *)arg2)->f_14d8 == 0)
    {
        goto L_101306df;
    }
    eax = (uintptr_t)((struct o_10130540_3 *)arg2)->f_14d8;
E_1013056f:;
    if ((*((uint16_t *)eax)) == 0u)
    {
        goto L_101306df;
    }
E_10130579:;
    *out_eax = self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-12, (uintptr_t)((struct o_10055780_v108 *)t1)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    if (t2 != 0xbu)
    {
        edx = t3;
        goto L_101305a2;
    }
E_10130583:;
    if (((uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 2u) & 1u)
    {
        edx = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 2u;
        goto L_101305a2;
    }
    edx = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 2u;
E_10130597:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0x80404040u;
L_101305a2:;
E_101305a2:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t4 = self->f_0;
    t5 = XI_CALL_AT(-12, (uintptr_t)((struct o_10055780_v108 *)t4)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t6 = (*out_edx);
    if (t5 != 0xcu)
    {
        edx = t6;
        goto L_101305cd;
    }
E_101305ae:;
    if (((uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 3u) & 1u)
    {
        edx = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 3u;
        goto L_101305cd;
    }
    edx = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 3u;
E_101305c2:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0x80404040u;
L_101305cd:;
E_101305cd:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t7 = self->f_0;
    t8 = XI_CALL_AT(-12, (uintptr_t)((struct o_10055780_v108 *)t7)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t9 = (*out_edx);
    if (t8 != 0xdu)
    {
        edx = t9;
        goto L_101305f8;
    }
E_101305d9:;
    if (((uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 4u) & 1u)
    {
        edx = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 4u;
        goto L_101305f8;
    }
    edx = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 4u;
E_101305ed:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0x80404040u;
L_101305f8:;
E_101305f8:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t10 = self->f_0;
    t11 = XI_CALL_AT(-12, (uintptr_t)((struct o_10055780_v108 *)t10)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t12 = (*out_edx);
    if (t11 != 0xeu)
    {
        edx = t12;
        goto L_10130623;
    }
E_10130604:;
    if (((uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 5u) & 1u)
    {
        edx = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 5u;
        goto L_10130623;
    }
    edx = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 5u;
E_10130618:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0x80404040u;
L_10130623:;
E_10130623:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t13 = self->f_0;
    t14 = XI_CALL_AT(-12, (uintptr_t)((struct o_10055780_v108 *)t13)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t15 = (*out_edx);
    if (t14 != 0xfu)
    {
        edx = t15;
        goto L_1013064e;
    }
E_1013062f:;
    if (((uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 6u) & 1u)
    {
        edx = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 6u;
        goto L_1013064e;
    }
    edx = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 6u;
E_10130643:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0x80404040u;
L_1013064e:;
E_1013064e:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t16 = self->f_0;
    t17 = XI_CALL_AT(-12, (uintptr_t)((struct o_10055780_v108 *)t16)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t18 = (uintptr_t)((struct o_10130540_1 *)(*out_ecx));
    t19 = (*out_edx);
    if (t17 != 0x10u)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        goto L_10130679;
    }
    eax = t17;
E_1013065a:;
    if (((uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 7u) & 1u)
    {
        ecx = g_103601bc;
        edx = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 7u;
        goto L_10130679;
    }
    edx = (uint32_t)((struct o_10013ad0_v21 *)g_103601bc)->f_b4_4 >> 7u;
E_1013066e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0x80404040u;
L_10130679:;
E_10130679:;
    if (self->f_4 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_4;
        goto L_10130699;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_4;
E_10130684:;
    if (self->f_8 != arg1->f_2)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_8;
        goto L_10130699;
    }
E_1013068e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0x80804020u;
L_10130699:;
E_10130699:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t20 = self->f_0;
    t21 = XI_CALL_AT(-12, (uintptr_t)((struct o_10055780_v108 *)t20)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t22 = (*out_edx);
    t23 = ((uint32_t)t21 & 0xffffff00u) | arg1->f_2;
    *out_ebx = arg2;
    *out_eax = t23;
    t24 = ((uint32_t)CTkEquip_IsEquipment(-24, g_105781a8, t23, t21, (*out_ebx), t22, &pnx_callee_ebx, out_ecx, out_edx));
    t25 = (*out_edx);
    if (((uint8_t)t24) == 0u)
    {
        eax = t24;
        edx = t25;
        goto L_101306bf;
    }
    edx = t25;
E_101306b4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0x80509050u;
L_101306bf:;
E_101306bf:;
    *out_ebx = arg2;
    *out_eax = eax;
    *out_edx = edx;
    t26 = (uint32_t)(XI_AT(-20) CTkEquip_CanEquipment((void *)g_105781a8, (*out_eax), (*out_ebx), (*out_edx), arg2, out_ecx, out_edx));
    t27 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t27;
    return ((-(((uint8_t)t26) != 0u)) & 0x404040u) - 0x7fbfbfc0u;
L_101306df:;
E_101306df:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
}

#undef CTkEquip_IsEquipment
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlEquip_DispFilter(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) YkWndItemCtrlEquip_DispFilter(((a0) == 0x10130557u ? 1u : (a0) == 0x10130561u ? 2u : (a0) == 0x1013056fu ? 3u : (a0) == 0x10130579u ? 4u : (a0) == 0x10130583u ? 5u : (a0) == 0x10130597u ? 6u : (a0) == 0x101305a2u ? 7u : (a0) == 0x101305aeu ? 8u : (a0) == 0x101305c2u ? 9u : (a0) == 0x101305cdu ? 10u : (a0) == 0x101305d9u ? 11u : (a0) == 0x101305edu ? 12u : (a0) == 0x101305f8u ? 13u : (a0) == 0x10130604u ? 14u : (a0) == 0x10130618u ? 15u : (a0) == 0x10130623u ? 16u : (a0) == 0x1013062fu ? 17u : (a0) == 0x10130643u ? 18u : (a0) == 0x1013064eu ? 19u : (a0) == 0x1013065au ? 20u : (a0) == 0x1013066eu ? 21u : (a0) == 0x10130679u ? 22u : (a0) == 0x10130684u ? 23u : (a0) == 0x1013068eu ? 24u : (a0) == 0x10130699u ? 25u : (a0) == 0x101306b4u ? 26u : (a0) == 0x101306bfu ? 27u : (a0) == 0x101306dfu ? 28u : 0u), (struct o_10130540_1 *)(uintptr_t)(a1), (struct o_1005e2a0_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_10130540_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
