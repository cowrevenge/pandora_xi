/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013cc50 */
#define XI_TYPED
#include "menu_iteminfo_fn_1013cc50_1013cc50.h"
#include "CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_101cb990.h"
#include "CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_a_101cb8a0.h"
#include "YmMenuShape_Draw_1011fb60.h"

void menu_iteminfo_fn_1013cc50(uint32_t pnx_entry, struct o_1013cc50_1 *self, uintptr_t arg2, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, struct o_1013cc50_1 *machine_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_9 (*(uint8_t *)(uintptr_t)(xi_my + (-9)))
#define l_8 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uint8_t l_9;
    struct o_102e5039_v51 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1013cc66;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1013cc70;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            loc_8 = l_8.f_0_4;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1013cc78;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1013ccb9;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1013ccc2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1013ccc9;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1013ccfd;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1013cd02;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0_4;
            goto E_1013cd0c;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0_4;
            goto E_1013cd11;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0_4;
            goto E_1013cd1c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0_4;
            goto E_1013cd2b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0_4;
            goto E_1013cd30;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0_4;
            goto E_1013cd35;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0_4;
            goto E_1013cd3a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0_4;
            goto E_1013cd4c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0_4;
            goto E_1013cd51;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0_4;
            goto E_1013cd59;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0_4;
            goto E_1013cd5a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0_4;
            goto E_1013cd63;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0_4;
            goto E_1013cd6b;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0_4;
            goto E_1013cd70;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0_4;
            goto E_1013cd71;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0_4;
            goto E_1013cd7a;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0_4;
            goto E_1013cd7b;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0_4;
            goto E_1013cd91;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_1013cd99;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_1013ceb1;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (((struct o_n22220 *)self->f_1c)->f_14bc == 0)
    {
        ecx = self->f_1c;
    E_1013cc70:;
        l_8.f_0_4 = 0u;
        loc_8 = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_n22220 *)self->f_1c)->f_14bc;
        ecx = self->f_1c;
    E_1013cc66:;
        l_8.f_0_2 = (uint16_t)(*((uint16_t *)eax));
        loc_8 = l_8.f_0_4;
    }
E_1013cc78:;
    l_20.f_0 = (uintptr_t)(&l_9);
    t1 = self->f_348;
    l_24.f_0 = t1;
    t2 = *((struct o_1013cc50_17 *)ecx)->f_14b4;
    l_28.f_0 = t2;
    t3 = ((uint32_t)t1 & 0xffff0000u) | self->f_24;
    l_2c.f_0 = t3;
    *out_eax = t3;
    *out_edx = t2;
    t4 = arg_0x4;
    t5 = self->f_368->f_20;
    t6 = self->f_368->f_22;
    t7 = (uint32_t)CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_a((uintptr_t)(&l_9), t3, t2, t1, out_edx);
    t8 = (*out_edx);
    arg_0x4 = (arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t7))) << 0);
    if (((uint8_t)t7) == 0u)
    {
        ebx = t4 + ((in_ebx & 0xffff0000u) | ((uint16_t)(t5 - t6)));
        edi = t4;
        goto L_1013ccc9;
    }
    edx = t8;
    ebx = t4 + ((in_ebx & 0xffff0000u) | ((uint16_t)(t5 - t6)));
    edi = t4;
