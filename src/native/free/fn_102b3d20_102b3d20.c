/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3d20 */
#define XI_TYPED
#include "fn_102b3d20_102b3d20.h"
#include "fn_10314a10_10314a10.h"
#include "game_in_file_sqStructArray_e_102b3b20.h"
#include "game_in_file_sqStructArray_e_wrapper_a_shared_step_102b3c30.h"

void fn_102b3d20(uintptr_t arg1, uintptr_t arg2, struct o_10001520_v178 *arg3, uint32_t in_ebx, uint32_t in_edi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_102b3d20_0 *)arg1)->f_14 != ((struct o_102b3d20_0 *)arg1)->f_18)
    {
        ecx = ((struct o_102b3d20_0 *)arg1)->f_18;
    }
    else
    {
        eax = ((struct o_102b3d20_0 *)arg1)->f_14;
        t1 = (uint32_t)eax + (uint32_t)((struct o_102b3d20_0 *)arg1)->f_1c;
        *out_ecx = t1;
        (XI_AT(-20) game_in_file_sqStructArray_e(arg1, t1, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi));
        t2 = (*out_ecx);
        ecx = t2;
    }
    if (((struct o_102b3d20_0 *)arg1)->f_14 == arg2)
    {
        edx = (uint32_t)((struct o_102b3d20_0 *)arg1)->f_14 - (uint32_t)arg2;
    }
    else
    {
        edx = (uint32_t)((struct o_102b3d20_0 *)arg1)->f_14 - (uint32_t)arg2;
        t3 = ((struct o_102b3d20_0 *)arg1)->f_20;
        t4 = (t3 * (uint32_t)arg2) + (uint32_t)((struct o_102b3d20_0 *)arg1)->f_24;
        t5 = (uint32_t)((struct o_102b3d20_0 *)arg1)->f_24 + (((uint32_t)arg2 + 1u) * t3);
        *out_ecx = ((struct o_102b3d20_0 *)arg1)->f_24;
        *out_edx = t5;
        t6 = ((struct o_102b3d20_0 *)arg1)->f_24;
        {
            l_c.f_0 = in_ebx;
            l_8.f_0 = in_edi;
            fn_10314a10(0u, t5, t4, t3 * ((uint32_t)edx), 0u, reg_eax, (*out_ecx), (struct o_10023290_v4 *)reg_edi, (struct o_10023290_v4 *)reg_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
    }
    {
        pnx_callee_eax = reg_eax;
        pnx_callee_edi = reg_edi;
        (game_in_file_sqStructArray_e_wrapper_a_shared_step((struct o_102b3be0_0 *)arg1, arg2, (uintptr_t)arg3, (*out_ecx), &pnx_callee_eax, &pnx_callee_edi), pnx_callee_eax);
    }
    t9 = (uint32_t)((struct o_102b3d20_0 *)arg1)->f_14 + 1u;
    ((struct o_102b3d20_0 *)arg1)->f_14 = t9;
    return;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_102b3d20(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) fn_102b3d20((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10001520_v178 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
