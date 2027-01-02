/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ecd10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndGuildSellListCtrl_MakeList_101ecd10.h"
#include "Allocator_Generic_10311bfb.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "gcGuildGetList_100eb160.h"
#include "gcGuildMaxList_100eb1b0.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "item_look_count_entries_101cba50.h"
#include "operator_delete_10311bf0.h"

uintptr_t YkWndGuildSellListCtrl_MakeList(uint32_t pnx_entry, struct o_101ecd10_1 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_101ecd10_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_n23242 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_n23242 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t loc_c;
    struct o_101ec920_v2 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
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
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    void *t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_c = l_c.f_0;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101ecd2c;
        case 2:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_c = l_c.f_0;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101ecd40;
        case 3:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_c = l_c.f_0;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101ecd47;
        case 4:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_c = l_c.f_0;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101ecd57;
        case 5:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_esi = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_101ecd61;
        case 6:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ecd83;
        case 7:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ecd8c;
        case 8:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ecd8f;
        case 9:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ecd9c;
        case 10:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ecd9e;
        case 11:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ecda0;
        case 12:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            goto E_101ecda3;
        case 13:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ecde0;
        case 14:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ecdf8;
        case 15:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ece1d;
        case 16:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ece49;
        case 17:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ece4e;
        case 18:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ecea4;
        case 19:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eceb1;
        default:
            break;
    }
    l_4 = (struct o_n23242 *)self;
    l_8.f_0 = in_esi;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-8, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = ((void *)(*out_ecx));
    t4 = (uint32_t)(*out_edx);
    l_c.f_0 = 1u;
    *out_ecx = (uintptr_t)t3;
    *out_edx = t4;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (gcGuildMaxList(1u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    self->f_6 = (uint16_t)((uint16_t)(t5 + 1u));
    if (((int16_t)(t5 + 1u)) > 0)
    {
        ecx = t6;
        edx = t7;
        goto L_101ecd40;
    }
    eax = t5 + 1u;
    edx = t7;
E_101ecd2c:;
    l_c.f_0 = 1u;
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    *out_esi = (uintptr_t)self;
    *out_eax = eax;
    t8 = (XI_AT(-24) YkWndList_SetItem((struct o_101f7020_0 *)arg1, 0u, 0u, 1u, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t9 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t9;
    return t8;
L_101ecd40:;
E_101ecd40:;
    if (self->f_8 != 0)
    {
        eax = self->f_8;
    E_101ecd47:;
        l_c.f_0 = eax;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        self->f_8 = 0u;
        ecx = t10;
        edx = t11;
    }
E_101ecd57:;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_edi;
    if (self->f_8 != 0)
    {
        eax = self->f_8;
        ebx = in_ebx;
        loc_4 = (uintptr_t)self;
        loc_8 = in_esi;
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_edi;
    }
    else
    {
    E_101ecd61:;
        t12 = ((uint32_t)((int16_t)self->f_6)) * 0x54u;
        l_18.f_0 = t12;
        *out_eax = (((uint32_t)((int16_t)self->f_6)) * 8u) - ((uint32_t)((int16_t)self->f_6));
        t13 = self->f_6;
        {
            l_14.f_0 = in_edi;
            l_10.f_0 = in_ebp;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t14 = (XI_AT(-28) Allocator_Generic(XI_ROOM(t12), &pnx_callee_eax, out_ecx, out_edx));
        }
        t15 = (*out_ecx);
        t16 = (*out_edx);
        if (t14 == 0)
        {
            eax = t14;
            ecx = t15;
            edx = t16;
        E_101ecd9e:;
            ebx = in_ebx;
            ebp = 0u;
        }
        else
        {
            ecx = t15;
            edx = t16;
            ebp = t14;
            edi = (uint32_t)((int16_t)t13);
        E_101ecd83:;
            if (((int32_t)((uint32_t)edi - 1u)) < 0)
            {
                eax = (uint32_t)edi - 1u;
                ebx = ebp;
            }
            else
            {
                eax = (uint32_t)edi - 1u;
                ebx = ebp;
            E_101ecd8c:;
                edi = (uint32_t)eax + 1u;
            L_101ecd8f:;
            E_101ecd8f:;
                *out_eax = eax;
                *out_edx = edx;
                t17 = item_list_row_reset_colors((struct o_101f4af0_0 *)ebx, out_edx);
                t18 = (*out_ecx);
                t19 = (*out_edx);
                if (edi != 1u)
                {
                    eax = t17;
                    edx = t19;
                    ebx = (uint32_t)ebx + 0x54u;
                    edi = (uint32_t)edi - 1u;
                    goto L_101ecd8f;
                }
                eax = t17;
                ecx = t18;
                edx = t19;
                ebx = (uint32_t)ebx + 0x54u;
            E_101ecd9c:;
            }
        }
    E_101ecda0:;
        self->f_8 = ebp;
        loc_4 = (uintptr_t)l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
    }
E_101ecda3:;
    l_18.f_0 = 0x80808080u;
    l_1c.f_0 = 0x2cu;
    l_20.f_0 = 9u;
    t20 = self->f_8;
    self->f_4 = (uint16_t)0u;
    *out_eax = eax;
    *out_edx = edx;
    t21 = StringPageDestroyAll(((void *)(*out_ecx)), 0x2cu, (*out_edx), 9u, 0x2cu, &pnx_callee_eax, out_ecx, out_edx);
    t22 = (*out_edx);
    l_1c.f_0 = t21;
    l_20.f_0 = 1u;
    l_24.f_0 = 1u;
    t23 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t20, 0x80808080u, 1u, 1u, t21, t22, out_edx);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    ((struct o_1014a700_v31 *)t20)->f_48 = 1u;
    self->f_4 = (uint16_t)((uint16_t)(self->f_4 + 1u));
    if (((int16_t)self->f_6) <= 0)
    {
        edx = t25;
        edi = t20;
        goto L_101eceb1;
    }
    eax = t23;
    ecx = t24;
    ebp = 0u;
    edi = t20;
L_101ecde0:;
E_101ecde0:;
    l_18.f_0 = (uintptr_t)(&l_4);
    l_1c.f_0 = ebp;
    l_20.f_0 = 1u;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_4);
    t26 = gcGuildGetList(1u, ebp, (struct o_10004ed0_0 *)(&l_4), (*out_edx), out_edx);
    t27 = (*out_edx);
    if (t26 != 0u)
    {
        eax = t26;
        edx = t27;
    }
    else
    {
        edx = t27;
    E_101ecdf8:;
        if (((int32_t)l_4->f_4) < 0)
        {
            eax = (uintptr_t)l_4;
            edi = (uintptr_t)(((unsigned char *)(self->f_8) + ((int32_t)((uint32_t)((int16_t)self->f_4))) * XI_BY(84, 156)));
        }
        else
        {
            eax = (uintptr_t)l_4;
            ecx = l_4->f_4;
            edi = (uintptr_t)(((unsigned char *)(self->f_8) + ((int32_t)((uint32_t)((int16_t)self->f_4))) * XI_BY(84, 156)));
        E_101ece1d:;
            t28 = ((uint32_t)edx & 0xffff0000u) | (*((uint16_t *)eax));
            l_18.f_0 = t28;
            l_1c.f_0 = 0u;
            *out_esi = (uintptr_t)self;
            *out_eax = (uintptr_t)((uint16_t *)eax);
            *out_edx = t28;
            t29 = (uint32_t)item_look_count_entries(((void *)(*out_ecx)), 0u, t28, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
            t30 = (*out_edx);
            t31 = ((-(((uint8_t)t29) != 0u)) & 0x404040u) - 0x7fbfbfc0u;
            if (l_4->f_2 < l_4->f_3)
            {
                eax = (uintptr_t)l_4;
                ecx = t31;
                edx = ((uint32_t)t30 & 0xffffff00u) | l_4->f_2;
                ebx = ((uint32_t)ebx & 0xffffff00u) | l_4->f_3;
            }
            else
            {
                eax = (uintptr_t)l_4;
                edx = ((uint32_t)t30 & 0xffffff00u) | l_4->f_2;
                ebx = ((uint32_t)ebx & 0xffffff00u) | l_4->f_3;
            E_101ece49:;
                ecx = 0x80404040u;
            }
        E_101ece4e:;
            l_18.f_0 = ecx;
            l_1c.f_0 = (uint32_t)(*((uint16_t *)eax));
            l_20.f_0 = 0x19u;
            l_24.f_0 = 1u;
            YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_1014a700_v31 *)edi), ecx, 1u, 0x19u, *((uint16_t *)eax), edx, out_edx);
            l_18.f_0 = 0x80808080u;
            t32 = l_4->f_0;
            l_1c.f_0 = t32;
            l_20.f_0 = 0x15u;
            l_24.f_0 = 0u;
            *out_eax = (uintptr_t)l_4;
            t33 = (uintptr_t)l_4;
            t34 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_1014a700_v31 *)edi), 0x80808080u, 0u, 0x15u, t32, t32, out_edx);
            l_18.f_0 = 0x80808080u;
            t35 = (l_4->f_4 & 0x7fffffffu) + 1u;
            l_1c.f_0 = t35;
            l_20.f_0 = 0xau;
            l_24.f_0 = 2u;
            YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_1014a700_v31 *)edi), 0x80808080u, 2u, 0xau, t35, t35, out_edx);
            t36 = (*out_edx);
            t37 = (uintptr_t)l_4;
            ((struct o_1014a700_v31 *)edi)->f_48 = t37;
            self->f_4 = (uint16_t)((uint16_t)(self->f_4 + 1u));
            eax = t37;
            edx = t36;
        }
    }
