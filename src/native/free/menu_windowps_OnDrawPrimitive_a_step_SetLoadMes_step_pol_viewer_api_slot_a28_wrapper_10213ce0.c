/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10213ce0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_pol_viewer_api_slot_a28_wrapper_10213ce0.h"
#include "CTkHelp_SetHelpString_wrapper_shared_step_10216a50.h"
#include "XiTextInputContext_do_quest_number_format_reset_shared_step_10212120.h"
#include "game_forward_indirect_t_step_sys_get_frame_delta_clamped_102164c0.h"
#include "pol_do_sys_get_frame_delta_clamped_102160a0.h"
#include "pol_viewer_api_slot_a28_wrapper_10216090.h"

/* not converted yet: game_call_helper_indirect_h_shared_step */
#ifdef XI_JUDGE32
#include "game_call_helper_indirect_h_shared_step_102140a0.h"
#ifdef XI_STACK
#define game_call_helper_indirect_h_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25, a26, a27) (game_call_helper_indirect_h_shared_step)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27))
#else
#define game_call_helper_indirect_h_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25, a26, a27) (game_call_helper_indirect_h_shared_step)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27))
#endif
#else
extern void game_call_helper_indirect_h_shared_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define game_call_helper_indirect_h_shared_step(sp, ...) (game_call_helper_indirect_h_shared_step)(__VA_ARGS__)
#endif
uintptr_t menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_pol_viewer_api_slot_a28_wrapper(uint32_t pnx_entry, struct o_10213ce0_1 *self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, struct o_10213ce0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4308)))
#define l_10d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4304)))
#define l_10cc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4300)))
#define l_10c8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4296)))
#define l_10c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4292)))
#define l_10c0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4288)))
#define l_10bc (*(struct o_10213ce0_v369 *)(uintptr_t)(xi_my + (-4284)))
#define l_4 (*(uint8_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10d4;
    struct o_10005a40_v6732 l_10d0;
    struct o_10005a40_v6146 l_10cc;
    struct o_10005a40_v6146 l_10c8;
    struct o_10005a40_v6732 l_10c4;
    struct o_10005a40_v6146 l_10c0;
    struct o_10213ce0_v369 l_10bc;
    uint8_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10c0;
    uintptr_t loc_10c4;
    uintptr_t loc_10c8;
    uintptr_t loc_10cc;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    struct o_10211f00_v111 *t12;
    struct o_10076ff0_v2252 *t13;
    uintptr_t t14;
    uint32_t t15;
    struct o_10211f00_v111 *t16;
    struct o_10076ff0_v2252 *t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    struct o_10211f00_v111 *t27;
    struct o_10076ff0_v2252 *t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    struct o_10076ff0_v2252 *t31;
    uintptr_t t32;
    uint32_t t33;
    struct o_10076ff0_v2252 *t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10cc.f_0;
            in_esi = l_10c8.f_0;
            in_ebp = l_10c4.f_0;
            in_ebx = l_10c0.f_0;
            *out_ebp = l_10c4.f_0;
            *out_ebx = l_10c0.f_0;
            *out_edi = l_10cc.f_0;
            *out_esi = l_10c8.f_0;
            goto E_10213d04;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10cc.f_0;
            in_esi = l_10c8.f_0;
            in_ebp = l_10c4.f_0;
            in_ebx = l_10c0.f_0;
            *out_ebp = l_10c4.f_0;
            *out_ebx = l_10c0.f_0;
            *out_edi = l_10cc.f_0;
            *out_esi = l_10c8.f_0;
            goto E_10213d0c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10cc.f_0;
            in_esi = l_10c8.f_0;
            in_ebp = l_10c4.f_0;
            in_ebx = l_10c0.f_0;
            *out_ebp = l_10c4.f_0;
            *out_ebx = l_10c0.f_0;
            *out_edi = l_10cc.f_0;
            *out_esi = l_10c8.f_0;
            goto E_10213d0f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_10cc = l_10cc.f_0;
            loc_10c8 = l_10c8.f_0;
            loc_10c4 = l_10c4.f_0;
            loc_10c0 = l_10c0.f_0;
            goto E_10213d14;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_10cc = l_10cc.f_0;
            loc_10c8 = l_10c8.f_0;
            loc_10c4 = l_10c4.f_0;
            loc_10c0 = l_10c0.f_0;
            goto E_10213d25;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_10cc = l_10cc.f_0;
            loc_10c8 = l_10c8.f_0;
            loc_10c4 = l_10c4.f_0;
            loc_10c0 = l_10c0.f_0;
            goto E_10213d39;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213d49;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10cc = l_10cc.f_0;
            loc_10c8 = l_10c8.f_0;
            loc_10c4 = l_10c4.f_0;
            loc_10c0 = l_10c0.f_0;
            goto E_10213d6e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213dbe;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213dc0;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213dd7;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213de3;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10cc = l_10cc.f_0;
            loc_10c8 = l_10c8.f_0;
            loc_10c4 = l_10c4.f_0;
            loc_10c0 = l_10c0.f_0;
            goto E_10213e1a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213e5c;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213e66;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10cc = l_10cc.f_0;
            loc_10c8 = l_10c8.f_0;
            loc_10c4 = l_10c4.f_0;
            loc_10c0 = l_10c0.f_0;
            goto E_10213e68;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213eaa;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213eb4;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213ee5;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10cc.f_0;
            in_esi = l_10c8.f_0;
            in_ebp = l_10c4.f_0;
            in_ebx = l_10c0.f_0;
            *out_ebp = l_10c4.f_0;
            *out_ebx = l_10c0.f_0;
            *out_edi = l_10cc.f_0;
            *out_esi = l_10c8.f_0;
            goto E_10213eed;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213f0b;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213f12;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213f19;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213f21;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213f26;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213f30;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213f57;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213f94;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213f9f;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213fa9;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213fab;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213fb2;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213fbd;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213fc7;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213fc9;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213fd4;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10213fde;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021401d;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10cc = l_10cc.f_0;
            loc_10c8 = l_10c8.f_0;
            loc_10c4 = l_10c4.f_0;
            loc_10c0 = l_10c0.f_0;
            goto E_10214024;
        default:
            break;
    }
    l_10c0.f_0 = in_ebx;
    l_10c4.f_0 = in_ebp;
    l_10c8.f_0 = in_esi;
    l_10cc.f_0 = in_edi;
    if (self->f_114 == 0u)
    {
        eax = self->f_114;
        goto L_10213eed;
    }
    eax = self->f_114;
