/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1eb0 */
#define XI_TYPED
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_101e1eb0.h"
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_101e2480.h"

uintptr_t YkWndCombine_do_game_get_member_indirect_b_shared_step(uint32_t pnx_entry, struct o_101e1d70_0 *self, struct o_101e1d70_v37 *arg1, struct o_101e1d40_v3 *in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t eax = (uintptr_t)in_eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_101e1d40_v3 *t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            self = ((struct o_101e1d70_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101e1ebb;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_101e1d70_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101e1ed2;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_101e1d70_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101e1ed8;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_101e1d70_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101e1edf;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_101e1d70_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101e1ee5;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_101e1d70_0 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101e1ef7;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_101e1d70_0 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101e1efd;
        default:
            break;
    }
E_101e1eb0:;
    if ((uintptr_t)self->f_0 != (uintptr_t)arg1)
    {
        eax = (uintptr_t)self->f_0;
        goto L_101e1ed2;
    }
E_101e1ebb:;
    t1 = arg1->f_20;
    self->f_0 = t1;
    YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step((uintptr_t *)arg1);
    arg1->f_20 = 0;
    *out_esi = in_esi;
    return eax;
L_101e1ed2:;
E_101e1ed2:;
    if (((struct o_101e1d40_v3 *)eax) == 0)
    {
        edx = in_edx;
        goto L_101e1efd;
    }
    ecx = (uintptr_t)((struct o_101e1d40_v3 *)eax);
L_101e1ed8:;
E_101e1ed8:;
    if ((uintptr_t)((struct o_101e1d70_v37 *)ecx)->f_20 == (uintptr_t)arg1)
    {
        eax = (uintptr_t)((struct o_101e1d70_v37 *)ecx)->f_20;
        goto L_101e1ef7;
    }
    eax = (uintptr_t)((struct o_101e1d70_v37 *)ecx)->f_20;
E_101e1edf:;
    if (((struct o_101e1d40_v3 *)eax) != 0)
    {
        ecx = (uintptr_t)((struct o_101e1d40_v3 *)eax);
        goto L_101e1ed8;
    }
E_101e1ee5:;
    YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step((uintptr_t *)arg1);
    arg1->f_20 = 0;
    *out_esi = in_esi;
    return eax;
L_101e1ef7:;
E_101e1ef7:;
    t2 = (uintptr_t)arg1->f_20;
    ((struct o_101e1e60_v16 *)ecx)->f_20 = t2;
    edx = t2;
L_101e1efd:;
E_101e1efd:;
    YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step((uintptr_t *)arg1);
    arg1->f_20 = 0;
    *out_esi = in_esi;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_do_game_get_member_indirect_b_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndCombine_do_game_get_member_indirect_b_shared_step(((a0) == 0x101e1ebbu ? 1u : (a0) == 0x101e1ed2u ? 2u : (a0) == 0x101e1ed8u ? 3u : (a0) == 0x101e1edfu ? 4u : (a0) == 0x101e1ee5u ? 5u : (a0) == 0x101e1ef7u ? 6u : (a0) == 0x101e1efdu ? 7u : 0u), (struct o_101e1d70_0 *)(uintptr_t)(a1), (struct o_101e1d70_v37 *)(uintptr_t)(a2), (struct o_101e1d40_v3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