E_1013ccb9:;
    if ((l_9 & 0x10u) == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | l_9;
        goto L_1013ccfd;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | l_9;
E_1013ccc2:;
    arg_0x4 = (arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    loc_8 = l_8.f_0_4;
L_1013cd1c:;
E_1013cd1c:;
    if ((((struct o_10001240_v326 *)g_10456a28)->f_18_1 & 0x80u) == 0u)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        ecx = g_10456a28;
        goto L_1013cd35;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    ecx = g_10456a28;
E_1013cd2b:;
    if (eax == 2u)
    {
        goto L_1013cd91;
    }
E_1013cd30:;
    if (eax == 3u)
    {
        goto L_1013cd91;
    }
L_1013cd35:;
E_1013cd35:;
    if (((int32_t)eax) < 2)
    {
        goto L_1013cd91;
    }
E_1013cd3a:;
    l_4.f_0 = 0xfffffffeu;
    if (((uint8_t)arg_0x4) == 0u)
    {
        ecx = 0u;
    }
    else
    {
    E_1013cd4c:;
        ecx = 1u;
    }
E_1013cd51:;
    if (((int8_t)(loc_8 >> 8u)) < 0)
    {
    E_1013cd59:;
        ecx = (uint32_t)ecx + 1u;
    }
E_1013cd5a:;
    if (((loc_8 >> 8u) & 0x40u) != 0u)
    {
        goto L_1013cd70;
    }
    eax = loc_8;
E_1013cd63:;
    if (((uint8_t)arg_0x4) == 0u)
    {
        goto L_1013cd71;
    }
E_1013cd6b:;
    if (((uint32_t)edx & 3u) == 0u)
    {
        goto L_1013cd71;
    }
L_1013cd70:;
E_1013cd70:;
    ecx = (uint32_t)ecx + 1u;
L_1013cd71:;
E_1013cd71:;
    if (self->f_340 == 3u)
    {
    E_1013cd7a:;
        ecx = (uint32_t)ecx + 1u;
    }
E_1013cd7b:;
    eax = (uint32_t)(((int32_t)(((-(((uint32_t)ecx * 8u) - (uint32_t)ecx)) - (((uint32_t)ecx * 8u) - (uint32_t)ecx)) - ((uint32_t)(((int32_t)((-(((uint32_t)ecx * 8u) - (uint32_t)ecx)) - (((uint32_t)ecx * 8u) - (uint32_t)ecx))) >> 0x1fu)))) >> 1u);
    edi = edi + ((uint32_t)(((int32_t)(((-(((uint32_t)ecx * 8u) - (uint32_t)ecx)) - (((uint32_t)ecx * 8u) - (uint32_t)ecx)) - ((uint32_t)(((int32_t)((-(((uint32_t)ecx * 8u) - (uint32_t)ecx)) - (((uint32_t)ecx * 8u) - (uint32_t)ecx))) >> 0x1fu)))) >> 1u));
    loc_4 = 0xfffffffeu;
L_1013cd99:;
E_1013cd99:;
    if (((uint8_t)arg_0x4) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x4);
        l_20.f_0 = 0u;
        l_24.f_0 = 0u;
        l_28.f_0 = 0x80808080u;
        l_2c.f_0 = (uint32_t)((uint32_t)((int16_t)arg2));
        l_30.f_0 = (uint32_t)((uint32_t)((int16_t)edi));
        t17 = (uintptr_t)self->f_364;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-52) YmMenuShape_Draw(0u, t17, 0u, (uint32_t)((int16_t)edi), (uint32_t)((int16_t)arg2), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t18 = (*out_ecx);
        ecx = l_4.f_0 + (((uint32_t)t18 & 0xffff0000u) | ((uint16_t)(self->f_364->f_22 - self->f_364->f_20)));
        edi = (edi + l_4.f_0) + (((uint32_t)t18 & 0xffff0000u) | ((uint16_t)(self->f_364->f_22 - self->f_364->f_20)));
        loc_8 = l_8.f_0_4;
        loc_4 = l_4.f_0;
    }
    if (((int8_t)(loc_8 >> 8u)) >= 0)
    {
        eax = loc_8;
    }
    else
    {
        l_20.f_0 = 0u;
        l_24.f_0 = 0u;
        l_28.f_0 = 0x80808080u;
        l_2c.f_0 = (uint32_t)((uint32_t)((int16_t)arg2));
        l_30.f_0 = (uint32_t)((uint32_t)((int16_t)edi));
        t19 = (uintptr_t)self->f_358;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-52) YmMenuShape_Draw(0u, t19, 0u, (uint32_t)((int16_t)edi), (uint32_t)((int16_t)arg2), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t20 = (*out_ecx);
        eax = l_8.f_0_4;
        ecx = l_4.f_0 + (((uint32_t)t20 & 0xffff0000u) | ((uint16_t)(self->f_358->f_22 - self->f_358->f_20)));
        edi = (edi + l_4.f_0) + (((uint32_t)t20 & 0xffff0000u) | ((uint16_t)(self->f_358->f_22 - self->f_358->f_20)));
        loc_8 = l_8.f_0_4;
        loc_4 = l_4.f_0;
    }
    if (((((uint32_t)eax) >> 8u) & 0x40u) != 0u)
    {
        l_20.f_0 = 0u;
        l_24.f_0 = 0u;
        l_28.f_0 = 0x80808080u;
        l_2c.f_0 = (uint32_t)((uint32_t)((int16_t)arg2));
        l_30.f_0 = (uint32_t)((uint32_t)((int16_t)edi));
        t21 = (uintptr_t)self->f_35c;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-52) YmMenuShape_Draw(0u, t21, 0u, (uint32_t)((int16_t)edi), (uint32_t)((int16_t)arg2), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t22 = (*out_ecx);
        eax = l_8.f_0_4;
        ecx = l_4.f_0 + (((uint32_t)t22 & 0xffff0000u) | ((uint16_t)(self->f_35c->f_22 - self->f_35c->f_20)));
        edi = (edi + l_4.f_0) + (((uint32_t)t22 & 0xffff0000u) | ((uint16_t)(self->f_35c->f_22 - self->f_35c->f_20)));
    }
    if (self->f_340 != 3u)
    {
        goto L_1013ce80;
    }
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    l_28.f_0 = 0x80808080u;
    l_2c.f_0 = (uint32_t)((uint32_t)((int16_t)arg2));
    l_30.f_0 = (uint32_t)((uint32_t)((int16_t)edi));
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-52) YmMenuShape_Draw(0u, self->f_360, 0u, (uint32_t)((int16_t)edi), (uint32_t)((int16_t)arg2), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return;
L_1013ccc9:;
E_1013ccc9:;
    l_20.f_0 = (uintptr_t)(&l_9);
    t9 = self->f_348;
    l_24.f_0 = t9;
    t10 = *((struct o_n22220 *)self->f_1c)->f_14b4;
    l_28.f_0 = t10;
    t11 = ((uint32_t)self->f_1c & 0xffff0000u) | self->f_24;
    l_2c.f_0 = t11;
    *out_eax = t11;
    *out_edx = t10;
    t12 = CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step(&l_9, t11, t10, t9);
    t13 = (*out_edx);
    t14 = l_9;
    arg_0x4 = (arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t12))) << 0);
    if (((uint8_t)t12) == 0u)
    {
        edx = ((uint32_t)t13 & 0xffffff00u) | t14;
        loc_8 = l_8.f_0_4;
        goto L_1013cd1c;
    }
    edx = ((uint32_t)t13 & 0xffffff00u) | t14;
