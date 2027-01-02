/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10200de0 */
#define XI_TYPED
#include "YkRecvCallBack_FPvUs15FFPolMsg_STATUSUsPC18FFPolMsg_MsgStruct_native_10200de0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "YkListCallBack_inner_step_shared_step_10200aa0.h"
#include "YkNetData_set_callback_10200160.h"
#include "YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper_101ba200.h"
#include "pol_viewer_api_slot_172c_10311ab1.h"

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
uint32_t YkRecvCallBack_FPvUs15FFPolMsg_STATUSUsPC18FFPolMsg_MsgStruct_native(uint32_t pnx_entry, struct o_10200de0_1 *arg5, uint32_t arg2, uintptr_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uint32_t machine_edi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-468)))
#define l_1d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-464)))
#define l_1cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-460)))
#define l_1c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-456)))
#define l_1c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-452)))
#define l_1c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-448)))
#define l_1bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-444)))
#define l_1b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-440)))
#define l_1b4 (*(uint8_t *)(uintptr_t)(xi_my + (-436)))
#define l_1b3 (*(uint8_t *)(uintptr_t)(xi_my + (-435)))
#define l_1b2 (*(uint8_t *)(uintptr_t)(xi_my + (-434)))
#define l_1b0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-432)))
#define l_1ac ((uint8_t *)(uintptr_t)(xi_my + (-428)))
#else
    struct o_10005a40_v6732 l_1d4;
    struct o_10005a40_v6732 l_1d0;
    struct o_10005a40_v6732 l_1cc;
    struct o_10005a40_v6732 l_1c8;
    struct o_10005a40_v6732 l_1c4;
    struct o_100013c0_t3 l_1c0;
    struct o_100013c0_t3 l_1bc;
    struct o_100013c0_t3 l_1b8;
    uint8_t l_1b4;
    uint8_t l_1b3;
    uint8_t l_1b2;
    struct o_10005a40_v6146 l_1b0;
    uint8_t l_1ac[428];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uint32_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_1b8;
    uint32_t loc_1bc;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    struct o_100024f0_v65 *t13;
    uintptr_t t14;
    struct x_menu_conf1 *t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_10001520_v178 *t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    struct o_10001520_v178 *t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t4;
    uintptr_t t5;
    struct o_100024f0_v65 *t6;
    uintptr_t t7;
    uint32_t t8;
    struct x_menu_conf1 *t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_1bc.f_0;
            in_ebp = l_1b8.f_0;
            *out_ebp = l_1b8.f_0;
            *out_esi = l_1bc.f_0;
            goto E_10200dfb;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10200e1b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10200e33;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10200e84;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10200e93;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10200eaa;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10200ee2;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10200efd;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10200f2c;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10200f2e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10200f3d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10200f74;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10200f7f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10200f8d;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10200f94;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_10200f9e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10200fba;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_10200fc4;
        case 19:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_1bc.f_0;
            in_ebp = l_1b8.f_0;
            *out_ebp = l_1b8.f_0;
            *out_esi = l_1bc.f_0;
            goto E_10200fe0;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_1bc.f_0;
            in_ebp = l_1b8.f_0;
            *out_ebp = l_1b8.f_0;
            *out_esi = l_1bc.f_0;
            goto E_10200fe5;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_1bc.f_0;
            in_ebp = l_1b8.f_0;
            *out_ebp = l_1b8.f_0;
            *out_esi = l_1bc.f_0;
            goto E_10200fee;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1bc = l_1bc.f_0;
            loc_1b8 = l_1b8.f_0;
            goto E_10200ff8;
        default:
            break;
    }
    l_1b8.f_0 = in_ebp;
    l_1bc.f_0 = in_esi;
    g_10663ac8 = (uint8_t)0u;
    if (arg3 != 0)
    {
        goto L_10200fe0;
    }
E_10200dfb:;
    l_1c0.f_0 = (uint32_t)((uint16_t)arg2);
    l_1b0.f_0 = (uint32_t)((uint16_t)arg2);
    *out_eax = (uint16_t)arg2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (YkListCallBack_inner_step_shared_step((uint16_t)arg2, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (t1 != 0xbu)
    {
        edx = t2;
        ebp = t1;
        goto L_10200e33;
    }
    eax = t1;
    edx = t2;
E_10200e1b:;
    l_1c0.f_0 = 0x60u;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-452) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, in_af, in_cf, in_df, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, 0x60u, 0x60u >> 8, 0x60u >> 16, &pnx_callee_eax, out_edx));
    t4 = (*out_edx);
    *out_esi = l_1bc.f_0;
    *out_edi = in_edi;
    *out_ebp = l_1b8.f_0;
    *out_edx = t4;
    return (uint32_t)t3 & 0xffffff00u;
