/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233cf0 */
#define XI_TYPED
#include "KaListBoxSubA_OnDrawCalc_10233cf0.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "KaListBoxSubA_OnDrawCalc_step_free_buffers_10233ef0.h"
#include "KaListBoxSubA_do_ClearHelpMes_wrapper_10234080.h"
#include "KaListBoxSubA_do_GetItemDataMenber_10234010.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaListBox_free_buffers_10221a30.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "menu_abisortw_fn_10222110_10222110.h"

uintptr_t KaListBoxSubA_OnDrawCalc(uint32_t pnx_entry, struct o_10233cf0_1 *self, uintptr_t arg1, uint32_t in_eax, uintptr_t in_edx, uint32_t in_esi, struct o_10233cf0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10233cf0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10233cfd;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10233cf0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10233d0b;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10233cf0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10233d19;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10233cf0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10233d37;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10233cf0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10233d40;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10233cf0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10233d5d;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10233cf0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10233d6f;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10233cf0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10233d73;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10233cf0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10233d9b;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10233cf0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10233dac;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10233cf0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10233db1;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10233cf0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10233dbb;
        default:
            break;
    }
    if (self->f_88 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_88;
        edx = in_edx;
        goto L_10233d0b;
    }
    eax = (in_eax & 0xffffff00u) | self->f_88;
E_10233cfd:;
    *out_edx = in_edx;
    t1 = (uint32_t)CTkMenuMng_fn_10087070((uintptr_t)((struct o_10233cf0_1 *)(*out_ecx)), 0u, eax, (*out_edx), out_ecx, out_edx);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
        goto L_10233d19;
    }
    eax = t1;
    edx = t2;
L_10233d0b:;
E_10233d0b:;
    *out_edx = edx;
    ((XI_AT(-8) KaListBoxSubA_do_ClearHelpMes_wrapper((struct o_102041d0_v600 *)self, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    self->f_88 = (uint8_t)0u;
    edx = t3;
L_10233d19:;
E_10233d19:;
    *out_eax = arg1;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t4 = (uint32_t)(XI_AT(-12) menu_abisortw_fn_10222110((struct o_10222110_0 *)self, arg1, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    t6 = self->f_8;
    *out_edx = t5;
    t7 = (uint32_t)CTkMenuMng_IsCurrentWindow((struct o_1015ed80_0 *)(&g_10621838), t6);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        eax = t7;
        edx = t9;
    }
    else
    {
        ecx = t8;
        edx = t9;
    E_10233d37:;
        if (g_1057847c == 0)
        {
            eax = g_1057847c;
        }
        else
        {
            eax = g_1057847c;
        E_10233d40:;
            *out_eax = eax;
            *out_edx = edx;
            t10 = StringPageDestroyAll(((void *)(*out_ecx)), 0xc5u, (*out_edx), 9u, 0xc5u, &pnx_callee_eax, out_ecx, out_edx);
            t11 = (*out_edx);
            *out_edx = t11;
            t12 = (uint32_t)(XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, t10, 1u, (*out_eax), (*out_edx), (*out_esi), out_edx));
            t13 = (*out_edx);
            eax = t12;
            edx = t13;
        }
    }
E_10233d5d:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t14 = ((XI_AT(-8) KaListBoxSubA_do_GetItemDataMenber((uintptr_t)self, reg_ebp, reg_ebx, (uint32_t)reg_edi, (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t15 = (*out_edx);
    if (self->f_8c >= 0xau)
    {
        eax = t14;
        edx = t15;
        goto L_10233dac;
    }
    eax = t14;
    ecx = self->f_8c;
    edx = t15;
E_10233d6f:;
    if (ecx == 0)
    {
    E_10233d73:;
        *out_eax = eax;
        t16 = ((XI_AT(-8) KaListBox_free_buffers((struct o_10221a30_0 *)self, edx, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        t17 = (*out_edx);
        *out_edx = t17;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t18 = (uint32_t)((XI_AT(-24) KaMenuMagicSel_fn_10221900(0u, 0u, 0u, 0u, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t19 = (*out_edx);
        (XI_AT(-16) KaListBox_SetListCnt((struct o_10221a80_0 *)self, 0u, 0u, reg_edi, t19, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        t20 = (*out_edx);
        self->f_1c = (uintptr_t)c_10233dc0;
        edx = t20;
    }
E_10233d9b:;
    t21 = self->f_8c + 1u;
    self->f_8c = t21;
    *out_esi = in_esi;
    *out_edx = edx;
    return t21;
L_10233dac:;
E_10233dac:;
    if (self->f_66 != ((uint8_t)eax))
    {
    E_10233db1:;
        self->f_66 = (uint8_t)((uint8_t)eax);
        *out_eax = eax;
        *out_edx = edx;
        t22 = ((XI_AT(-8) KaListBoxSubA_OnDrawCalc_step_free_buffers((struct o_10233ef0_0 *)self, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
    }
E_10233dbb:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBoxSubA_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) KaListBoxSubA_OnDrawCalc(((a0) == 0x10233cfdu ? 1u : (a0) == 0x10233d0bu ? 2u : (a0) == 0x10233d19u ? 3u : (a0) == 0x10233d37u ? 4u : (a0) == 0x10233d40u ? 5u : (a0) == 0x10233d5du ? 6u : (a0) == 0x10233d6fu ? 7u : (a0) == 0x10233d73u ? 8u : (a0) == 0x10233d9bu ? 9u : (a0) == 0x10233dacu ? 10u : (a0) == 0x10233db1u ? 11u : (a0) == 0x10233dbbu ? 12u : 0u), (struct o_10233cf0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_10233cf0_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
