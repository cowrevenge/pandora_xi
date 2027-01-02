/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102553d0 */
#define XI_TYPED
#include "game_do_std_do_std_Xran_b_shared_step_a_102553d0.h"
#include "operator_delete_10311bf0.h"

uintptr_t game_do_std_do_std_Xran_b_shared_step_a(uintptr_t self, struct o_102553d0_1 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    if ((uintptr_t)arg1 != arg2)
    {
        ecx = self;
        edx = in_edx;
        esi = (uintptr_t)arg1;
    L_102553e1:;
        if (((struct o_102546a0_v62 *)esi)->f_4 != 0)
        {
            eax = ((struct o_102546a0_v62 *)esi)->f_4;
            if (((struct o_10255380_v2 *)((unsigned char *)((struct o_10255380_v2 *)eax) - 1))->f_0_1 == 0u)
            {
                ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10255380_v2 *)((unsigned char *)((struct o_10255380_v2 *)eax) - 1))->f_0_1;
                eax = eax - 1u;
                goto L_102553fb;
            }
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10255380_v2 *)((unsigned char *)((struct o_10255380_v2 *)eax) - 1))->f_0_1;
            eax = eax - 1u;
            if (((uint8_t)((uint32_t)ecx)) == 0xffu)
            {
                goto L_102553fb;
            }
            ((struct o_10255380_v2 *)eax)->f_0_1 = (uint8_t)((uint8_t)(((uint8_t)((uint32_t)ecx)) - 1u));
            ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)ecx)) - 1u));
        }
    L_10255404:;
        ((struct o_102546a0_v62 *)esi)->f_4 = 0u;
        ((struct o_102546a0_v62 *)esi)->f_8 = 0;
        ((struct o_102546a0_v62 *)esi)->f_c = 0u;
        if ((uintptr_t)((((struct o_102546a0_v62 *)esi) + (1))) != arg2)
        {
            esi = (uintptr_t)((((struct o_102546a0_v62 *)esi) + (1)));
            goto L_102553e1;
        }
    }
    return eax;
L_102553fb:;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    (XI_AT(-20) operator_delete(eax, &pnx_callee_eax, out_ecx));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    goto L_10255404;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_std_do_std_Xran_b_shared_step_a(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) game_do_std_do_std_Xran_b_shared_step_a((uintptr_t)(uintptr_t)(a0), (struct o_102553d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
