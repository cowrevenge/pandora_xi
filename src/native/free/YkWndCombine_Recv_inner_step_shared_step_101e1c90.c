/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1c90 */
#define XI_TYPED
#include "YkWndCombine_Recv_inner_step_shared_step_101e1c90.h"
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_101e1bd0.h"

/* not converted yet: YkWndCombine_do_game_get_member_indirect_b */
#ifdef XI_JUDGE32
#include "YkWndCombine_do_game_get_member_indirect_b_101e1d70.h"
#ifdef XI_STACK
#define YkWndCombine_do_game_get_member_indirect_b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, a18) (YkWndCombine_do_game_get_member_indirect_b)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define YkWndCombine_do_game_get_member_indirect_b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, a18) (YkWndCombine_do_game_get_member_indirect_b)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void YkWndCombine_do_game_get_member_indirect_b(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndCombine_do_game_get_member_indirect_b(sp, ...) (YkWndCombine_do_game_get_member_indirect_b)(__VA_ARGS__)
#endif
/* not converted yet: YkWndCombine_Recv_inner_step_shared_step_inner_step */
#ifdef XI_JUDGE32
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_101e1dc0.h"
#define YkWndCombine_Recv_inner_step_shared_step_inner_step(a0, a1, a2, a3, a4, a5) (YkWndCombine_Recv_inner_step_shared_step_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void YkWndCombine_Recv_inner_step_shared_step_inner_step(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YkWndCombine_Recv_inner_step_shared_step(uint32_t pnx_entry, struct o_101e1c90_1 *self, struct o_100db910_0 *arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_101e1c90_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uint32_t eax = in_eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101e1ca2;
        case 2:
            eax = in_eax;
            self = ((struct o_101e1c90_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101e1cad;
        case 3:
            eax = in_eax;
            self = ((struct o_101e1c90_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101e1cb7;
        case 4:
            eax = in_eax;
            edx = (*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101e1cbc;
        default:
            break;
    }
E_101e1c90:;
    t1 = (XI_AT(-16) YkWndCombine_Recv_inner_step_shared_step_inner_step_a((struct o_101e1bd0_0 *)self, (struct o_101e1bd0_1 *)arg1, eax, 0u, in_edx, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        goto L_101e1cbc;
    }
    eax = t1;
    edx = t2;
E_101e1ca2:;
    if (((uint8_t)arg2) != 0u)
    {
        eax = (eax & 0xffffff00u) | ((uint8_t)arg2);
        goto L_101e1cb7;
    }
    eax = (eax & 0xffffff00u) | ((uint8_t)arg2);
E_101e1cad:;
    (YkWndCombine_do_game_get_member_indirect_b(-16, (uintptr_t)self, (uintptr_t)arg1, 0u, 0u, edx, 0u, 0u, 0u, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101e1cb7:;
E_101e1cb7:;
    (YkWndCombine_Recv_inner_step_shared_step_inner_step((uintptr_t)self, (uintptr_t)arg1, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx), (uint32_t)pnx_callee_eax);
L_101e1cbc:;
E_101e1cbc:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef YkWndCombine_do_game_get_member_indirect_b
#undef YkWndCombine_Recv_inner_step_shared_step_inner_step
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_Recv_inner_step_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) YkWndCombine_Recv_inner_step_shared_step(((a0) == 0x101e1ca2u ? 1u : (a0) == 0x101e1cadu ? 2u : (a0) == 0x101e1cb7u ? 3u : (a0) == 0x101e1cbcu ? 4u : 0u), (struct o_101e1c90_1 *)(uintptr_t)(a1), (struct o_100db910_0 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_101e1c90_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