E_10213d04:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        edx = in_edx;
        loc_10c0 = in_ebx;
        loc_10c4 = in_ebp;
        loc_10c8 = in_esi;
        loc_10cc = in_edi;
        goto L_10213d14;
    }
    eax = (uint32_t)eax - 1u;
E_10213d0c:;
    if (eax == 1u)
    {
        edx = in_edx;
        loc_10c0 = in_ebx;
        loc_10c4 = in_ebp;
        loc_10c8 = in_esi;
        loc_10cc = in_edi;
        goto L_10213d6e;
    }
    eax = (uint32_t)eax - 1u;
E_10213d0f:;
    edx = in_edx;
    edi = 0u;
    loc_10c0 = in_ebx;
    loc_10c4 = in_ebp;
    loc_10c8 = in_esi;
    loc_10cc = in_edi;
L_10214024:;
E_10214024:;
    l_10d0.f_0 = 0x80404040u;
    l_10d4.f_0 = 0u;
    {
        pnx_callee_eax = (*out_eax);
        (game_call_helper_indirect_h_shared_step(-4312, 0x0u, (uintptr_t)self, 0u, 0x80404040u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    *out_ebx = l_10c0.f_0;
    *out_esi = l_10c8.f_0;
    *out_edi = l_10cc.f_0;
    *out_ebp = l_10c4.f_0;
    return edi;
L_10213d14:;
E_10213d14:;
    if (self->f_116 >= 0x1eu)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | self->f_116;
        goto L_10213e1a;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | self->f_116;
E_10213d25:;
    if (((int32_t)((uint16_t)eax)) >= ((int32_t)((uint32_t)self->f_130 - 1u)))
    {
        eax = (uint16_t)eax;
        goto L_10213e68;
    }
    eax = (uint16_t)eax;
E_10213d39:;
    l_10d0.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t1 = (pol_viewer_api_slot_a28_wrapper(eax, (*out_ecx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        edi = 0u;
        goto L_10213ee5;
    }
    eax = t1;
    edx = t2;
E_10213d49:;
    t3 = self->f_118;
    self->f_114 = (uint8_t)((uint8_t)(self->f_114 + 1u));
    self->f_118 = (uint16_t)((uint16_t)((((uint32_t)eax & 0xffff0000u) | t3) + 1u));
    if (((uint16_t)t3) > 0x3cu)
    {
        edx = (((uint32_t)eax & 0xffff0000u) | t3) + 1u;
        eax = ((uint32_t)eax & 0xffff0000u) | t3;
        edi = 0u;
        goto L_10213dd7;
    }
    edx = (((uint32_t)eax & 0xffff0000u) | t3) + 1u;
    loc_10c0 = l_10c0.f_0;
    loc_10c4 = l_10c4.f_0;
    loc_10c8 = l_10c8.f_0;
    loc_10cc = l_10cc.f_0;
L_10213d6e:;
E_10213d6e:;
    l_10bc.f_0 = (uintptr_t)c_1033bcf0;
    t4 = self->f_116;
    *(uintptr_t *)((unsigned char *)&l_10bc + XI_BY(0x4, 0x8)) = t4;
    l_10d0.f_0 = t4;
    ((struct o_100013c0_t3 *)&l_10bc.p_8)->f_0 = 0u;
    l_10d4.f_0 = (uintptr_t)(&l_10bc);
    ((struct o_100013c0_t3 *)&l_10bc.p_c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10bc.p_10)->f_0 = 0u;
    *((uint16_t *)&l_10bc.p_14) = (uint16_t)0u;
    *((uint16_t *)&l_10bc.p_16) = (uint16_t)0u;
    *((uint8_t *)&l_10bc.p_18) = (uint8_t)0u;
    *((uint8_t *)&l_10bc.p_118) = (uint8_t)0u;
    l_4 = (uint8_t)0u;
    *out_edx = edx;
    t5 = (XI_AT(-4312) pol_do_sys_get_frame_delta_clamped(0u, (uintptr_t)self, (struct o_102160a0_2 *)(&l_10bc), t4, in_df, (uintptr_t)(&l_10bc), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (*out_edx);
    if (((int32_t)t5) < 0)
    {
        eax = t5;
        edx = t6;
        edi = t5;
        goto L_10213ee5;
    }
    eax = t5;
    edx = t6;
    edi = t5;
    zf = t5 == 0;
    sf = ((int32_t)t5) < 0;
E_10213dbe:;
    if (!zf && !sf)
    {
        goto L_10213de3;
    }
E_10213dc0:;
    t7 = self->f_118;
    self->f_118 = (uint16_t)((uint16_t)((((uint32_t)eax & 0xffff0000u) | t7) + 1u));
    if (((uint16_t)t7) <= 0x3cu)
    {
        loc_10c0 = l_10c0.f_0;
        loc_10c4 = l_10c4.f_0;
        loc_10c8 = l_10c8.f_0;
        loc_10cc = l_10cc.f_0;
        goto L_10213d6e;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | t7;
L_10213dd7:;
E_10213dd7:;
    self->f_118 = (uint16_t)0u;
    loc_10c0 = l_10c0.f_0;
    loc_10c4 = l_10c4.f_0;
    loc_10c8 = l_10c8.f_0;
    loc_10cc = l_10cc.f_0;
    goto L_10214024;
L_10213de3:;
E_10213de3:;
    l_10d0.f_0 = (uintptr_t)(&l_10bc);
    *out_eax = self->f_116;
    *out_edx = (uintptr_t)(&l_10bc);
    t8 = self->f_116;
    t9 = XiTextInputContext_do_quest_number_format_reset_shared_step((struct o_10212120_0 *)self->a_10[(int32_t)t8].f_0, (struct o_10212120_1 *)(&l_10bc));
    t10 = (*out_edx);
    t11 = self->f_114;
    self->f_116 = (uint16_t)((uint16_t)(self->f_116 + 1u));
    self->f_114 = (uint8_t)((uint8_t)(((uint8_t)t11) - 1u));
    l_10bc.f_0 = (uintptr_t)c_1033bcf0;
    eax = (((uint32_t)t9 | t11) & 0xffffff00u) | ((uint8_t)(((uint8_t)t11) - 1u));
    edx = t10;
    loc_10c0 = l_10c0.f_0;
    loc_10c4 = l_10c4.f_0;
    loc_10c8 = l_10c8.f_0;
    loc_10cc = l_10cc.f_0;
    goto L_10213d14;
L_10213e1a:;
E_10213e1a:;
    l_10d0.f_0 = 4u;
    l_10bc.f_0 = (uintptr_t)c_1033bcf0;
    ((struct o_100013c0_t3 *)&l_10bc.p_8)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10bc.p_c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10bc.p_10)->f_0 = 0u;
    t16 = g_10664530;
    *((uint16_t *)&l_10bc.p_14) = (uint16_t)0u;
    *((uint16_t *)&l_10bc.p_16) = (uint16_t)0u;
    *((uint8_t *)&l_10bc.p_18) = (uint8_t)0u;
    *((uint8_t *)&l_10bc.p_118) = (uint8_t)0u;
    l_4 = (uint8_t)0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)t16;
    t17 = ((struct o_10076ff0_v2252 *)(XI_AT(-4308) CTkHelp_SetHelpString_wrapper_shared_step((uintptr_t)((struct o_10211f00_v111 *)(*out_ecx)), 4u, (*out_edx), out_ecx, out_edx)));
    t18 = (*out_ecx);
    eax = (uintptr_t)t17;
    ecx = t18;
    edx = (uintptr_t)(((uint8_t *)&l_10bc.p_18));
L_10213e5c:;
E_10213e5c:;
    t19 = *((uint8_t *)eax);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t19);
    if (((uint8_t)t19) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t19;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_10213e5c;
    }
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
E_10213e66:;
L_10213eb4:;
E_10213eb4:;
    l_10d0.f_0 = (uintptr_t)(&l_10bc);
    t20 = self->f_116;
    *(uintptr_t *)((unsigned char *)&l_10bc + XI_BY(0x4, 0x8)) = t20;
    XiTextInputContext_do_quest_number_format_reset_shared_step((struct o_10212120_0 *)self->a_10[(int32_t)((uint32_t)t20)].f_0, (struct o_10212120_1 *)(&l_10bc));
    t21 = self->a_10[self->f_116].f_0;
    t22 = self->f_116;
    ((struct o_10213ce0_v371 *)t21)->f_28 = (uint8_t)(((struct o_10213ce0_v371 *)t21)->f_28 | 1u);
    eax = t21;
    edx = t22;
L_1021401d:;
E_1021401d:;
    self->f_116 = (uint16_t)((uint16_t)(self->f_116 + 1u));
    edi = 1u;
    loc_10c0 = l_10c0.f_0;
    loc_10c4 = l_10c4.f_0;
    loc_10c8 = l_10c8.f_0;
    loc_10cc = l_10cc.f_0;
    goto L_10214024;
L_10213e68:;
E_10213e68:;
    l_10d0.f_0 = 4u;
    l_10bc.f_0 = (uintptr_t)c_1033bcf0;
    ((struct o_100013c0_t3 *)&l_10bc.p_8)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10bc.p_c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10bc.p_10)->f_0 = 0u;
    t12 = g_10664530;
    *((uint16_t *)&l_10bc.p_14) = (uint16_t)0u;
    *((uint16_t *)&l_10bc.p_16) = (uint16_t)0u;
    *((uint8_t *)&l_10bc.p_18) = (uint8_t)0u;
    *((uint8_t *)&l_10bc.p_118) = (uint8_t)0u;
    l_4 = (uint8_t)0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)t12;
    t13 = ((struct o_10076ff0_v2252 *)(XI_AT(-4308) CTkHelp_SetHelpString_wrapper_shared_step((uintptr_t)((struct o_10211f00_v111 *)(*out_ecx)), 4u, (*out_edx), out_ecx, out_edx)));
    t14 = (*out_ecx);
    eax = (uintptr_t)t13;
    ecx = t14;
    edx = (uintptr_t)(((uint8_t *)&l_10bc.p_18));
L_10213eaa:;
E_10213eaa:;
    t15 = *((uint8_t *)eax);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t15);
    if (((uint8_t)t15) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t15;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_10213eaa;
    }
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
    goto L_10213eb4;
L_10213ee5:;
E_10213ee5:;
    edi = 0xffffffffu;
    loc_10c0 = l_10c0.f_0;
    loc_10c4 = l_10c4.f_0;
    loc_10c8 = l_10c8.f_0;
    loc_10cc = l_10cc.f_0;
    goto L_10214024;
L_10213eed:;
E_10213eed:;
    self->f_116 = (uint16_t)0u;
    self->f_134 = 0u;
    *out_edx = in_edx;
    t23 = (XI_AT(-4304) game_forward_indirect_t_step_sys_get_frame_delta_clamped(0u, (uintptr_t)self, eax, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t24 = (*out_edx);
    self->f_130 = t23;
    if (((int32_t)t23) < 0)
    {
        eax = t23;
        edx = t24;
        goto L_10213f57;
    }
    eax = t23;
    edx = t24;
E_10213f0b:;
    if (eax == 0x7ffffffeu)
    {
        goto L_10213f57;
    }
E_10213f12:;
    if (eax == 0x7fffffffu)
    {
        goto L_10213f57;
    }
E_10213f19:;
    if (((int32_t)eax) <= 0)
    {
        edi = 0u;
        loc_10c0 = l_10c0.f_0;
        loc_10c4 = l_10c4.f_0;
        loc_10c8 = l_10c8.f_0;
        loc_10cc = l_10cc.f_0;
    }
    else
    {
    E_10213f21:;
        if (((int32_t)eax) > 30)
        {
        E_10213f26:;
            self->f_130 = 0x1eu;
        }
    E_10213f30:;
        t25 = (uint32_t)self->f_130 + 1u;
        t26 = self->f_114;
        self->f_130 = t25;
        self->f_118 = (uint16_t)0u;
        self->f_114 = (uint8_t)((uint8_t)(t26 + 1u));
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t26 + 1u));
        edi = 0u;
        loc_10c0 = l_10c0.f_0;
        loc_10c4 = l_10c4.f_0;
        loc_10c8 = l_10c8.f_0;
        loc_10cc = l_10cc.f_0;
    }
    goto L_10214024;
L_10213f57:;
E_10213f57:;
    l_10bc.f_0 = (uintptr_t)c_1033bcf0;
    ((struct o_100013c0_t3 *)&l_10bc.p_8)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10bc.p_c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10bc.p_10)->f_0 = 0u;
    t27 = g_10664530;
    *((uint16_t *)&l_10bc.p_14) = (uint16_t)0u;
    *((uint16_t *)&l_10bc.p_16) = (uint16_t)0u;
    *((uint8_t *)&l_10bc.p_18) = (uint8_t)0u;
    *((uint8_t *)&l_10bc.p_118) = (uint8_t)0u;
    l_4 = (uint8_t)0u;
    if (eax != 0x7ffffffeu)
    {
        ecx = (uintptr_t)t27;
    E_10213fab:;
        if (eax != 0x7fffffffu)
        {
        E_10213fc9:;
            l_10d0.f_0 = 5u;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            t34 = ((struct o_10076ff0_v2252 *)(XI_AT(-4308) CTkHelp_SetHelpString_wrapper_shared_step((uintptr_t)((void *)(*out_ecx)), 5u, (*out_edx), out_ecx, out_edx)));
            t35 = (*out_ecx);
            eax = (uintptr_t)t34;
            ecx = t35;
            edx = (uintptr_t)(((uint8_t *)&l_10bc.p_18));
        L_10213fd4:;
        E_10213fd4:;
            t36 = *((uint8_t *)eax);
            *((uint8_t *)edx) = (uint8_t)((uint8_t)t36);
            if (((uint8_t)t36) != 0u)
            {
                eax = (uintptr_t)(((uint8_t *)eax) + (1));
                ecx = ((uint32_t)ecx & 0xffffff00u) | t36;
                edx = (uintptr_t)(((uint8_t *)edx) + (1));
                goto L_10213fd4;
            }
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
        }
        else
        {
        E_10213fb2:;
            l_10d0.f_0 = 6u;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            t31 = ((struct o_10076ff0_v2252 *)(XI_AT(-4308) CTkHelp_SetHelpString_wrapper_shared_step((uintptr_t)((void *)(*out_ecx)), 6u, (*out_edx), out_ecx, out_edx)));
            t32 = (*out_ecx);
            eax = (uintptr_t)t31;
            ecx = t32;
            edx = (uintptr_t)(((uint8_t *)&l_10bc.p_18));
        L_10213fbd:;
        E_10213fbd:;
            t33 = *((uint8_t *)eax);
            *((uint8_t *)edx) = (uint8_t)((uint8_t)t33);
            if (((uint8_t)t33) != 0u)
            {
                eax = (uintptr_t)(((uint8_t *)eax) + (1));
                ecx = ((uint32_t)ecx & 0xffffff00u) | t33;
                edx = (uintptr_t)(((uint8_t *)edx) + (1));
                goto L_10213fbd;
            }
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
        E_10213fc7:;
        }
    }
    else
    {
        ecx = (uintptr_t)t27;
    E_10213f94:;
        l_10d0.f_0 = 5u;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        t28 = ((struct o_10076ff0_v2252 *)(XI_AT(-4308) CTkHelp_SetHelpString_wrapper_shared_step((uintptr_t)((void *)(*out_ecx)), 5u, (*out_edx), out_ecx, out_edx)));
        t29 = (*out_ecx);
        eax = (uintptr_t)t28;
        ecx = t29;
        edx = (uintptr_t)(((uint8_t *)&l_10bc.p_18));
    L_10213f9f:;
    E_10213f9f:;
        t30 = *((uint8_t *)eax);
        *((uint8_t *)edx) = (uint8_t)((uint8_t)t30);
        if (((uint8_t)t30) != 0u)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            ecx = ((uint32_t)ecx & 0xffffff00u) | t30;
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            goto L_10213f9f;
        }
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
    E_10213fa9:;
    }
