/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cae60 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_update_fade_alpha_100cae60.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "XiSkeletonActor_XiSkeletonActor_forward_100cf1c0.h"
#include "XiSkeletonActor_XiSkeletonActor_is_in_cutscene_state_100cf180.h"
#include "XiSkeletonActor_XiSkeletonActor_store_members_a_100cf1d0.h"

void XiSkeletonActor_XiSkeletonActor_update_fade_alpha(uint32_t pnx_entry, struct o_10056ce0_3 *self, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d11;
    double d6;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100cae6c;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100cae72;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100cae7f;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100cae8e;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100cae92;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100cae99;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100caea0;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100caea7;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100caeae;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100caeb3;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100caecb;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100caee0;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100caf06;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100caf0f;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100caf12;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100caf1e;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100caf26;
        default:
            break;
    }
    if (self->f_70 == 0)
    {
        edx = 0xffu;
    }
    else
    {
        eax = self->f_70;
    E_100cae6c:;
        edx = ((struct o_100a45a0_0 *)eax)->f_170;
    }
E_100cae72:;
    if (((uint32_t)edx - 6u) > 0x38u)
    {
        eax = (uint32_t)edx - 6u;
        esi = arg_0x4;
        goto L_100caecb;
    }
    eax = (uint32_t)edx - 6u;
    esi = arg_0x4;
E_100cae7f:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 44:
            ;
        case 50:
            goto L_100cae8e;
        case 33:
            ;
        case 52:
            goto L_100cae92;
        case 34:
            ;
        case 53:
            goto L_100cae99;
        case 35:
            ;
        case 54:
            goto L_100caea0;
        case 36:
            ;
        case 55:
            goto L_100caea7;
        case 37:
            ;
        case 56:
            goto L_100caeae;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 32:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            ;
        case 45:
            ;
        case 46:
            ;
        case 47:
            ;
        case 48:
            ;
        case 49:
            ;
        case 51:
            goto L_100caecb;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100cae8e:;
E_100cae8e:;
    eax = 0u;
L_100caeb3:;
E_100caeb3:;
    t2 = ((struct o_10330efc *)&g_10330ef8.a_0[0].p_4)->a_0[(int32_t)((uint32_t)eax)].f_0;
    t3 = g_10330ef8.a_0[(int32_t)((uint32_t)eax)].f_0;
    *out_eax = t3;
    *out_edx = t2;
    t4 = XiSkeletonActor_XiSkeletonActor_store_members_a((struct o_100cf1d0_0 *)((struct o_100cae60_v61 *)esi), (uintptr_t)((struct o_100cae60_v61 *)esi), t3, t2);
    t5 = (uint32_t)(*out_edx);
    eax = t4;
    edx = t5;
L_100caecb:;
E_100caecb:;
    d6 = (double)((struct o_100cae60_v67 *)esi)->f_820;
    if ((xi_fsw(d6, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        goto L_100caf26;
    }
    eax = xi_fsw(d6, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
E_100caee0:;
    t7 = *(uint32_t *)&((struct o_100cae60_v70 *)esi)->f_820;
    arg_0x4 = t7;
    *out_edx = edx;
    t8 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t9 = (*out_edx);
    d10 = xi_fpop(pnx_st, pnx_top);
    d11 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - d10);
    ((struct o_100cae60_v70 *)esi)->f_820 = (float)((float)d11);
    if (!(d11 <= ((double)g_103295d8)))
    {
        goto L_100caf26;
    }
    edx = t9;
E_100caf06:;
    if (((struct o_100cae60_v79 *)esi)->f_81c == 1u)
    {
        eax = ((struct o_100cae60_v79 *)esi)->f_81c - 1u;
        goto L_100caf1e;
    }
    eax = ((struct o_100cae60_v79 *)esi)->f_81c - 1u;
E_100caf0f:;
    if (eax != 1u)
    {
        goto L_100caf26;
    }
    eax = (uint32_t)eax - 1u;
E_100caf12:;
    (XI_AT(-12) XiSkeletonActor_XiSkeletonActor_forward(((void *)esi), (*out_eax), (*out_edx), (uintptr_t)((void *)esi)));
    *out_esi = in_esi;
    return;
L_100cae92:;
E_100cae92:;
    eax = 1u;
    goto L_100caeb3;
L_100cae99:;
E_100cae99:;
    eax = 2u;
    goto L_100caeb3;
L_100caea0:;
E_100caea0:;
    eax = 3u;
    goto L_100caeb3;
L_100caea7:;
E_100caea7:;
    eax = 4u;
    goto L_100caeb3;
L_100caeae:;
E_100caeae:;
    eax = 5u;
    goto L_100caeb3;
L_100caf1e:;
E_100caf1e:;
    {
        l_8.f_0 = (uintptr_t)((struct o_100cae60_v89 *)esi);
        (XI_AT(-12) XiSkeletonActor_XiSkeletonActor_is_in_cutscene_state((struct o_100cf180_0 *)((struct o_100cae60_v89 *)esi), eax, (*out_edx), &pnx_callee_eax, out_edx));
    }
L_100caf26:;
E_100caf26:;
    *out_esi = in_esi;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_update_fade_alpha(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a5) XiSkeletonActor_XiSkeletonActor_update_fade_alpha(((a0) == 0x100cae6cu ? 1u : (a0) == 0x100cae72u ? 2u : (a0) == 0x100cae7fu ? 3u : (a0) == 0x100cae8eu ? 4u : (a0) == 0x100cae92u ? 5u : (a0) == 0x100cae99u ? 6u : (a0) == 0x100caea0u ? 7u : (a0) == 0x100caea7u ? 8u : (a0) == 0x100caeaeu ? 9u : (a0) == 0x100caeb3u ? 10u : (a0) == 0x100caecbu ? 11u : (a0) == 0x100caee0u ? 12u : (a0) == 0x100caf06u ? 13u : (a0) == 0x100caf0fu ? 14u : (a0) == 0x100caf12u ? 15u : (a0) == 0x100caf1eu ? 16u : (a0) == 0x100caf26u ? 17u : 0u), (struct o_10056ce0_3 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
