/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc0d0 */
#define XI_TYPED
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "CTkEquip_CTkEquip_call_YkGetItemNo_101cbe80.h"
#include "YkMyroom_fn_101cbe90_101cbe90.h"
#include "call_player_actor_status_is_stub_101cbe70.h"
#include "player_is_on_chocobo_101cbe50.h"
#include "player_is_on_mount_101cbe60.h"
#include "player_status_blocks_action_101cbec0.h"

/* not converted yet: ChatLog_AddMessage7Code37B */
#ifdef XI_JUDGE32
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#ifdef XI_STACK
#define ChatLog_AddMessage7Code37B(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, ...) ((uintptr_t)(uint32_t)(ChatLog_AddMessage7Code37B)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define ChatLog_AddMessage7Code37B(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, ...) ((uintptr_t)(uint32_t)(ChatLog_AddMessage7Code37B)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t ChatLog_AddMessage7Code37B(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define ChatLog_AddMessage7Code37B(sp, ...) (ChatLog_AddMessage7Code37B)(__VA_ARGS__)
#endif
/* not converted yet: player_actor_get_status */
#ifdef XI_JUDGE32
#include "player_actor_get_status_101cc040.h"
#define player_actor_get_status(a0) ((uintptr_t)(uint32_t)(player_actor_get_status)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t player_actor_get_status(uintptr_t);
#endif
/* not converted yet: player_in_mog_house_or_nomad */
#ifdef XI_JUDGE32
#include "player_in_mog_house_or_nomad_101cc070.h"
#define player_in_mog_house_or_nomad(a0, a1, a2) ((uintptr_t)(uint32_t)(player_in_mog_house_or_nomad)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t player_in_mog_house_or_nomad(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: CTkMyRoom_OnDrawCalc_get_global_helper */
#ifdef XI_JUDGE32
#include "CTkMyRoom_OnDrawCalc_get_global_helper_101cc1b0.h"
#define CTkMyRoom_OnDrawCalc_get_global_helper(a0) (CTkMyRoom_OnDrawCalc_get_global_helper)((uint32_t *)(uintptr_t)(a0))
#else
extern void CTkMyRoom_OnDrawCalc_get_global_helper(uintptr_t *);
#endif
uintptr_t YkMyroom_fn_101cc0d0(void *self, uint32_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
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
        ecx = (uintptr_t)self;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)arg1);
        goto L_101cc0f2;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)arg1);
    t1 = (YkMyroom_fn_101cbe90(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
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
            t27 = ChatLog_AddMessage7Code37B(-16, (uintptr_t)g_10578158, esi, 0u, 0u, 0u, ebx, 0u, edx, esi, 0u, 0u, 0u, 0u, esi, 0u, 0u, &pnx_callee_eax, out_edx, 0u);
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
    t4 = (player_status_blocks_action(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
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
    t7 = (player_is_on_chocobo(eax, out_ecx, out_edx), 0u);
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
    t10 = (player_is_on_mount(eax, out_ecx, out_edx), 0u);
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
    t13 = (call_player_actor_status_is_stub(eax, out_ecx, out_edx), 0u);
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
    t16 = (CTkEquip_CTkEquip_call_YkGetItemNo(eax, out_ecx, out_edx), 0u);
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
    t22 = player_in_mog_house_or_nomad(0u, edx, out_edx);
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
    t25 = (CTkMyRoom_OnDrawCalc_get_global_helper(&pnx_callee_eax), pnx_callee_eax);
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
    return eax;
}

#undef ChatLog_AddMessage7Code37B
#undef player_actor_get_status
#undef player_in_mog_house_or_nomad
#undef CTkMyRoom_OnDrawCalc_get_global_helper

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_fn_101cc0d0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) YkMyroom_fn_101cc0d0((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
