/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10255470 */
#define XI_TYPED
#include "game_do_std_do_std_do_std_Xran_c_inner_step_10255470.h"

/* not converted yet: png_bit_math_routine_a */
#ifdef XI_JUDGE32
#include "png_bit_math_routine_a_102545b0.h"
#define png_bit_math_routine_a(a0, a1, a3, a4, a5) (png_bit_math_routine_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void png_bit_math_routine_a(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void game_do_std_do_std_do_std_Xran_c_inner_step(struct o_10255470_0 *arg1, uintptr_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    if ((uintptr_t)arg1 == arg2)
    {
        goto L_1025548c;
    }
    eax = in_eax;
    edx = in_edx;
    esi = (uintptr_t)arg1;
L_1025547e:;
    *out_eax = eax;
    *out_edx = edx;
    t1 = (png_bit_math_routine_a((uintptr_t)((struct o_10255470_v7 *)esi), edx, &pnx_callee_eax, &pnx_callee_ecx, out_edx), 0u);
    t2 = (uint32_t)(*out_edx);
    if ((uintptr_t)((((struct o_10255470_v7 *)esi) + (1))) != arg2)
    {
        eax = t1;
        edx = t2;
        esi = (uintptr_t)((((struct o_10255470_v7 *)esi) + (1)));
        goto L_1025547e;
    }
L_1025548c:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_std_do_std_do_std_Xran_c_inner_step(a0, a1, a2, a3, a4, a5, a6) game_do_std_do_std_do_std_Xran_c_inner_step((struct o_10255470_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
