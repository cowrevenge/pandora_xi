/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f42e0 */
#define XI_TYPED
#include "MogLayout1Menu_on_key_101f42e0.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkMyroom_OpenFurniture_101d39e0.h"
#include "YkMyroom_fn_101d37e0_101d37e0.h"
#include "YkWndItem_Close_101f2600.h"
#include "menu_phase_mode_set_101236e0.h"
#include "system_message_decode_and_put_100a1860.h"

uintptr_t MogLayout1Menu_on_key(struct o_101f42e0_0 *self, struct o_100eafc0_v8 *arg4, uint32_t arg1, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10001520_v178 *t6;
    struct o_101e3b40_v534 *t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_101f4315;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_101f43db;
    }
    *out_eax = ((uint32_t)((int16_t)arg1)) - 6u;
    *out_edx = in_edx;
    t1 = (uint32_t)menu_phase_mode_set(0x42u);
    t2 = (*out_edx);
    *out_ebx = (in_ebx & 0xffffff00u) | 1u;
    *out_edx = t2;
    t3 = (XI_AT(-20) YkWndItem_Close((struct o_1000f790_v123 *)g_10663740, reg_ebp, (*out_ebx), reg_edi, reg_esi, out_edx));
    t4 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t4;
    return t3;
L_101f4315:;
    *out_edx = in_edx;
    t5 = arg4->f_0;
    t6 = g_10621808;
    {
        pnx_callee_eax = (*out_eax);
        t7 = ((struct o_101e3b40_v534 *)(XI_AT(-24) CTkItemData_LoadItemDataNow_NOICON(0u, (void *)t6, t5, reg_edi, (*out_edx), reg_esi, (void *)reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0)
    {
        eax = (uintptr_t)t7;
        edx = t9;
    }
    else
    {
        ecx = t8;
        edx = t9;
        esi = (uintptr_t)t7;
        t10 = ((struct o_101e3b40_v534 *)esi)->f_4;
        t11 = ((struct o_101e3b40_v534 *)esi)->f_1b3;
        ((struct o_101e3b40_v534 *)esi)->f_1b3 = (uint8_t)((uint8_t)(t11 + 1u));
        if (t10 == 0xcu)
        {
            eax = t10 - 0xcu;
            edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(t11 + 1u));
            goto L_101f435d;
        }
        eax = t10 - 0xcu;
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(t11 + 1u));
        if (((uint32_t)eax) != 2u)
        {
            eax = ((uint32_t)eax) - 2u;
            ebx = (in_ebx & 0xffffff00u) | 1u;
            goto L_101f436f;
        }
        eax = ((uint32_t)eax) - 2u;
        if (((int32_t)self->f_c) < 8)
        {
            ebx = (in_ebx & 0xffffff00u) | 1u;
            goto L_101f436f;
        }
        loc_14 = 0x63u;
    L_101f4365:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (*out_eax);
            t12 = (XI_AT(-24) system_message_decode_and_put(0u, loc_14, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, reg_edi, (struct o_10001520_v178 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t13 = (*out_ecx);
        t14 = (*out_edx);
        eax = t12;
        ecx = t13;
        edx = t14;
        ebx = in_ebx & 0xffffff00u;
    L_101f436f:;
        ((struct o_101e3b40_v534 *)esi)->f_1b3 = (uint8_t)((uint8_t)(((struct o_101e3b40_v534 *)esi)->f_1b3 - 1u));
        if (((uint8_t)ebx) != 0u)
        {
            *out_eax = eax;
            *out_edx = self->f_0;
            t15 = self->f_0;
            t16 = XI_CALL_AT(-16, (uintptr_t)((struct o_1002dc10_v2434 *)t15)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t17 = (*out_edx);
            if (g_106631d4 == 0)
            {
                eax = g_106631d4;
                edx = t17;
            }
            else
            {
                edx = t17;
                esi = t16;
                *out_eax = self->f_0;
                *out_edx = edx;
                t18 = self->f_0;
                t19 = XI_CALL_AT(-16, (uintptr_t)((struct o_1002dc10_v2434 *)t18)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
                t20 = (*out_ecx);
                t21 = (*out_edx);
                t22 = ((uint32_t)t20 & 0xffffff00u) | arg4->f_2;
                t23 = ((uint32_t)t21 & 0xffff0000u) | arg4->f_0;
                *out_edx = t23;
                t24 = g_106631d4;
                {
                    pnx_callee_eax = (*out_eax);
                    t25 = ((XI_AT(-36) YkMyroom_OpenFurniture((struct o_101d39e0_0 *)t24, t23, t22, t19, 0, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t26 = (*out_ecx);
                t27 = (*out_edx);
                *out_edx = t27;
                t28 = (uint32_t)menu_phase_mode_set(0x42u);
                t29 = (*out_edx);
                t30 = (t28 & 0xffffff00u) | arg4->f_2;
                *out_eax = t30;
                *out_edx = t29;
                t31 = (XI_AT(-28) YkMyroom_fn_101d37e0(g_106631d4, t30, (*out_edx), esi, out_edx));
                t32 = (*out_edx);
                eax = t31;
                edx = t32;
            }
            *out_ebx = ebx;
            *out_eax = eax;
            *out_edx = edx;
            t33 = g_10663740;
            t34 = (XI_AT(-20) YkWndItem_Close((struct o_1000f790_v123 *)t33, reg_ebp, (*out_ebx), reg_edi, reg_esi, out_edx));
            t35 = (*out_ecx);
            t36 = (*out_edx);
            *out_edx = t36;
            t37 = (XI_AT(-20) CTkMoneyCtrl_fn_10037b90((void **)t35, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            t38 = (*out_edx);
            eax = t37;
            edx = t38;
        }
    }
L_101f43db:;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
L_101f435d:;
    if (((int32_t)self->f_8) < 10)
    {
        ebx = (in_ebx & 0xffffff00u) | 1u;
        goto L_101f436f;
    }
    loc_14 = 0x62u;
    goto L_101f4365;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MogLayout1Menu_on_key(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) MogLayout1Menu_on_key((struct o_101f42e0_0 *)(uintptr_t)(a0), (struct o_100eafc0_v8 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
