/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101de290 */
#define XI_TYPED
#include "menu_itemctrl_fn_101de290_101de290.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "YkCommon_MeasureText_101c9550.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "format_number_with_separators_101c9440.h"
#include "gpBazaarGetPriceIncludingTax_100fd820.h"
#include "gpBazaarGetTax_100fd710.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "item_look_count_entries_101cba50.h"
#include "pgcBazaarYouList_100e0300.h"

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
uintptr_t menu_itemctrl_fn_101de290(uint32_t pnx_entry, struct o_101de290_1 *self, uintptr_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_101de290_1 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_164 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-352)))
#define l_15c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-348)))
#define l_158 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-344)))
#define l_154 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-340)))
#define l_150 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-336)))
#define l_14c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-332)))
#define l_148 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_101ed150_v292 **)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_102167d0_15 *)(uintptr_t)(xi_my + (-300)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_100 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_164;
    struct o_10005a40_v6732 l_160;
    struct o_10005a40_v6732 l_15c;
    struct o_10005a40_v6732 l_158;
    struct o_10005a40_v6732 l_154;
    struct o_10005a40_v6146 l_150;
    struct o_10005a40_v6732 l_14c;
    struct o_10005a40_v6146 l_148;
    struct o_100013c0_t3 l_144;
    struct o_100013c0_t3 l_140;
    struct o_100013c0_t3 l_13c;
    struct o_10005a40_v6146 l_138;
    struct o_101359c0_v40 l_134;
    struct o_101ed150_v292 *l_130;
    struct o_102167d0_15 l_12c;
    struct o_10005a40_v6732 l_120;
    struct x_YmMcb l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_130;
    uintptr_t loc_134;
    uintptr_t loc_138;
    uint32_t loc_13c;
    uint32_t loc_140;
    uint32_t loc_144;
    uintptr_t loc_148;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    void *t12;
    struct o_101354e0_1 *t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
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
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    void *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    void *t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_148.f_0;
            in_esi = l_144.f_0;
            in_ebp = l_140.f_0;
            in_ebx = l_13c.f_0;
            *out_ebp = l_140.f_0;
            *out_ebx = l_13c.f_0;
            *out_edi = l_148.f_0;
            *out_esi = l_144.f_0;
            goto E_101de2b1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_101de2c4;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101de2c6;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101de2d3;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_101de2d5;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101de2d7;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_148 = l_148.f_0;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_13c = l_13c.f_0;
            goto E_101de2da;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_148 = l_148.f_0;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_13c = l_13c.f_0;
            loc_138 = l_138.f_0;
            loc_134 = l_134.f_0_4;
            loc_130 = (uintptr_t)l_130;
            goto E_101de2f7;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101de30a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101de367;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101de3ba;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_134 = l_134.f_0_4;
            goto E_101de3be;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_130 = (uintptr_t)l_130;
            goto E_101de3e9;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101de42e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101de432;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_130 = (uintptr_t)l_130;
            goto E_101de449;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_130 = (uintptr_t)l_130;
            goto E_101de44d;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            loc_130 = (uintptr_t)l_130;
            goto E_101de45e;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_148 = l_148.f_0;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            loc_13c = l_13c.f_0;
            loc_138 = l_138.f_0;
            loc_134 = l_134.f_0_4;
            loc_130 = (uintptr_t)l_130;
            goto E_101de462;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101de47e;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101de484;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101de488;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101de48c;
        default:
            break;
    }
    l_13c.f_0 = in_ebx;
    l_140.f_0 = in_ebp;
    l_144.f_0 = in_esi;
    l_148.f_0 = in_edi;
    *out_edx = in_edx;
    XI_CALL_AT(-328, (uintptr_t)((struct o_101de290_v320 *)self->f_0)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = self->f_8;
    self->f_6 = (uint16_t)0x51u;
    if (t3 != 0)
    {
        eax = t3;
        ecx = t1;
        edx = t2;
        edi = 0x51u;
        loc_13c = in_ebx;
        loc_140 = in_ebp;
        loc_144 = in_esi;
        loc_148 = in_edi;
    }
    else
    {
        eax = t3;
        ecx = t1;
        edx = t2;
    E_101de2b1:;
        l_14c.f_0 = 0x1a94u;
        *out_eax = eax;
        {
            l_148.f_0 = in_edi;
            l_144.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t4 = (XI_AT(-336) Allocator_Generic(XI_ROOM(0x1a94u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t5 = ((void *)(*out_ecx));
        t6 = (*out_edx);
        if (t4 == 0)
        {
            eax = t4;
            ecx = (uintptr_t)t5;
            edx = t6;
        E_101de2d5:;
            ebx = 0u;
            edi = 0x51u;
        }
        else
        {
            eax = t4;
            edx = t6;
            ebx = t4;
        E_101de2c4:;
            esi = ebx;
            edi = 0x51u;
        L_101de2c6:;
        E_101de2c6:;
            *out_eax = eax;
            *out_edx = edx;
            t7 = item_list_row_reset_colors((struct o_101f4af0_0 *)esi, out_edx);
            t8 = ((void *)(*out_ecx));
            t9 = (*out_edx);
            if (edi != 1u)
            {
                eax = t7;
                edx = t9;
                esi = (uint32_t)esi + 0x54u;
                edi = (uint32_t)edi - 1u;
                goto L_101de2c6;
            }
            eax = t7;
            ecx = (uintptr_t)t8;
            edx = t9;
            edi = (uint32_t)edi - 1u;
        E_101de2d3:;
        }
    E_101de2d7:;
        self->f_8 = ebx;
        loc_13c = l_13c.f_0;
        loc_140 = l_140.f_0;
        loc_144 = l_144.f_0;
        loc_148 = l_148.f_0;
    }
E_101de2da:;
    l_134.f_0_4 = 0u;
    t10 = self->f_6;
    self->f_4 = (uint16_t)0u;
    l_138.f_0 = 1u;
    if (((int16_t)t10) <= 1)
    {
        esi = 0u;
        goto L_101de462;
    }
    ebx = 1u;
    loc_134 = 0u;
    loc_138 = 1u;
L_101de2f7:;
E_101de2f7:;
    l_14c.f_0 = ebx;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t11 = (uintptr_t)pgcBazaarYouList(ebx);
    t12 = ((void *)(*out_ecx));
    if (t11 == 0)
    {
        eax = t11;
        ecx = (uintptr_t)t12;
    }
    else
    {
        esi = t11;
    E_101de30a:;
        l_14c.f_0 = 0x80808080u;
        l_150.f_0 = (uintptr_t)((struct o_101de290_v214 *)esi);
        l_154.f_0 = 0x16u;
        l_158.f_0 = 0u;
        t13 = (struct o_101354e0_1 *)XI_NARROW((uint32_t)self->f_8 + (((uint32_t)((int16_t)self->f_4)) * 0x54u));
        *out_eax = (((uint32_t)((int16_t)self->f_4)) * 8u) - ((uint32_t)((int16_t)self->f_4));
        t14 = self->f_4;
        t15 = self->f_8;
        t16 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t13, 0x80808080u, 0u, 0x16u, (uintptr_t)((struct o_101de290_v214 *)esi), t15, out_edx);
        t17 = (uintptr_t)((void *)(*out_ecx));
        t18 = (*out_edx);
        t19 = (t16 & 0xffff0000u) | ((struct o_101de290_v214 *)esi)->f_0;
        l_14c.f_0 = t19;
        l_150.f_0 = 0u;
        *out_esi = (uintptr_t)((struct o_101de290_v214 *)esi);
        *out_eax = t19;
        *out_edx = t18;
        t20 = (uint32_t)item_look_count_entries(((void *)(*out_ecx)), 0u, t19, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
        t21 = (*out_edx);
        t22 = ((-(((uint8_t)t20) != 0u)) & 0xffdfdfe0u) - 0x7f7f7f80u;
        l_14c.f_0 = t22;
        t23 = (uint32_t)((struct o_101de290_v214 *)esi)->f_c + 1u;
        l_150.f_0 = t23;
        l_154.f_0 = 0xau;
        l_158.f_0 = 2u;
        *out_eax = t22;
        t24 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t13, t22, 2u, 0xau, t23, t21, out_edx);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        if (((struct o_101de290_v214 *)esi)->f_2c == 0u)
        {
            edx = t26;
            edi = (uintptr_t)t13;
            loc_134 = l_134.f_0_4;
        }
        else
        {
            eax = (t24 & 0xffff0000u) | ((struct o_101de290_v214 *)esi)->f_2c;
            ecx = t25;
            edi = (uintptr_t)t13;
        E_101de367:;
            l_14c.f_0 = eax;
            l_150.f_0 = 1u;
            t27 = ((struct o_101de290_v254 *)esi)->f_c;
            l_154.f_0 = t27;
            *out_eax = eax;
            *out_edx = t27;
            t28 = gpBazaarGetTax(t27, 1u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), eax);
            t29 = (*out_edx);
            l_14c.f_0 = 0x80909040u;
            l_150.f_0 = (uint32_t)((uint32_t)t28 + 1u);
            l_154.f_0 = 0xcu;
            l_158.f_0 = 3u;
            *out_eax = (uint32_t)t28 + 1u;
            t30 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101354e0_1 *)edi), 0x80909040u, 3u, 0xcu, (uint32_t)t28 + 1u, t29, out_edx);
            t31 = (*out_ecx);
            t32 = (*out_edx);
            l_14c.f_0 = 1u;
            l_150.f_0 = 1u;
            l_154.f_0 = t28;
            *out_ebx = t28;
            *out_edx = t32;
            {
                l_148.f_0 = l_148.f_0;
                l_144.f_0 = l_144.f_0;
                t33 = (XI_AT(-344) format_number_with_separators(t28, 1u, 1u, 0u, (*out_ebp), (*out_edi), (*out_esi), out_ecx));
            }
            t34 = (*out_edx);
            l_158.f_0 = t33;
            l_15c.f_0 = (uintptr_t)(&g_1037f188);
            l_160.f_0 = (uintptr_t)(&l_100);
            *out_ebx = t28;
            *out_ecx = (uintptr_t)(&l_100);
            {
                l_158.f_0 = t33;
                l_154.f_0 = l_154.f_0;
                l_150.f_0 = 1u;
                pnx_callee_eax = (*out_eax);
                t35 = ((uint32_t)fn_10312031(-356, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_1037f188), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_1037f188)));
            }
            t36 = (uintptr_t)((void *)(*out_ecx));
            l_164.f_0 = (uintptr_t)(&l_100);
            *out_edx = (uintptr_t)(&l_100);
            {
                l_160.f_0 = (uintptr_t)(&l_100);
                l_15c.f_0 = (uintptr_t)(&g_1037f188);
                t37 = (XI_AT(-360) YkCommon_MeasureText(0u, (uintptr_t)((void *)(*out_ecx)), (*out_eax), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&l_100), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t38 = (*out_edx);
            if (((int16_t)t37) <= ((int16_t)l_134.f_0_2))
            {
                edx = t38;
                loc_134 = l_134.f_0_4;
            }
            else
            {
                eax = t37;
                edx = t38;
            E_101de3ba:;
                l_134.f_0_4 = eax;
                loc_134 = eax;
            }
        }
    E_101de3be:;
        t39 = l_138.f_0;
        ((struct o_101dc270_v363 *)edi)->f_48 = t39;
        *out_eax = self->f_0;
        *out_edx = edx;
        t40 = self->f_0;
        t41 = XI_CALL_AT(-328, (uintptr_t)((struct o_101de290_v320 *)t40)->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t42 = (*out_edx);
        ((struct o_101dc270_v363 *)edi)->f_4c = t41;
        l_14c.f_0 = (uint32_t)(*((uint16_t *)esi));
        *out_edx = t42;
        t43 = (uintptr_t)g_10621808;
        t44 = (XI_AT(-336) CTkItemData_GetItemDataMenber(0u, t43, *((uint16_t *)esi), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t45 = (*out_ecx);
        t46 = (*out_edx);
        l_130 = (struct o_101ed150_v292 *)t44;
        if (t44 == 0)
        {
            eax = t44;
            ecx = t45;
            ebx = t39;
        }
        else
        {
            eax = t44;
            edx = t46;
            ebx = t39;
            loc_130 = t44;
        E_101de3e9:;
            l_120.f_0 = ebx;
            l_14c.f_0 = eax;
            l_12c.f_0 = (uint16_t)((struct o_101de290_v357 *)esi)->f_0;
            l_150.f_0 = (uintptr_t)(&l_12c);
            t47 = self->f_0;
            *((uint8_t *)&l_12c.p_2) = (uint8_t)((uint8_t)ebx);
            *out_eax = (uintptr_t)(&l_12c);
            t48 = XI_CALL_AT(-328, (uintptr_t)((struct o_101de290_v320 *)t47)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)(&l_12c), (uintptr_t)eax);
            t49 = (*out_ecx);
            t50 = ((uint32_t)t49 & 0xffff0000u) | ((struct o_101de290_v357 *)esi)->f_2c;
            l_14c.f_0 = t50;
            l_150.f_0 = 1u;
            t51 = ((struct o_101de290_v357 *)esi)->f_c;
            l_154.f_0 = t51;
            l_138.f_0 = t48;
            *out_edx = t51;
            {
                l_148.f_0 = l_148.f_0;
                l_144.f_0 = l_144.f_0;
                l_140.f_0 = l_140.f_0;
                pnx_callee_eax = (*out_eax);
                t52 = (gpBazaarGetPriceIncludingTax(t51, 1u, t50, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t53 = (*out_edx);
            if ((uint32_t)t52 > arg2)
            {
                eax = 0x80404040u;
                edx = t53;
            }
            else
            {
                edx = t53;
            E_101de42e:;
                eax = l_138.f_0;
            }
        E_101de432:;
            l_14c.f_0 = eax;
            t54 = l_130->f_14c8;
            l_150.f_0 = t54;
            l_154.f_0 = 1u;
            l_158.f_0 = 1u;
            *out_eax = (uintptr_t)l_130;
            t55 = (uintptr_t)l_130;
            t56 = YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101354e0_1 *)edi), eax, 1u, 1u, t54, edx, out_edx);
            t57 = ((void *)(*out_ecx));
            eax = t56;
            ecx = (uintptr_t)t57;
        }
    E_101de449:;
        self->f_4 = (uint16_t)((uint16_t)(self->f_4 + 1u));
    }
E_101de44d:;
    l_138.f_0 = (uint32_t)((uint32_t)ebx + 1u);
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int16_t)self->f_6))
    {
        edx = (uint32_t)((int16_t)self->f_6);
        loc_13c = l_13c.f_0;
        loc_140 = l_140.f_0;
        loc_144 = l_144.f_0;
        loc_148 = l_148.f_0;
        loc_134 = l_134.f_0_4;
        loc_138 = (uint32_t)ebx + 1u;
        ebx = (uint32_t)ebx + 1u;
        goto L_101de2f7;
    }
    edx = (uint32_t)((int16_t)self->f_6);
