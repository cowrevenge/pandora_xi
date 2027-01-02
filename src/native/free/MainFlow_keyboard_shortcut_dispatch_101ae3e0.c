/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ae3e0 */
#define XI_TYPED
#include "MainFlow_keyboard_shortcut_dispatch_101ae3e0.h"
#include "FsShortcutManager_onKeyDown_101adf20.h"
#include "FsTextInput_isInputOn_101b5c90.h"

void MainFlow_keyboard_shortcut_dispatch(uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_101ae3e0_3 *in0_ecx = ((struct o_101ae3e0_3 *)(*out_ecx));
    struct o_101ae3e0_3 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_101adf20_v83 *t10;
    uintptr_t t11;
    struct o_101adf20_v83 *t12;
    uintptr_t t13;
    struct o_101adf20_v83 *t14;
    uintptr_t t15;
    struct o_101adf20_v83 *t16;
    uintptr_t t17;
    struct o_101adf20_v83 *t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_101adf20_v83 *t20;
    uintptr_t t21;
    struct o_101adf20_v83 *t22;
    uintptr_t t23;
    struct o_101adf20_v83 *t24;
    uintptr_t t25;
    struct o_101adf20_v83 *t26;
    uintptr_t t27;
    struct o_101adf20_v83 *t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_101adf20_v83 *t30;
    uintptr_t t31;
    struct o_101adf20_v83 *t32;
    uintptr_t t33;
    struct o_101adf20_v83 *t34;
    uintptr_t t35;
    struct o_101adf20_v83 *t36;
    uintptr_t t37;
    struct o_101adf20_v83 *t38;
    uintptr_t t39;
    struct o_101adf20_v83 *t4;
    uintptr_t t40;
    uintptr_t t5;
    struct o_101adf20_v83 *t6;
    uintptr_t t7;
    struct o_101adf20_v83 *t8;
    uintptr_t t9;
    t1 = ((struct o_10001240_v326 *)g_10456a28)->f_0;
    if (t1 == 0x60u)
    {
        eax = g_10456a28;
        *out_eax = eax;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t2 = (FsTextInput_isInputOn((struct o_100016c0_v666 *)g_10662d40, &pnx_callee_eax), pnx_callee_eax);
        }
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
        if (((uint8_t)eax) == 0u)
        {
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t4 = (XI_AT(-12) FsShortcutManager_onKeyDown(0u, (struct o_101adf20_1 *)(&self->p_d6c), 0u, (*out_edx), (*out_esi), (struct o_101adf20_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
            }
            t5 = (*out_edx);
            eax = (uintptr_t)t4;
            edx = t5;
            *out_eax = (uintptr_t)((struct o_101adf20_v83 *)eax);
            *out_edx = edx;
            {
                pnx_callee_eax = (uintptr_t)((struct o_101adf20_v83 *)(*out_eax));
                t6 = (XI_AT(-12) FsShortcutManager_onKeyDown(0u, (struct o_101adf20_1 *)(&self->p_4), 0u, (*out_edx), (*out_esi), (struct o_101adf20_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
            }
            t7 = (*out_edx);
            eax = (uintptr_t)t6;
            edx = t7;
            *out_eax = (uintptr_t)((struct o_101adf20_v83 *)eax);
            *out_edx = edx;
            {
                pnx_callee_eax = (uintptr_t)((struct o_101adf20_v83 *)(*out_eax));
                t8 = (XI_AT(-12) FsShortcutManager_onKeyDown(0u, (struct o_101adf20_1 *)(&self->p_52c), 0u, (*out_edx), (*out_esi), (struct o_101adf20_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
            }
            t9 = (*out_edx);
            eax = (uintptr_t)t8;
            edx = t9;
            *out_eax = (uintptr_t)((struct o_101adf20_v83 *)eax);
            *out_edx = edx;
            {
                pnx_callee_eax = (uintptr_t)((struct o_101adf20_v83 *)(*out_eax));
                t10 = (XI_AT(-12) FsShortcutManager_onKeyDown(0u, (struct o_101adf20_1 *)(&self->p_73c), 0u, (*out_edx), (*out_esi), (struct o_101adf20_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
            }
            t11 = (*out_edx);
            eax = (uintptr_t)t10;
            edx = t11;
            *out_eax = (uintptr_t)((struct o_101adf20_v83 *)eax);
            *out_edx = edx;
            {
                pnx_callee_eax = (uintptr_t)((struct o_101adf20_v83 *)(*out_eax));
                t12 = (XI_AT(-12) FsShortcutManager_onKeyDown(0u, (struct o_101adf20_1 *)(&self->p_844), 0u, (*out_edx), (*out_esi), (struct o_101adf20_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
            }
            t13 = (*out_edx);
            eax = (uintptr_t)t12;
            edx = t13;
            *out_eax = (uintptr_t)((struct o_101adf20_v83 *)eax);
            *out_edx = edx;
            {
                pnx_callee_eax = (uintptr_t)((struct o_101adf20_v83 *)(*out_eax));
                t14 = (XI_AT(-12) FsShortcutManager_onKeyDown(0u, (struct o_101adf20_1 *)(&self->p_94c), 0u, (*out_edx), (*out_esi), (struct o_101adf20_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
            }
            t15 = (*out_edx);
            eax = (uintptr_t)t14;
            edx = t15;
            *out_eax = (uintptr_t)((struct o_101adf20_v83 *)eax);
            *out_edx = edx;
            {
                pnx_callee_eax = (uintptr_t)((struct o_101adf20_v83 *)(*out_eax));
                t16 = (XI_AT(-12) FsShortcutManager_onKeyDown(0u, (struct o_101adf20_1 *)(&self->p_a54), 0u, (*out_edx), (*out_esi), (struct o_101adf20_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
            }
            t17 = (*out_edx);
            eax = (uintptr_t)t16;
            edx = t17;
            *out_eax = (uintptr_t)((struct o_101adf20_v83 *)eax);
            *out_edx = edx;
            {
                pnx_callee_eax = (uintptr_t)((struct o_101adf20_v83 *)(*out_eax));
                t18 = (XI_AT(-12) FsShortcutManager_onKeyDown(0u, (struct o_101adf20_1 *)(&self->p_1084), 0u, (*out_edx), (*out_esi), (struct o_101adf20_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
            }
            t19 = (*out_edx);
            eax = (uintptr_t)t18;
            edx = t19;
            *out_eax = (uintptr_t)((struct o_101adf20_v83 *)eax);
            *out_edx = edx;
            {
                pnx_callee_eax = (uintptr_t)((struct o_101adf20_v83 *)(*out_eax));
                t20 = (XI_AT(-12) FsShortcutManager_onKeyDown(0u, (struct o_101adf20_1 *)(&self->p_b5c), 0u, (*out_edx), (*out_esi), (struct o_101adf20_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
            }
            t21 = (*out_edx);
            eax = (uintptr_t)t20;
            edx = t21;
            *out_eax = (uintptr_t)((struct o_101adf20_v83 *)eax);
            *out_edx = edx;
            {
                pnx_callee_eax = (uintptr_t)((struct o_101adf20_v83 *)(*out_eax));
                t22 = (XI_AT(-12) FsShortcutManager_onKeyDown(0u, (struct o_101adf20_1 *)(&self->p_31c), 0u, (*out_edx), (*out_esi), (struct o_101adf20_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
            }
            t23 = (*out_edx);
            eax = (uintptr_t)t22;
            edx = t23;
            *out_eax = (uintptr_t)((struct o_101adf20_v83 *)eax);
            *out_edx = edx;
            {
                pnx_callee_eax = (uintptr_t)((struct o_101adf20_v83 *)(*out_eax));
                t24 = (XI_AT(-12) FsShortcutManager_onKeyDown(0u, (struct o_101adf20_1 *)(&self->p_f7c), 0u, (*out_edx), (*out_esi), (struct o_101adf20_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
            }
            t25 = (*out_edx);
            eax = (uintptr_t)t24;
            edx = t25;
        }
        *out_eax = (uintptr_t)((struct o_101adf20_v83 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (uintptr_t)((struct o_101adf20_v83 *)(*out_eax));
            t26 = (XI_AT(-12) FsShortcutManager_onKeyDown(0u, (struct o_101adf20_1 *)(&self->p_10c), 0u, (*out_edx), (*out_esi), (struct o_101adf20_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t27 = (*out_edx);
        eax = (uintptr_t)t26;
        edx = t27;
        if (((struct o_101adf20_v83 *)eax) != 0)
        {
            g_1037ade4 = (uint16_t)1u;
        }
        *out_eax = (uintptr_t)((struct o_101adf20_v83 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (uintptr_t)((struct o_101adf20_v83 *)(*out_eax));
            t28 = (XI_AT(-12) FsShortcutManager_onKeyDown(0u, (struct o_101adf20_1 *)(&self->p_634), 0u, (*out_edx), (*out_esi), (struct o_101adf20_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t29 = (*out_edx);
        eax = (uintptr_t)t28;
        edx = t29;
        if (((struct o_101adf20_v83 *)eax) != 0)
        {
            g_1037ade4 = (uint16_t)6u;
        }
        *out_eax = (uintptr_t)((struct o_101adf20_v83 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (uintptr_t)((struct o_101adf20_v83 *)(*out_eax));
            t30 = (XI_AT(-12) FsShortcutManager_onKeyDown(0u, (struct o_101adf20_1 *)(&self->p_c64), 0u, (*out_edx), (*out_esi), (struct o_101adf20_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t31 = (*out_edx);
        eax = (uintptr_t)t30;
        edx = t31;
        if (((struct o_101adf20_v83 *)eax) != 0)
        {
            g_1037ade4 = (uint16_t)0xcu;
        }
        *out_eax = (uintptr_t)((struct o_101adf20_v83 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (uintptr_t)((struct o_101adf20_v83 *)(*out_eax));
            t32 = (XI_AT(-12) FsShortcutManager_onKeyDown(0u, (struct o_101adf20_1 *)(&self->p_214), 0u, (*out_edx), (*out_esi), (struct o_101adf20_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t33 = (*out_edx);
        eax = (uintptr_t)t32;
        edx = t33;
        if (((struct o_101adf20_v83 *)eax) != 0)
        {
            g_1037ade4 = (uint16_t)2u;
        }
        *out_eax = (uintptr_t)((struct o_101adf20_v83 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (uintptr_t)((struct o_101adf20_v83 *)(*out_eax));
            t34 = (XI_AT(-12) FsShortcutManager_onKeyDown(0u, (struct o_101adf20_1 *)(&self->p_424), 0u, (*out_edx), (*out_esi), (struct o_101adf20_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t35 = (*out_edx);
        eax = (uintptr_t)t34;
        edx = t35;
        if (((struct o_101adf20_v83 *)eax) != 0)
        {
            g_1037ade4 = (uint16_t)4u;
        }
        *out_eax = (uintptr_t)((struct o_101adf20_v83 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (uintptr_t)((struct o_101adf20_v83 *)(*out_eax));
            t36 = (XI_AT(-12) FsShortcutManager_onKeyDown(0u, (struct o_101adf20_1 *)(&self->p_1dec), 0u, (*out_edx), (*out_esi), (struct o_101adf20_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t37 = (*out_edx);
        eax = (uintptr_t)t36;
        edx = t37;
        if (((struct o_101adf20_v83 *)eax) != 0)
        {
            g_1037ade4 = (uint16_t)0x1du;
        }
        *out_eax = (uintptr_t)((struct o_101adf20_v83 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (uintptr_t)((struct o_101adf20_v83 *)(*out_eax));
            t38 = (XI_AT(-12) FsShortcutManager_onKeyDown(0u, (struct o_101adf20_1 *)(&self->p_1ef4), 0u, (*out_edx), (*out_esi), (struct o_101adf20_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t39 = (*out_edx);
        eax = (uintptr_t)t38;
        edx = t39;
        if (((struct o_101adf20_v83 *)eax) != 0)
        {
            g_1037ade4 = (uint16_t)0x1eu;
        }
        *out_eax = (uintptr_t)((struct o_101adf20_v83 *)eax);
        {
            pnx_callee_eax = (uintptr_t)((struct o_101adf20_v83 *)(*out_eax));
            t40 = (uintptr_t)(XI_AT(-12) FsShortcutManager_onKeyDown(0u, (struct o_101adf20_1 *)(&self->p_1ffc), (uintptr_t)c_101adfe0, (*out_edx), (*out_esi), (struct o_101adf20_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        eax = t40;
        if (eax != 0)
        {
            g_1037ade4 = (uint16_t)0x1fu;
        }
    }
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MainFlow_keyboard_shortcut_dispatch(a0, a1, a2, a3, a4, a5) (XI_SP(a1) MainFlow_keyboard_shortcut_dispatch((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
