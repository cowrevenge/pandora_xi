/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3c70 */
#define XI_TYPED
#include "game_in_file_sqStructArray_e_wrapper_a_102b3c70.h"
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
uintptr_t game_in_file_sqStructArray_e_wrapper_a(struct o_102b3c70_0 *arg1, struct o_10001e70_v187 *arg2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (arg1->f_14 != arg1->f_18)
    {
        ecx = arg1->f_18;
    }
    else
    {
        eax = arg1->f_14;
        t1 = (uint32_t)eax + arg1->f_1c;
        *out_ecx = t1;
        game_in_file_sqStructArray_e(-16, (uintptr_t)arg1, t1, 0u, 0u, 0u, 0u, (uint32_t)(*out_edx), 0u);
        t2 = (uint32_t)(*out_ecx);
        ecx = t2;
    }
    t3 = arg1->f_14;
    *out_edx = (uintptr_t)arg2;
    (game_in_file_sqStructArray_e_wrapper_a_shared_step((struct o_102b3be0_0 *)arg1, t3, (uintptr_t)arg2, ecx, &pnx_callee_eax, &pnx_callee_edi), (uint32_t)pnx_callee_eax);
    t4 = (*out_edx);
    t5 = (uint32_t)arg1->f_14 + 1u;
    arg1->f_14 = t5;
    *out_edx = t4;
    return eax;
}

#undef game_in_file_sqStructArray_e

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqStructArray_e_wrapper_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) game_in_file_sqStructArray_e_wrapper_a((struct o_102b3c70_0 *)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