E_10213fde:;
    l_10d0.f_0 = (uintptr_t)(&l_10bc);
    t37 = self->f_116;
    *(uintptr_t *)((unsigned char *)&l_10bc + XI_BY(0x4, 0x8)) = t37;
    t38 = self->a_10[(int32_t)((uint32_t)t37)].f_0;
    XiTextInputContext_do_quest_number_format_reset_shared_step((struct o_10212120_0 *)t38, (struct o_10212120_1 *)(&l_10bc));
    t39 = (*out_ecx);
    t40 = self->a_10[self->f_116].f_0;
    t41 = self->f_116;
    ((struct o_10213ce0_v371 *)t40)->f_29 = (uint8_t)((((struct o_10213ce0_v371 *)t40)->f_29 & 0xfeu) ^ 1u);
    self->f_130 = 0u;
    eax = t40;
    edx = t41;
    goto L_1021401d;
    return 0u;
}

#undef game_call_helper_indirect_h_shared_step
#undef l_10bc
#undef l_10c0
#undef l_10c4
#undef l_10c8
#undef l_10cc
#undef l_10d0
#undef l_10d4
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_pol_viewer_api_slot_a28_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a16) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_pol_viewer_api_slot_a28_wrapper(((a0) == 0x10213d04u ? 1u : (a0) == 0x10213d0cu ? 2u : (a0) == 0x10213d0fu ? 3u : (a0) == 0x10213d14u ? 4u : (a0) == 0x10213d25u ? 5u : (a0) == 0x10213d39u ? 6u : (a0) == 0x10213d49u ? 7u : (a0) == 0x10213d6eu ? 8u : (a0) == 0x10213dbeu ? 9u : (a0) == 0x10213dc0u ? 10u : (a0) == 0x10213dd7u ? 11u : (a0) == 0x10213de3u ? 12u : (a0) == 0x10213e1au ? 13u : (a0) == 0x10213e5cu ? 14u : (a0) == 0x10213e66u ? 15u : (a0) == 0x10213e68u ? 16u : (a0) == 0x10213eaau ? 17u : (a0) == 0x10213eb4u ? 18u : (a0) == 0x10213ee5u ? 19u : (a0) == 0x10213eedu ? 20u : (a0) == 0x10213f0bu ? 21u : (a0) == 0x10213f12u ? 22u : (a0) == 0x10213f19u ? 23u : (a0) == 0x10213f21u ? 24u : (a0) == 0x10213f26u ? 25u : (a0) == 0x10213f30u ? 26u : (a0) == 0x10213f57u ? 27u : (a0) == 0x10213f94u ? 28u : (a0) == 0x10213f9fu ? 29u : (a0) == 0x10213fa9u ? 30u : (a0) == 0x10213fabu ? 31u : (a0) == 0x10213fb2u ? 32u : (a0) == 0x10213fbdu ? 33u : (a0) == 0x10213fc7u ? 34u : (a0) == 0x10213fc9u ? 35u : (a0) == 0x10213fd4u ? 36u : (a0) == 0x10213fdeu ? 37u : (a0) == 0x1021401du ? 38u : (a0) == 0x10214024u ? 39u : 0u), (struct o_10213ce0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (struct o_10213ce0_1 *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
