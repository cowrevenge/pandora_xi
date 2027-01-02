/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022c290 */
#define XI_TYPED
#include "KaMenuMagicSort_OnKeyDown_1022c290.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "KaMenuMagicSort_open_selected_menu_101df020.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "menu_sortyn_fn_10222770_10222770.h"

uintptr_t KaMenuMagicSort_OnKeyDown(uint32_t pnx_entry, struct o_1022c290_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_101f33a0_v156 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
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
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1022c29a;
        case 2:
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1022c29d;
        case 3:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1022c2a6;
        case 4:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_1022c290_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1022c2c3;
        case 5:
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1022c2cb;
        case 6:
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1022c2ce;
        case 7:
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1022c2d1;
        case 8:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1022c2df;
        case 9:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_1022c290_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1022c305;
        case 10:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1022c33e;
        default:
            break;
    }
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_1022c2c3;
    }
E_1022c29a:;
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        goto L_1022c2a6;
    }
E_1022c29d:;
    if ((((uint32_t)((int16_t)arg1)) - 6u) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 8u;
        edx = in_edx;
        goto L_1022c33e;
    }
L_1022c2a6:;
E_1022c2a6:;
    t1 = ((struct o_1022b1a0_v16 *)g_10667a70)->f_8;
    *out_eax = g_10667a70;
    t2 = g_10667a70;
    t3 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, in_edx, out_edx);
    t4 = (uintptr_t)((struct o_1022c290_1 *)(*out_ecx));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (XI_AT(-4) YmSePlayWindowSelect((void **)t4, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t7;
    return t6;
L_1022c2c3:;
E_1022c2c3:;
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_1022c305;
    }
E_1022c2cb:;
    if (((uint32_t)((int16_t)arg2)) == 2u)
    {
        goto L_1022c2df;
    }
E_1022c2ce:;
    if (((uint32_t)((int16_t)arg2)) != 3u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 3u;
        edx = in_edx;
        goto L_1022c33e;
    }
E_1022c2d1:;
    t8 = (XI_AT(-4) KaMenuMagicSort_open_selected_menu(g_1066349c, ((uint32_t)((int16_t)arg2)) - 3u, reg_ebx, (uint32_t)reg_edi, in_edx, (*out_esi), 0u, out_ecx, out_edx));
    t9 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t9;
    return t8;
L_1022c2df:;
E_1022c2df:;
    t10 = ((struct o_1022b1a0_v16 *)g_10667a70)->f_8;
    *out_eax = t10;
    t11 = g_10667a70;
    t12 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t10, 0u, t11, out_edx);
    t13 = (*out_edx);
    ((struct o_1022b1a0_v16 *)g_10667a70)->f_6c = 1u;
    *out_esi = in_esi;
    *out_edx = t13;
    return t12;
L_1022c305:;
E_1022c305:;
    t14 = ((((struct o_1022eee0_v462 *)self->a_0[0].f_8_4)->f_58_2 != 3u) - 1u) & 0x10u;
    *out_eax = t14;
    *out_edx = self->a_0[0].f_8_4;
    t15 = self->a_0[0].f_8_4;
    t16 = g_10666ea4;
    t17 = StringPageDestroyAll((void *)((struct o_1022c290_1 *)(*out_ecx)), 0x50u, (*out_edx), 0xeu, 0x50u, &pnx_callee_eax, out_ecx, out_edx);
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = (XI_AT(-32) menu_sortyn_fn_10222770((struct o_1014c840_0 *)t16, 0u, 0u, t14, (uintptr_t)c_1022d240, 0u, t17, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
L_1022c33e:;
E_1022c33e:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSort_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) KaMenuMagicSort_OnKeyDown(((a0) == 0x1022c29au ? 1u : (a0) == 0x1022c29du ? 2u : (a0) == 0x1022c2a6u ? 3u : (a0) == 0x1022c2c3u ? 4u : (a0) == 0x1022c2cbu ? 5u : (a0) == 0x1022c2ceu ? 6u : (a0) == 0x1022c2d1u ? 7u : (a0) == 0x1022c2dfu ? 8u : (a0) == 0x1022c305u ? 9u : (a0) == 0x1022c33eu ? 10u : 0u), (struct o_1022c290_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
