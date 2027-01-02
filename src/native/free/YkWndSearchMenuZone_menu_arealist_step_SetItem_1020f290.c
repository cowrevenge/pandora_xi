/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020f290 */
#define XI_TYPED
#include "YkWndSearchMenuZone_menu_arealist_step_SetItem_1020f290.h"
#include "Allocator_Generic_10311bfb.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_100a36c0.h"
#include "YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a_100a36a0.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "menu_arealist_fn_1020e530_1020e530.h"

void YkWndSearchMenuZone_menu_arealist_step_SetItem(uint32_t pnx_entry, struct o_1020f290_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1020f290_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    struct o_1014c2a0_v53 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020f2a1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020f2a8;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020f2b7;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020f2c1;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020f2ca;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020f2cc;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020f2d3;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020f2d9;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020f2db;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020f2dd;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020f2e0;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020f2e9;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020f2f5;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020f2fb;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020f2fe;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020f330;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020f33f;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020f34a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020f359;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020f368;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020f383;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020f38d;
        default:
            break;
    }
    *out_esi = (uintptr_t)self;
    t1 = (XI_AT(-32) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, in_edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1020f2a1:;
    (XI_AT(-20) menu_arealist_fn_1020e530((struct o_1020e530_0 *)self, edx, &pnx_callee_eax, out_ecx, out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    ecx = t3;
    edx = t4;
E_1020f2a8:;
    t5 = self->f_60;
    self->f_50 = 0xcu;
    if (t5 == 0)
    {
        eax = t5;
    E_1020f2b7:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t6 = (XI_AT(-24) Allocator_Generic(XI_ROOM(0x3f0u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t7 = (*out_ecx);
        t8 = (uint32_t)(*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
    E_1020f2c1:;
        if (eax == 0)
        {
        E_1020f2db:;
            ebp = 0u;
        }
        else
        {
            ebp = eax;
        E_1020f2ca:;
            ebx = 0xcu;
            edi = ebp;
        L_1020f2cc:;
        E_1020f2cc:;
            *out_eax = eax;
            *out_edx = edx;
            t9 = item_list_row_reset_colors((struct o_101f4af0_0 *)edi, out_edx);
            t10 = (*out_ecx);
            t11 = (uint32_t)(*out_edx);
            eax = t9;
            ecx = t10;
            edx = t11;
        E_1020f2d3:;
            if (ebx != 1u)
            {
                ebx = (uint32_t)ebx - 1u;
                edi = (uint32_t)edi + 0x54u;
                goto L_1020f2cc;
            }
        E_1020f2d9:;
        }
    E_1020f2dd:;
        self->f_60 = ebp;
    }
E_1020f2e0:;
    if (self->f_64 == 0)
    {
    E_1020f2e9:;
        t12 = self->f_50 << 3u;
        *out_eax = t12;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t13 = ((struct o_1014c2a0_v53 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(t12), &pnx_callee_eax, out_ecx, out_edx)));
        }
        eax = (uintptr_t)t13;
    E_1020f2f5:;
        self->f_64 = (uintptr_t)((struct o_1014c2a0_v53 *)eax);
    }
E_1020f2fb:;
    self->f_54 = 0u;
    edi = 0u;
L_1020f2fe:;
E_1020f2fe:;
    t14 = self->f_60;
    t15 = self->f_54;
    t16 = self->f_64;
    ((struct o_1020f290_v194 *)t16)->a_0[(int32_t)((uint32_t)t15)].f_0 = edi;
    ((struct o_1020f290_v194 *)t16)->a_0[(int32_t)((uint32_t)t15)].f_4 = (uint8_t)0u;
    *out_eax = t14;
    *out_edx = t16;
    {
        pnx_callee_eax = (*out_eax);
        t17 = YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step(edi, &pnx_callee_eax, out_ecx, out_edx, 0u, 0);
    }
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
    ebx = (uintptr_t)(&((struct o_1020f290_v194 *)t16)->a_0[(int32_t)((uint32_t)t15)]);
    ebp = ((uint32_t)t15 * 0x54u) + (uint32_t)t14;
E_1020f330:;
    *out_eax = eax;
    t19 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101d89c0_0 *)ebp), 0x80808080u, 0u, 1u, eax, edx, out_edx);
    t20 = (uintptr_t)((void *)(*out_ecx));
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_1020f33f:;
    *out_eax = eax;
    *out_edx = edx;
    t22 = YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a_100a36a0((uintptr_t)((void *)(*out_ecx)), (*out_edx), edi, out_ecx, out_edx);
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_1020f34a:;
    *out_eax = eax;
    t24 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101d89c0_0 *)ebp), 0x80808080u, 1u, 0x21u, eax, edx, out_edx);
    t25 = (uintptr_t)((void *)(*out_ecx));
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
E_1020f359:;
    ((struct o_101de860_v413 *)ebp)->f_48 = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t27 = StringPageDestroyAll(((void *)(*out_ecx)), 0x37cu, (*out_edx), 0xeu, 0x37cu, &pnx_callee_eax, out_ecx, out_edx);
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
E_1020f368:;
    ((struct o_1020f290_v255 *)ebp)->f_4c = eax;
    t29 = (uint32_t)self->f_54 + 1u;
    t30 = self->f_60;
    self->f_54 = t29;
    *out_esi = (uintptr_t)self;
    *out_edi = edi;
    (XI_AT(-32) YkWndList_SetItem((struct o_101f7020_0 *)self, t30, t29, 1u, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
E_1020f383:;
    if (((int32_t)((uint32_t)edi + 1u)) < 12)
    {
        edi = (uint32_t)edi + 1u;
        goto L_1020f2fe;
    }
E_1020f38d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_menu_arealist_step_SetItem(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) YkWndSearchMenuZone_menu_arealist_step_SetItem(((a0) == 0x1020f2a1u ? 1u : (a0) == 0x1020f2a8u ? 2u : (a0) == 0x1020f2b7u ? 3u : (a0) == 0x1020f2c1u ? 4u : (a0) == 0x1020f2cau ? 5u : (a0) == 0x1020f2ccu ? 6u : (a0) == 0x1020f2d3u ? 7u : (a0) == 0x1020f2d9u ? 8u : (a0) == 0x1020f2dbu ? 9u : (a0) == 0x1020f2ddu ? 10u : (a0) == 0x1020f2e0u ? 11u : (a0) == 0x1020f2e9u ? 12u : (a0) == 0x1020f2f5u ? 13u : (a0) == 0x1020f2fbu ? 14u : (a0) == 0x1020f2feu ? 15u : (a0) == 0x1020f330u ? 16u : (a0) == 0x1020f33fu ? 17u : (a0) == 0x1020f34au ? 18u : (a0) == 0x1020f359u ? 19u : (a0) == 0x1020f368u ? 20u : (a0) == 0x1020f383u ? 21u : (a0) == 0x1020f38du ? 22u : 0u), (struct o_1020f290_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_1020f290_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