E_101de45e:;
    esi = l_134.f_0_4;
    loc_13c = l_13c.f_0;
    loc_140 = l_140.f_0;
    loc_144 = l_144.f_0;
    loc_148 = l_148.f_0;
L_101de462:;
E_101de462:;
    l_14c.f_0 = 1u;
    t58 = ((uint32_t)eax & 0xffff0000u) | self->f_4;
    l_150.f_0 = t58;
    t59 = self->f_8;
    l_154.f_0 = t59;
    *out_esi = esi;
    *out_edi = edi;
    *out_eax = t58;
    t60 = (XI_AT(-344) YkWndList_SetItem((struct o_101f7020_0 *)arg1, t59, t58, 1u, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t61 = (*out_edx);
    if (((uint16_t)esi) == 0u)
    {
        eax = t60;
        edx = t61;
    }
    else
    {
        eax = t60;
        edx = t61;
    E_101de47e:;
        if (self->f_d != 1u)
        {
        E_101de484:;
            self->f_d = (uint8_t)1u;
        }
    E_101de488:;
        self->f_e = (uint16_t)((uint16_t)esi);
    }
E_101de48c:;
    *out_ebx = l_13c.f_0;
    *out_esi = l_144.f_0;
    *out_edi = l_148.f_0;
    *out_ebp = l_140.f_0;
    *out_edx = edx;
    return eax;
}

#undef fn_10312031
#undef l_100
#undef l_120
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_13c
#undef l_140
#undef l_144
#undef l_148
#undef l_14c
#undef l_150
#undef l_154
#undef l_158
#undef l_15c
#undef l_160
#undef l_164

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_itemctrl_fn_101de290(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) menu_itemctrl_fn_101de290(((a0) == 0x101de2b1u ? 1u : (a0) == 0x101de2c4u ? 2u : (a0) == 0x101de2c6u ? 3u : (a0) == 0x101de2d3u ? 4u : (a0) == 0x101de2d5u ? 5u : (a0) == 0x101de2d7u ? 6u : (a0) == 0x101de2dau ? 7u : (a0) == 0x101de2f7u ? 8u : (a0) == 0x101de30au ? 9u : (a0) == 0x101de367u ? 10u : (a0) == 0x101de3bau ? 11u : (a0) == 0x101de3beu ? 12u : (a0) == 0x101de3e9u ? 13u : (a0) == 0x101de42eu ? 14u : (a0) == 0x101de432u ? 15u : (a0) == 0x101de449u ? 16u : (a0) == 0x101de44du ? 17u : (a0) == 0x101de45eu ? 18u : (a0) == 0x101de462u ? 19u : (a0) == 0x101de47eu ? 20u : (a0) == 0x101de484u ? 21u : (a0) == 0x101de488u ? 22u : (a0) == 0x101de48cu ? 23u : 0u), (struct o_101de290_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_101de290_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