L_10200e33:;
E_10200e33:;
    l_1c0.f_0 = in_edi;
    l_1b4 = (uint8_t)0x12u;
    t5 = arg5->f_8;
    l_1b3 = (uint8_t)0u;
    l_1c4.f_0 = t5;
    l_1c8.f_0 = (uintptr_t)(&g_10385260);
    l_1cc.f_0 = (uintptr_t)(l_1ac);
    l_1b2 = (uint8_t)0u;
    {
        l_1c4.f_0 = t5;
        l_1c0.f_0 = in_edi;
        l_1bc.f_0 = l_1bc.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-464, 0x0u, (*out_ecx), (uintptr_t)(l_1ac), (uintptr_t)(&g_10385260), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(l_1ac), (uintptr_t)(&g_10385260)));
    }
    l_1c4.f_0 = 0u;
    l_1c8.f_0 = 1u;
    l_1cc.f_0 = 0u;
    l_1d0.f_0 = (uintptr_t)(&l_1b4);
    l_1d4.f_0 = (uintptr_t)(l_1ac);
    t6 = g_10578158;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-472) ChatLog_AddMessage(0u, (struct o_10127c00_1 *)t6, 1u, 0u, (struct o_101273c0_2 *)(l_1ac), (uintptr_t)(&l_1b4), 0u, in_af, in_cf, in_df, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_10127c00_1 *)(*out_ebp), reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_ecx);
    if ((uint32_t)ebp > 0xcu)
    {
        ecx = t7;
        goto L_10200f2c;
    }
