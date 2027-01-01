/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1c90 */
#define XI_TYPED
#include "YkWndCombine_Recv_inner_step_shared_step_101e1c90.h"
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_101e1dc0.h"
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_101e1bd0.h"
#include "YkWndCombine_do_game_get_member_indirect_b_101e1d70.h"

void YkWndCombine_Recv_inner_step_shared_step(uint32_t pnx_entry, struct o_101e1b40_0 *self, struct o_101e1b10_v8 *arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_101e1b40_0 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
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
    uintptr_t eax = in_eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e1ca2;
        case 2:
            eax = in_eax;
            self = ((struct o_101e1b40_0 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e1cad;
        case 3:
            eax = in_eax;
            self = ((struct o_101e1b40_0 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e1cb7;
        case 4:
            eax = in_eax;
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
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
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
        goto L_101e1cb7;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
E_101e1cad:;
    ((XI_AT(-16) YkWndCombine_do_game_get_member_indirect_b((struct o_101e1d70_0 *)self, arg1, 0u, 0u, edx, 0u, 0u, 0u, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101e1cb7:;
E_101e1cb7:;
    (YkWndCombine_Recv_inner_step_shared_step_inner_step((struct o_101e1dc0_0 *)self, arg1, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
L_101e1cbc:;
E_101e1cbc:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_Recv_inner_step_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) YkWndCombine_Recv_inner_step_shared_step(((a0) == 0x101e1ca2u ? 1u : (a0) == 0x101e1cadu ? 2u : (a0) == 0x101e1cb7u ? 3u : (a0) == 0x101e1cbcu ? 4u : 0u), (struct o_101e1b40_0 *)(uintptr_t)(a1), (struct o_101e1b10_v8 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_101e1b40_0 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
