/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023fb50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwHnName_OnKeyDown_1023fb50.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

uintptr_t CIwHnName_OnKeyDown(uint32_t pnx_entry, struct o_1023fb50_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_1023fb50_1 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023fb5a;
        case 2:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023fb6c;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023fb73;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023fb7c;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023fb87;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023fb96;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023fba0;
        case 8:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023fbad;
        case 9:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023fbb4;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023fbd2;
        default:
            break;
    }
    if (self->a_0[0].f_28_4 == 1u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1023fbd2;
    }
E_1023fb5a:;
    if (((int32_t)(((uint32_t)((int16_t)arg2)) - 1u)) <= 0)
    {
        ecx = (uintptr_t)g_10662da0;
    E_1023fb73:;
        t2 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x34, 0x68));
        *out_edx = in_edx;
        ((XI_AT(-16) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)ecx, (struct o_101c6870_1 *)t2, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        t3 = (*out_edx);
        edx = t3;
    }
    else
    {
        ecx = (uintptr_t)g_10662da0;
    E_1023fb6c:;
        {
            pnx_callee_eax = (uint32_t)((int16_t)arg2);
            *out_edx = in_edx;
            pnx_callee_esi = (*out_esi);
            ((XI_AT(-12) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)ecx, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
        }
        t1 = (*out_edx);
        edx = t1;
    }
E_1023fb7c:;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 8u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        goto L_1023fbd2;
    }
E_1023fb87:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 8:
            ecx = 0u;
            goto L_1023fb96;
        case 4:
            ecx = 1u;
            goto L_1023fbad;
        case 5:
            ;
        case 6:
            ;
        case 7:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            goto L_1023fbd2;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1023fb96:;
E_1023fb96:;
    t11 = ((uint32_t)((int16_t)arg2)) - 1u;
    t12 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60));
    self->a_0[0].f_24_4 = t11;
    if (t11 == t12)
    {
        eax = t12;
        goto L_1023fbd2;
    }
    eax = t12;
    esi = t11;
E_1023fba0:;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60)) = esi;
    *out_eax = eax;
    *out_edx = edx;
    t13 = (XI_AT(-12) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t14 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t14;
    return t13;
L_1023fbad:;
E_1023fbad:;
    t5 = ((uint32_t)((int16_t)arg2)) - 1u;
    self->a_0[0].f_24_4 = t5;
    if (((int32_t)(((uint32_t)((int16_t)arg2)) - 1u)) <= 0)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
    }
    else
    {
    E_1023fbb4:;
        t6 = self->a_0[0].f_8_4;
        ((struct o_1012f620_v20 *)t6)->f_5d = (uint8_t)1u;
        self->a_0[0].f_28_4 = 1u;
        *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
        *out_edx = t6;
        t7 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t8 = (*out_edx);
        {
            pnx_callee_eax = t7;
            *out_edx = t8;
            pnx_callee_esi = (*out_esi);
            t9 = ((XI_AT(-12) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
        }
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
L_1023fbd2:;
E_1023fbd2:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnName_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) CIwHnName_OnKeyDown(((a0) == 0x1023fb5au ? 1u : (a0) == 0x1023fb6cu ? 2u : (a0) == 0x1023fb73u ? 3u : (a0) == 0x1023fb7cu ? 4u : (a0) == 0x1023fb87u ? 5u : (a0) == 0x1023fb96u ? 6u : (a0) == 0x1023fba0u ? 7u : (a0) == 0x1023fbadu ? 8u : (a0) == 0x1023fbb4u ? 9u : (a0) == 0x1023fbd2u ? 10u : 0u), (struct o_1023fb50_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_1023fb50_1 *)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
