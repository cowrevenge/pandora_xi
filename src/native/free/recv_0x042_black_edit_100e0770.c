/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0770 */
#define XI_TYPED
#include "recv_0x042_black_edit_100e0770.h"

/* not converted yet: gcInitBlack_do_game_do_FindByNormalizedName_shared_step */
#ifdef XI_JUDGE32
#include "gcInitBlack_do_game_do_FindByNormalizedName_shared_step_100e0680.h"
#define gcInitBlack_do_game_do_FindByNormalizedName_shared_step(a0, a1, a2, a3) (gcInitBlack_do_game_do_FindByNormalizedName_shared_step)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void gcInitBlack_do_game_do_FindByNormalizedName_shared_step(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: game_do_FindByNormalizedName */
#ifdef XI_JUDGE32
#include "game_do_FindByNormalizedName_100e0800.h"
#ifdef XI_STACK
#define game_do_FindByNormalizedName(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(game_do_FindByNormalizedName)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define game_do_FindByNormalizedName(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(game_do_FindByNormalizedName)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t game_do_FindByNormalizedName(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define game_do_FindByNormalizedName(sp, ...) (game_do_FindByNormalizedName)(__VA_ARGS__)
#endif
uint32_t recv_0x042_black_edit(uint32_t pnx_entry, struct o_100e0770_1 *arg3, uintptr_t in_eax, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_100e0770_6 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100e078a;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_100e0770_6 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100e078d;
        case 3:
            eax = in_eax;
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100e0798;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_100e0770_6 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100e07a1;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_100e0770_6 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100e07a4;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_100e0770_6 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100e07cd;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_100e0770_6 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100e07fc;
        default:
            break;
    }
    ((struct o_10014220_v6 *)g_104dfd98)->f_1a698 = (uint8_t)3u;
    if (((uint32_t)((int8_t)arg3->f_18)) == 0u)
    {
        eax = (uint32_t)((int8_t)arg3->f_18);
        goto L_100e0798;
    }
    eax = (uint32_t)((int8_t)arg3->f_18);
E_100e078a:;
    if (eax != 1u)
    {
        edx = in_edx;
        goto L_100e07a4;
    }
    eax = (uint32_t)eax - 1u;
E_100e078d:;
    *out_edx = in_edx;
    ((uint32_t)game_do_FindByNormalizedName(-12, (uintptr_t)(&arg3->p_4), (uintptr_t)(&arg3->p_4), 0u, reg_ebp, reg_ebx, reg_edi, &pnx_callee_eax));
    t1 = (*out_edx);
    edx = t1;
L_100e07a1:;
E_100e07a1:;
L_100e07a4:;
E_100e07a4:;
    ((struct o_10014220_v6 *)g_104dfd98)->f_1a698 = (uint8_t)1u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_1a699 = (uint8_t)1u;
    if (((struct o_10014220_v6 *)g_104dfd98)->f_1c78c == 0)
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_1c78c;
    }
    else
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_1c78c;
        ecx = g_104dfd98;
    E_100e07cd:;
        t3 = ((uint32_t)edx & 0xffffff00u) | arg3->f_18;
        t4 = ((struct o_100e0770_v38 *)ecx)->f_1c790;
        XI_CALL_AT(-4, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)t3);
        t5 = g_104dfd98;
        ((struct o_10014220_v6 *)t5)->f_1c78c = 0u;
        t6 = g_104dfd98;
        ((struct o_10014220_v6 *)t6)->f_1c790 = 0u;
        eax = t6;
        edx = t5;
    }
E_100e07fc:;
    *out_esi = in_esi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100e0798:;
E_100e0798:;
    *out_edx = (uintptr_t)(&arg3->p_4);
    {
        pnx_callee_eax = reg_eax;
        (gcInitBlack_do_game_do_FindByNormalizedName_shared_step((uintptr_t)(&arg3->p_4), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    edx = t2;
    goto L_100e07a1;
    return 0u;
}

#undef gcInitBlack_do_game_do_FindByNormalizedName_shared_step
#undef game_do_FindByNormalizedName
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x042_black_edit(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) recv_0x042_black_edit(((a0) == 0x100e078au ? 1u : (a0) == 0x100e078du ? 2u : (a0) == 0x100e0798u ? 3u : (a0) == 0x100e07a1u ? 4u : (a0) == 0x100e07a4u ? 5u : (a0) == 0x100e07cdu ? 6u : (a0) == 0x100e07fcu ? 7u : 0u), (struct o_100e0770_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