E_101ecea4:;
    if (((int32_t)((uint32_t)ebp + 1u)) < ((int16_t)self->f_6))
    {
        ecx = (uint32_t)((int16_t)self->f_6);
        ebp = (uint32_t)ebp + 1u;
        goto L_101ecde0;
    }
L_101eceb1:;
E_101eceb1:;
    l_18.f_0 = 1u;
    t38 = ((uint32_t)edx & 0xffff0000u) | self->f_4;
    l_1c.f_0 = t38;
    t39 = self->f_8;
    l_20.f_0 = t39;
    *out_esi = (uintptr_t)self;
    *out_edi = edi;
    *out_eax = t39;
    t40 = (XI_AT(-36) YkWndList_SetItem((struct o_101f7020_0 *)arg1, t39, t38, 1u, t38, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t41 = (*out_edx);
    *out_ebx = l_c.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_10.f_0;
    *out_edx = t41;
    return t40;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildSellListCtrl_MakeList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) YkWndGuildSellListCtrl_MakeList(((a0) == 0x101ecd2cu ? 1u : (a0) == 0x101ecd40u ? 2u : (a0) == 0x101ecd47u ? 3u : (a0) == 0x101ecd57u ? 4u : (a0) == 0x101ecd61u ? 5u : (a0) == 0x101ecd83u ? 6u : (a0) == 0x101ecd8cu ? 7u : (a0) == 0x101ecd8fu ? 8u : (a0) == 0x101ecd9cu ? 9u : (a0) == 0x101ecd9eu ? 10u : (a0) == 0x101ecda0u ? 11u : (a0) == 0x101ecda3u ? 12u : (a0) == 0x101ecde0u ? 13u : (a0) == 0x101ecdf8u ? 14u : (a0) == 0x101ece1du ? 15u : (a0) == 0x101ece49u ? 16u : (a0) == 0x101ece4eu ? 17u : (a0) == 0x101ecea4u ? 18u : (a0) == 0x101eceb1u ? 19u : 0u), (struct o_101ecd10_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_101ecd10_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
