/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101582f0 */
#define XI_TYPED
#include "Target_InvokeFieldCallback_101582f0.h"
#include "TargetMenu_GetByte75_10157880.h"
#include "TargetMenu_GetByte76_10157890.h"
#include "TargetMenu_GetByte77_101578a0.h"
#include "TargetMenu_GetWord80_101578b0.h"
#include "Target_InvokeFieldCallback_get_member_helper_101578c0.h"
#include "Target_InvokeFieldCallback_step_ReleaseSlotCC_1009ade0.h"
#include "config_get_value_10193850.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void Target_InvokeFieldCallback(uint32_t pnx_entry, struct o_101582f0_1 *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_101582f0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_101582f0_v78 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    struct o_101582f0_v78 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_10;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    struct o_101582f0_v78 *t1;
    uint32_t t10;
    struct o_100fcf30_7 *t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    struct o_100fcf30_7 *t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    struct o_100fcf30_7 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    struct o_100fcf30_7 *t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100fcf30_7 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_14.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_esi = l_14.f_0;
            goto E_10158307;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100fcf30_7 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_14.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_esi = l_14.f_0;
            goto E_10158311;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100fcf30_7 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_14.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_esi = l_14.f_0;
            goto E_1015833f;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100fcf30_7 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_10158379;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100fcf30_7 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_10158380;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100fcf30_7 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_10158392;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100fcf30_7 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_10158396;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100fcf30_7 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_1015839a;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100fcf30_7 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_101583a2;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100fcf30_7 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_101583a9;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100fcf30_7 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_101583ab;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100fcf30_7 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = (uintptr_t)l_4;
            *out_esi = l_14.f_0;
            goto E_101583de;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = ((struct o_101582f0_v78 *)menu_fulllog_fn_101cc4f0());
    t2 = (*out_edx);
    if (t1 != 0)
    {
        edx = t2;
        loc_4 = (uintptr_t)t1;
    E_10158307:;
        if (self->f_d0 == 0)
        {
            eax = self->f_d0;
        }
        else
        {
            eax = self->f_d0;
        E_10158311:;
            t3 = self->f_78;
            *out_eax = eax;
            *out_edx = t3;
            t4 = XI_CALL_AT(-20, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)(&self->p_75), (uintptr_t)0u, 8u, (uintptr_t)t3, (uintptr_t)(&self->p_75), (uintptr_t)(&self->p_76), (uintptr_t)(&self->p_77), (uintptr_t)(&self->p_80), (uintptr_t)(&self->p_7c), (uintptr_t)(&self->p_82), (uintptr_t)(&self->p_83));
            t5 = (uint32_t)(*out_edx);
            eax = t4;
            edx = t5;
        }
    E_1015833f:;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t6 = (TargetMenu_GetByte75((struct o_10157880_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t7 = ((struct o_100fcf30_7 *)(*out_ecx));
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = l_8;
        {
            pnx_callee_eax = t6;
            t10 = (TargetMenu_GetByte77((struct o_101578a0_0 *)t7, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t11 = ((struct o_100fcf30_7 *)(*out_ecx));
        t12 = (*out_edx);
        *out_edx = t12;
        t13 = l_c;
        {
            pnx_callee_eax = t10;
            t14 = (TargetMenu_GetByte76((struct o_10157890_0 *)t11, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t15 = ((struct o_100fcf30_7 *)(*out_ecx));
        t16 = (*out_edx);
        *out_edx = t16;
        t17 = l_10;
        {
            pnx_callee_eax = t14;
            t18 = (TargetMenu_GetWord80((struct o_101578b0_0 *)t15, &pnx_callee_eax), pnx_callee_eax);
        }
        t19 = ((struct o_100fcf30_7 *)(*out_ecx));
        t20 = (*out_edx);
        *out_edx = t20;
        {
            pnx_callee_eax = (*out_eax);
            t21 = (Target_InvokeFieldCallback_get_member_helper((struct o_100617b0_v36 *)t19, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t22 = (uintptr_t)((struct o_100fcf30_7 *)(*out_ecx));
        t23 = (*out_edx);
        if (self->f_d0 == 0)
        {
            ebp = t18;
            edi = t21;
            loc_8 = (t9 & 0xffffff00u) | ((uint8_t)t6);
            loc_c = (t13 & 0xffffff00u) | ((uint8_t)t10);
            loc_10 = (t17 & 0xffffff00u) | ((uint8_t)t14);
            goto L_101583a9;
        }
        eax = self->f_d0;
        ecx = t22;
        edx = t23;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t6);
        ebp = t18;
        edi = t21;
        loc_8 = (t9 & 0xffffff00u) | ((uint8_t)t6);
        loc_c = (t13 & 0xffffff00u) | ((uint8_t)t10);
        loc_10 = (t17 & 0xffffff00u) | ((uint8_t)t14);
    E_10158379:;
        if (self->f_22 != 0u)
        {
            goto L_101583a9;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_22;
    E_10158380:;
        {
            pnx_callee_eax = eax;
            t24 = (config_get_value(0xc0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        if (t24 != 1u)
        {
            goto L_101583a9;
        }
        eax = t24;
    E_10158392:;
        if (edi == 0)
        {
            goto L_101583a9;
        }
    E_10158396:;
        if (((uint8_t)ebx) == 0u)
        {
            goto L_101583a9;
        }
    E_1015839a:;
        if (((uint8_t)loc_10) == 0u)
        {
            goto L_101583a9;
        }
    E_101583a2:;
        eax = 1u;
    L_101583ab:;
    E_101583ab:;
        (XI_AT(-60) Target_InvokeFieldCallback_step_ReleaseSlotCC((struct o_1009ade0_0 *)((struct o_101582f0_v78 *)loc_4), (uint8_t)loc_c, (uint32_t)((int16_t)ebp), edi, eax, (uint8_t)loc_8, (uint8_t)loc_10, (*out_esi), out_edx));
    }
E_101583de:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101583a9:;
E_101583a9:;
    eax = 0u;
    goto L_101583ab;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Target_InvokeFieldCallback(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) Target_InvokeFieldCallback(((a0) == 0x10158307u ? 1u : (a0) == 0x10158311u ? 2u : (a0) == 0x1015833fu ? 3u : (a0) == 0x10158379u ? 4u : (a0) == 0x10158380u ? 5u : (a0) == 0x10158392u ? 6u : (a0) == 0x10158396u ? 7u : (a0) == 0x1015839au ? 8u : (a0) == 0x101583a2u ? 9u : (a0) == 0x101583a9u ? 10u : (a0) == 0x101583abu ? 11u : (a0) == 0x101583deu ? 12u : 0u), (struct o_101582f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_101582f0_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