E_10200e84:;
    t8 = g_10201004[g_1020100c[(int32_t)((uint32_t)ebp)]];
    ecx = g_1020100c[(int32_t)((uint32_t)ebp)];
    switch (t8 - 0)
    {
        case 0x10200e93u:
            goto L_10200e93;
        case 0x10200f2cu:
            goto L_10200f2c;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10200e93:;
E_10200e93:;
    t9 = arg5->f_10;
    edi = (uintptr_t)t9;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if (((~((uint32_t)ecx)) - 1u) > 0x12cu)
    {
        ecx = (~((uint32_t)ecx)) - 1u;
    }
    else
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        edx = (uintptr_t)t9;
    E_10200eaa:;
        l_1c4.f_0 = edx;
        l_1c8.f_0 = (uintptr_t)(&g_10385254);
        l_1cc.f_0 = (uintptr_t)(l_1ac);
        *out_ecx = ecx;
        *out_edx = (uintptr_t)(l_1ac);
        {
            l_1c4.f_0 = edx;
            l_1c0.f_0 = l_1c0.f_0;
            l_1bc.f_0 = l_1bc.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-464, 0x0u, (*out_ecx), (uintptr_t)(l_1ac), (uintptr_t)(&g_10385254), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(l_1ac), (uintptr_t)(&g_10385254)));
        }
        t10 = (*out_ecx);
        t11 = (*out_edx);
        l_1d0.f_0 = (uintptr_t)(l_1ac);
        {
            pnx_callee_eax = (uintptr_t)(l_1ac);
            t12 = ((XI_AT(-468) YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper((uintptr_t)(l_1ac), in_cf, in_df, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        l_1c4.f_0 = 0u;
        l_1c8.f_0 = 1u;
        l_1cc.f_0 = 0u;
        l_1d0.f_0 = (uintptr_t)(&l_1b4);
        l_1d4.f_0 = (uintptr_t)(l_1ac);
        t13 = g_10578158;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-472) ChatLog_AddMessage(0u, (struct o_10127c00_1 *)t13, 1u, 0u, (struct o_101273c0_2 *)(l_1ac), (uintptr_t)(&l_1b4), 0u, in_af, in_cf, in_df, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_10127c00_1 *)(*out_ebp), reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t14 = (*out_ecx);
        ecx = t14;
    }
E_10200ee2:;
    t15 = arg5->f_14;
    edi = (uintptr_t)t15;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if (((~((uint32_t)ecx)) - 1u) > 0x12cu)
    {
        goto L_10200f7f;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
    edx = (uintptr_t)t15;
E_10200efd:;
    l_1c4.f_0 = edx;
    l_1c8.f_0 = (uintptr_t)(&g_10385248);
    l_1cc.f_0 = (uintptr_t)(l_1ac);
    *out_eax = (uintptr_t)(l_1ac);
    *out_edx = edx;
    {
        l_1c4.f_0 = edx;
        l_1c0.f_0 = l_1c0.f_0;
        l_1bc.f_0 = l_1bc.f_0;
        pnx_callee_eax = (*out_eax);
        t16 = ((uint32_t)fn_10312031(-464, 0x0u, (*out_ecx), (uintptr_t)(l_1ac), (uintptr_t)(&g_10385248), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(l_1ac), (uintptr_t)(&g_10385248)));
    }
    t17 = (*out_edx);
    l_1d0.f_0 = (uintptr_t)(l_1ac);
    {
        pnx_callee_eax = t16;
        ((XI_AT(-468) YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper((uintptr_t)(l_1ac), in_cf, in_df, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    l_1c4.f_0 = 0u;
    l_1c8.f_0 = 1u;
    l_1cc.f_0 = 0u;
    l_1d0.f_0 = (uintptr_t)(&l_1b4);
    l_1d4.f_0 = (uintptr_t)(l_1ac);
    eax = (uintptr_t)(l_1ac);
    edx = (uintptr_t)(&l_1b4);
L_10200f74:;
E_10200f74:;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-472) ChatLog_AddMessage(0u, (struct o_10127c00_1 *)g_10578158, 1u, 0u, (struct o_101273c0_2 *)(l_1ac), (uintptr_t)(&l_1b4), 0u, in_af, in_cf, in_df, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_10127c00_1 *)(*out_ebp), reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_10200f7f:;
E_10200f7f:;
    if (((struct o_101ebc80_v50 *)g_10663abc)->f_8 == 0)
    {
        eax = ((struct o_101ebc80_v50 *)g_10663abc)->f_8;
        edx = g_10663abc;
        edi = l_1c0.f_0;
        loc_1b8 = l_1b8.f_0;
        loc_1bc = l_1bc.f_0;
        goto L_10200ff8;
    }
    edx = g_10663abc;
    edi = l_1c0.f_0;
E_10200f8d:;
    if (l_1b0.f_0 == 1u)
    {
        eax = (uint32_t)l_1b0.f_0 - 1u;
        goto L_10200fba;
    }
    eax = (uint32_t)l_1b0.f_0 - 1u;
E_10200f94:;
    if (g_10663ac0 == 0)
    {
        loc_1b8 = l_1b8.f_0;
        loc_1bc = l_1bc.f_0;
        goto L_10200ff8;
    }
    ecx = g_10663ac0;
    pf = PARITY((uint8_t)g_10663ac0);
    zf = g_10663ac0 == 0;
    sf = ((int32_t)g_10663ac0) < 0;
E_10200f9e:;
    l_1c0.f_0 = (uint32_t)ebp;
    t22 = arg5->f_18;
    l_1c4.f_0 = (uintptr_t)t22;
    t23 = arg5->f_4;
    l_1c8.f_0 = t23;
    l_1cc.f_0 = arg5->f_0;
    *out_cf = 0u;
    *out_pf = pf;
    *out_af = 0u;
    *out_zf = zf;
    *out_sf = sf;
    *out_of = 0u;
    *out_eax = arg5->f_0;
    *out_edx = t23;
    t24 = (uint32_t)arg5->f_0;
    t25 = (XI_AT(-464) YkNetData_set_callback((struct o_10200160_0 *)((struct o_101ff1c0_v21 *)ecx), (uint32_t)ebp, t24, (uint32_t)t23, t22, in_df));
    t26 = (uint32_t)(*out_edx);
    *out_esi = l_1bc.f_0;
    *out_edi = (uint32_t)edi;
    *out_ebp = l_1b8.f_0;
    *out_edx = t26;
    return (uint32_t)t25 & 0xffffff00u;
L_10200f2c:;
E_10200f2c:;
    eax = 0u;
L_10200f2e:;
E_10200f2e:;
    t18 = g_10385240[(int32_t)((uint32_t)eax)];
    l_1ac[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t18);
    if (((uint8_t)t18) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t18;
        goto L_10200f2e;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t18;
E_10200f3d:;
    t19 = l_1b0.f_0;
    edi = (uintptr_t)(l_1ac);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    l_1c4.f_0 = 0u;
    l_1c8.f_0 = 0x12cu;
    t20 = (uintptr_t)(&((struct o_10246d50_v824 *)((unsigned char *)&l_1b0.f_0 + 3))->a_0[(int32_t)(~((uint32_t)ecx))]);
    l_1cc.f_0 = t20;
    l_1d0.f_0 = t19;
    *out_edx = t19;
    pol_viewer_api_slot_172c(((void *)(*out_ecx)), (*out_edx));
    t21 = (*out_edx);
    l_1c4.f_0 = 0u;
    l_1c8.f_0 = 1u;
    l_1cc.f_0 = 0u;
    l_1d0.f_0 = (uintptr_t)(&l_1b4);
    l_1d4.f_0 = (uintptr_t)(l_1ac);
    eax = (uintptr_t)(&l_1b4);
    edx = t21;
    goto L_10200f74;
L_10200fba:;
E_10200fba:;
    if (g_10663ac4 == 0)
    {
        loc_1b8 = l_1b8.f_0;
        loc_1bc = l_1bc.f_0;
        goto L_10200ff8;
    }
    ecx = g_10663ac4;
    pf = PARITY((uint8_t)g_10663ac4);
    zf = g_10663ac4 == 0;
    sf = ((int32_t)g_10663ac4) < 0;
E_10200fc4:;
    l_1c0.f_0 = (uint32_t)ebp;
    t27 = arg5->f_18;
    l_1c4.f_0 = (uintptr_t)t27;
    t28 = arg5->f_4;
    l_1c8.f_0 = t28;
    l_1cc.f_0 = arg5->f_0;
    *out_cf = 0u;
    *out_pf = pf;
    *out_af = 0u;
    *out_zf = zf;
    *out_sf = sf;
    *out_of = 0u;
    *out_eax = t28;
    *out_edx = arg5->f_0;
    t29 = (uint32_t)arg5->f_0;
    t30 = (XI_AT(-464) YkNetData_set_callback((struct o_10200160_0 *)((struct o_101ff1c0_v21 *)ecx), (uint32_t)ebp, t29, (uint32_t)t28, t27, in_df));
    t31 = (uint32_t)(*out_edx);
    *out_esi = l_1bc.f_0;
    *out_edi = (uint32_t)edi;
    *out_ebp = l_1b8.f_0;
    *out_edx = t31;
    return (uint32_t)t30 & 0xffffff00u;
L_10200fe0:;
E_10200fe0:;
    if (arg3 != 1u)
    {
        eax = arg3;
        edx = in_edx;
        edi = in_edi;
        loc_1b8 = in_ebp;
        loc_1bc = in_esi;
    }
    else
    {
    E_10200fe5:;
        if (g_105781f8 == 0)
        {
            eax = g_105781f8;
            edx = in_edx;
            edi = in_edi;
            loc_1b8 = in_ebp;
            loc_1bc = in_esi;
        }
        else
        {
            eax = g_105781f8;
        E_10200fee:;
            l_1c0.f_0 = 0x10u;
            *out_eax = (uintptr_t)((struct o_101d95b0_v44 *)eax);
            *out_edx = in_edx;
            t32 = KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(&((struct o_101d95b0_v44 *)eax)->a_20[0]), 0x10u);
            t33 = (*out_edx);
            eax = t32;
            edx = t33;
            edi = in_edi;
            loc_1b8 = in_ebp;
            loc_1bc = in_esi;
        }
    }
L_10200ff8:;
E_10200ff8:;
    *out_esi = loc_1bc;
    *out_edi = (uint32_t)edi;
    *out_ebp = loc_1b8;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef fn_10312031
#undef l_1ac
#undef l_1b0
#undef l_1b2
#undef l_1b3
#undef l_1b4
#undef l_1b8
#undef l_1bc
#undef l_1c0
#undef l_1c4
#undef l_1c8
#undef l_1cc
#undef l_1d0
#undef l_1d4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkRecvCallBack_FPvUs15FFPolMsg_STATUSUsPC18FFPolMsg_MsgStruct_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) (XI_SP(a18) YkRecvCallBack_FPvUs15FFPolMsg_STATUSUsPC18FFPolMsg_MsgStruct_native(((a0) == 0x10200dfbu ? 1u : (a0) == 0x10200e1bu ? 2u : (a0) == 0x10200e33u ? 3u : (a0) == 0x10200e84u ? 4u : (a0) == 0x10200e93u ? 5u : (a0) == 0x10200eaau ? 6u : (a0) == 0x10200ee2u ? 7u : (a0) == 0x10200efdu ? 8u : (a0) == 0x10200f2cu ? 9u : (a0) == 0x10200f2eu ? 10u : (a0) == 0x10200f3du ? 11u : (a0) == 0x10200f74u ? 12u : (a0) == 0x10200f7fu ? 13u : (a0) == 0x10200f8du ? 14u : (a0) == 0x10200f94u ? 15u : (a0) == 0x10200f9eu ? 16u : (a0) == 0x10200fbau ? 17u : (a0) == 0x10200fc4u ? 18u : (a0) == 0x10200fe0u ? 19u : (a0) == 0x10200fe5u ? 20u : (a0) == 0x10200feeu ? 21u : (a0) == 0x10200ff8u ? 22u : 0u), (struct o_10200de0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30)))
