/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3d20 */
#define XI_TYPED
#include "fn_102b3d20_102b3d20.h"
#include "game_in_file_sqStructArray_e_wrapper_a_shared_step_102b3c30.h"

/* not converted yet: game_in_file_sqStructArray_e */
#ifdef XI_JUDGE32
#include "game_in_file_sqStructArray_e_102b3b20.h"
#ifdef XI_STACK
#define game_in_file_sqStructArray_e(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(game_in_file_sqStructArray_e)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define game_in_file_sqStructArray_e(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(game_in_file_sqStructArray_e)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t game_in_file_sqStructArray_e(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define game_in_file_sqStructArray_e(sp, ...) (game_in_file_sqStructArray_e)(__VA_ARGS__)
#endif
/* not converted yet: fn_10314a10 */
#ifdef XI_JUDGE32
#include "fn_10314a10_10314a10.h"
#ifdef XI_STACK
#define fn_10314a10(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_10314a10)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define fn_10314a10(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_10314a10)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t fn_10314a10(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10314a10(sp, ...) (fn_10314a10)(__VA_ARGS__)
#endif
void fn_102b3d20(uintptr_t arg1, uintptr_t arg2, struct o_10001e70_v187 *arg3, uint32_t in_ebx, uint32_t in_edi, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((struct o_102b3d20_0 *)arg1)->f_14 != ((struct o_102b3d20_0 *)arg1)->f_18)
    {
        ecx = ((struct o_102b3d20_0 *)arg1)->f_18;
    }
    else
    {
        eax = ((struct o_102b3d20_0 *)arg1)->f_14;
        t1 = (uint32_t)eax + ((struct o_102b3d20_0 *)arg1)->f_1c;
        *out_ecx = t1;
        game_in_file_sqStructArray_e(-20, arg1, t1, 0u, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_edx), reg_esi);
        t2 = (uint32_t)(*out_ecx);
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
            ((uint32_t)fn_10314a10(-28, 0x0u, t5, t4, t3 * edx, 0u, reg_eax, (*out_ecx), reg_edi, reg_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t7 = (*out_ecx);
        t8 = (uint32_t)(*out_edx);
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

#undef game_in_file_sqStructArray_e
#undef fn_10314a10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_102b3d20(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) fn_102b3d20((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10001e70_v187 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
