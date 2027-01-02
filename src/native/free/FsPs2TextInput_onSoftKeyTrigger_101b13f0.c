/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b13f0 */
#define XI_TYPED
#include "FsPs2TextInput_onSoftKeyTrigger_101b13f0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "FsCSKLogic_openCSK_10190980.h"
#include "FsPhraseConstructor_resetResolving_101abe50.h"
#include "FsSkb_openSoftKeyboard_101aeb30.h"
#include "FsTextInput_isInputOn_101b5c90.h"
#include "TextInputFiles_IsModeThree_101b5cc0.h"
#include "config_get_value_10193850.h"

uint32_t FsPs2TextInput_onSoftKeyTrigger(struct o_101b13f0_0 *self, uintptr_t in_ebx, uint32_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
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
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 == 0x40u)
    {
        eax = g_10456a28;
        goto L_101b1412;
    }
    eax = g_10456a28;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t1 = (config_get_value(0xc9u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_101b1548;
    }
    eax = t1;
L_101b1412:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t3 = self->f_0;
    t4 = XI_CALL_AT(-4, (uintptr_t)((struct o_101b13f0_t3 *)t3)->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t5 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        eax = t4;
        edx = t5;
        goto L_101b1424;
    }
    edx = t5;
    *out_edx = edx;
    return 1u;
L_101b1424:;
    if (self->a_7e30[0].f_72d0 == 0u)
    {
        goto L_101b1435;
    }
    *out_edx = edx;
    return 1u;
L_101b1435:;
    self->a_7e30[0].f_70f2 = (uint8_t)0u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (TextInputFiles_IsModeThree((struct o_100016c0_v666 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t7 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        edx = t7;
        goto L_101b14c1;
    }
    edx = t7;
    *out_eax = self->f_0;
    t8 = self->f_0;
    t9 = XI_CALL_AT(-8, (uintptr_t)((struct o_101b13f0_t3 *)t8)->f_44, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    *out_edx = self->f_0;
    t10 = self->f_0;
    t11 = XI_CALL_AT(-8, (uintptr_t)((struct o_101b13f0_t3 *)t10)->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 8u, (uintptr_t)4u, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0x78u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0xau);
    t12 = (*out_edx);
    if (self->a_7e30[0].f_72bc != 0u)
    {
        eax = ((uint32_t)t11 & 0xffffff00u) | self->a_7e30[0].f_72bc;
        edx = t12;
        edi = t9;
        goto L_101b1489;
    }
    eax = ((uint32_t)t11 & 0xffffff00u) | self->a_7e30[0].f_72bc;
    edx = t12;
    edi = t9;
    if (self->a_7e30[0].f_72c4 != 1u)
    {
        goto L_101b1489;
    }
    *out_edx = edx;
    ((XI_AT(-16) FsCSKLogic_openCSK((struct o_10190980_0 *)g_1066269c, edi, (uint32_t)reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t13 = (*out_edx);
    edx = t13;
L_101b1495:;
    self->a_7e30[0].f_72d0 = (uint8_t)1u;
    if (edi == 1u)
    {
        goto L_101b14a6;
    }
    if (edi != 2u)
    {
        goto L_101b14b9;
    }
L_101b14a6:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10377cbc), 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (*out_edx);
    edx = t15;
L_101b14b9:;
    *out_edx = edx;
    return 1u;
L_101b1489:;
    *out_edx = edx;
    (XI_AT(-16) FsSkb_openSoftKeyboard((struct o_10096c90_v947 *)g_10662dac, edi, reg_ebx, reg_edi, reg_esi, in_zf));
    t14 = (*out_edx);
    edx = t14;
    goto L_101b1495;
L_101b14c1:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t16 = (FsTextInput_isInputOn((struct o_100016c0_v666 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t17 = (*out_edx);
    if (((uint8_t)t16) == 0u)
    {
        eax = t16;
        edx = t17;
        goto L_101b1548;
    }
    edx = t17;
    *out_eax = self->f_0;
    t18 = self->f_0;
    t19 = XI_CALL_AT(-4, (uintptr_t)((struct o_101b13f0_t3 *)t18)->f_60, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
    *out_edx = self->f_0;
    t20 = self->f_0;
    t21 = XI_CALL_AT(-4, (uintptr_t)((struct o_101b13f0_t3 *)t20)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t22 = (*out_edx);
    *out_edx = t22;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = reg_esi;
        t23 = (FsPhraseConstructor_resetResolving((struct o_101abe50_0 *)(&self->a_7e30[0]), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    t24 = (*out_edx);
    if (self->a_7e30[0].f_72bc != 0u)
    {
        eax = (t23 & 0xffffff00u) | self->a_7e30[0].f_72bc;
        edx = t24;
        goto L_101b152d;
    }
    edx = t24;
    if (self->a_7e30[0].f_72c4 != 1u)
    {
        goto L_101b1528;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t25 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103798e0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t26 = (*out_edx);
    *out_edx = t26;
    ((XI_AT(-12) FsCSKLogic_openCSK((struct o_10190980_0 *)g_1066269c, 0u, (uint32_t)reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t27 = (*out_edx);
    self->a_7e30[0].f_72d0 = (uint8_t)1u;
    *out_edx = t27;
    return 1u;
L_101b1528:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t28 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103798e0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
L_101b152d:;
    *out_edx = edx;
    (XI_AT(-12) FsSkb_openSoftKeyboard((struct o_10096c90_v947 *)g_10662dac, 0u, reg_ebx, reg_edi, reg_esi, in_zf));
    t30 = (*out_edx);
    self->a_7e30[0].f_72d0 = (uint8_t)1u;
    *out_edx = t30;
    return 1u;
L_101b1548:;
    *out_edx = edx;
    return 0xffffffffu;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPs2TextInput_onSoftKeyTrigger(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) FsPs2TextInput_onSoftKeyTrigger((struct o_101b13f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