L_1013ccfd:;
E_1013ccfd:;
    if (!((uint32_t)edx & 1u))
    {
        loc_8 = l_8.f_0_4;
    }
    else
    {
    E_1013cd02:;
        t15 = (l_8.f_0_4 & 0xffffff00u) | ((uint8_t)(l_8.f_0_4 | 0x40u));
        l_8.f_0_4 = t15;
        loc_8 = t15;
    }
E_1013cd0c:;
    if (((uint32_t)edx & 2u) != 0u)
    {
    E_1013cd11:;
        t16 = (loc_8 & 0xffff00ffu) | (((uint32_t)((uint8_t)((loc_8 >> 8u) | 0x40u))) << 8u);
        l_8.f_0_4 = t16;
        loc_8 = t16;
    }
    goto L_1013cd1c;
L_1013cd91:;
E_1013cd91:;
    l_4.f_0 = 0u;
    loc_4 = 0u;
    goto L_1013cd99;
L_1013ce80:;
    if ((((uint32_t)eax) & 0x10u) != 0u)
    {
        if (((((uint32_t)eax) >> 8u) & 8u) == 0u)
        {
            goto L_1013ce95;
        }
        if (((uint8_t)arg_0x4) == 0u)
        {
            goto L_1013ce95;
        }
        if (!(((uint32_t)eax) & 1u))
        {
            goto L_1013ceb1;
        }
    L_1013ce95:;
        l_20.f_0 = 0u;
        l_24.f_0 = 0u;
        l_28.f_0 = 0x80808080u;
        l_2c.f_0 = (uint32_t)((uint32_t)((int16_t)arg2));
        l_30.f_0 = (uint32_t)((uint32_t)((int16_t)ebx));
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-52) YmMenuShape_Draw(0u, (uintptr_t)self->f_368, 0u, (uint32_t)((int16_t)ebx), (uint32_t)((int16_t)arg2), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
L_1013ceb1:;
E_1013ceb1:;
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return;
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
#undef l_4
#undef l_8
#undef l_9

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_iteminfo_fn_1013cc50(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a12) menu_iteminfo_fn_1013cc50(((a0) == 0x1013cc66u ? 1u : (a0) == 0x1013cc70u ? 2u : (a0) == 0x1013cc78u ? 3u : (a0) == 0x1013ccb9u ? 4u : (a0) == 0x1013ccc2u ? 5u : (a0) == 0x1013ccc9u ? 6u : (a0) == 0x1013ccfdu ? 7u : (a0) == 0x1013cd02u ? 8u : (a0) == 0x1013cd0cu ? 9u : (a0) == 0x1013cd11u ? 10u : (a0) == 0x1013cd1cu ? 11u : (a0) == 0x1013cd2bu ? 12u : (a0) == 0x1013cd30u ? 13u : (a0) == 0x1013cd35u ? 14u : (a0) == 0x1013cd3au ? 15u : (a0) == 0x1013cd4cu ? 16u : (a0) == 0x1013cd51u ? 17u : (a0) == 0x1013cd59u ? 18u : (a0) == 0x1013cd5au ? 19u : (a0) == 0x1013cd63u ? 20u : (a0) == 0x1013cd6bu ? 21u : (a0) == 0x1013cd70u ? 22u : (a0) == 0x1013cd71u ? 23u : (a0) == 0x1013cd7au ? 24u : (a0) == 0x1013cd7bu ? 25u : (a0) == 0x1013cd91u ? 26u : (a0) == 0x1013cd99u ? 27u : (a0) == 0x1013ceb1u ? 28u : 0u), (struct o_1013cc50_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (struct o_1013cc50_1 *)(uintptr_t)(a11), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
