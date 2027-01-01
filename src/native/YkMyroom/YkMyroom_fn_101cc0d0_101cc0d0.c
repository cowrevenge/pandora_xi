/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc0d0 */
#define XI_TYPED
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "CTkEquip_CTkEquip_call_YkGetItemNo_101cbe80.h"
#include "CTkMyRoom_OnDrawCalc_get_global_helper_101cc1b0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "YkMyroom_fn_101cbe90_101cbe90.h"
#include "call_player_actor_status_is_stub_101cbe70.h"
#include "player_actor_get_status_101cc040.h"
#include "player_in_mog_house_or_nomad_101cc070.h"
#include "player_is_on_chocobo_101cbe50.h"
#include "player_is_on_mount_101cbe60.h"
#include "player_status_blocks_action_101cbec0.h"

uintptr_t YkMyroom_fn_101cc0d0(uintptr_t self, uint32_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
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
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((arg1 & 0x10u) == 0u)
    {
        eax = in_eax;
        ecx = self;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)arg1);
        goto L_101cc0f2;
    }
    *out_ecx = self;
    *out_edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)arg1);
    {
        pnx_callee_eax = in_eax;
        t1 = (YkMyroom_fn_101cbe90(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101cc0f2;
    }
    eax = t1;
    edx = t3;
    esi = 0x51u;
L_101cc190:;
    ebx = (uint32_t)in_ebx & 0xffffff00u;
L_101cc192:;
    if (((uint8_t)arg2) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
        if (esi != 0)
        {
            *out_ebx = ebx;
            *out_edx = edx;
            t27 = (XI_AT(-16) ChatLog_AddMessage7Code37B((struct o_100a31d0_v56 *)g_10578158, 0u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, esi, (uint32_t)esi >> 8, (uint32_t)esi >> 16, &pnx_callee_eax, out_edx));
            t28 = (*out_edx);
            eax = t27;
            edx = t28;
        }
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
L_101cc0f2:;
    if (((uint32_t)edx & 0x20u) == 0u)
    {
        goto L_101cc10a;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t4 = (player_status_blocks_action(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_101cc10a;
    }
    eax = t4;
    edx = t6;
    esi = 0xa0u;
    goto L_101cc190;
L_101cc10a:;
    if (!((uint32_t)edx & 1u))
    {
        goto L_101cc128;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = player_is_on_chocobo(eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        eax = t7;
        edx = t9;
        goto L_101cc121;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = player_is_on_mount(eax, out_ecx, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((uint8_t)t10) == 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        goto L_101cc128;
    }
    eax = t10;
    edx = t12;
L_101cc121:;
    esi = 0x4bu;
    goto L_101cc190;
L_101cc128:;
    if (((uint32_t)edx & 2u) == 0u)
    {
        goto L_101cc13d;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t13 = call_player_actor_status_is_stub(eax, out_ecx, out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((uint8_t)t13) == 0u)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        goto L_101cc13d;
    }
    eax = t13;
    edx = t15;
    esi = 0x4du;
    goto L_101cc190;
L_101cc13d:;
    if (((uint32_t)edx & 4u) == 0u)
    {
        goto L_101cc152;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t16 = CTkEquip_CTkEquip_call_YkGetItemNo(eax, out_ecx, out_edx);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (((uint8_t)t16) == 0u)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        goto L_101cc152;
    }
    eax = t16;
    edx = t18;
    esi = 0x4eu;
    goto L_101cc190;
L_101cc152:;
    if (((uint32_t)edx & 0x40u) == 0u)
    {
        goto L_101cc167;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t19 = player_actor_get_status(eax);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (((uint8_t)t19) == 0u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_101cc167;
    }
    eax = t19;
    edx = t21;
    esi = 0xb1u;
    goto L_101cc190;
L_101cc167:;
    if (((uint32_t)edx & 8u) == 0u)
    {
        goto L_101cc17e;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t22 = player_in_mog_house_or_nomad(0u, (*out_edx), out_edx);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if (((uint8_t)t22) != 0u)
    {
        eax = t22;
        edx = t24;
        goto L_101cc18b;
    }
    eax = t22;
    ecx = t23;
    edx = t24;
    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)arg1);
L_101cc17e:;
    if (((int8_t)edx) >= 0)
    {
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
        esi = 0u;
        goto L_101cc192;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t25 = (CTkMyRoom_OnDrawCalc_get_global_helper(&pnx_callee_eax), pnx_callee_eax);
    }
    t26 = (*out_edx);
    if (((uint8_t)t25) == 0u)
    {
        eax = t25;
        edx = t26;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
        esi = 0u;
        goto L_101cc192;
    }
    eax = t25;
    edx = t26;
L_101cc18b:;
    esi = 0x44u;
    goto L_101cc190;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_fn_101cc0d0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) YkMyroom_fn_101cc0d0((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
