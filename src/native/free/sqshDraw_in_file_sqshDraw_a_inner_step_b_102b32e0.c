/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b32e0 */
#define XI_TYPED
#include "sqshDraw_in_file_sqshDraw_a_inner_step_b_102b32e0.h"
#include "game_in_file_sqshDraw_a_shared_step_1028a7d0.h"
#include "game_in_file_sqshDraw_a_shared_step_a_1028a7b0.h"
#include "game_in_file_sqshDraw_a_shared_step_b_1028a790.h"
#include "game_in_file_sqshDraw_a_shared_step_c_1028a770.h"
#include "game_in_file_sqshDraw_shared_step_a_1028a750.h"
#include "sqshDraw_Submit_shared_step_1028a7f0.h"

void sqshDraw_in_file_sqshDraw_a_inner_step_b(struct o_102b32e0_0 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    struct o_10023290_v211 *t5;
    uint32_t t6;
    uintptr_t t7;
    struct o_10023290_v211 *t8;
    uint32_t t9;
    t1 = arg1->f_14;
    t2 = arg1->f_54;
    *out_ecx = t2;
    *out_edx = in_edx;
    (game_in_file_sqshDraw_shared_step_a(t2, t1, out_eax, out_ecx, out_edx), (*out_eax));
    t3 = (uint32_t)(*out_ecx);
    t4 = (*out_edx);
    if (arg1->f_24 != 1u)
    {
        ecx = t3;
        edx = t4;
        t8 = arg1->f_60;
        *out_eax = (uintptr_t)t8;
        *out_edx = edx;
        t9 = (game_in_file_sqshDraw_a_shared_step_a(t8), 0u);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    else
    {
        eax = arg1->f_24;
        ecx = t3;
        t5 = arg1->f_60;
        *out_eax = eax;
        *out_edx = (uintptr_t)t5;
        t6 = (game_in_file_sqshDraw_a_shared_step(t5), 0u);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    t11 = arg1->f_58;
    *out_eax = eax;
    *out_ecx = t11;
    t12 = (game_in_file_sqshDraw_a_shared_step_c((struct o_1026e110_v1 *)t11), 0u);
    t13 = (*out_ecx);
    t14 = arg1->f_5c;
    *out_edx = t14;
    (game_in_file_sqshDraw_a_shared_step_b((struct o_10284b40_t32 *)t14, 0u, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t15 = (*out_edx);
    t16 = arg1->f_68;
    t17 = (uint32_t)arg1->f_64;
    (sqshDraw_Submit_shared_step(t17, t16), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshDraw_in_file_sqshDraw_a_inner_step_b(a0, a1, a2, a3, a4, a5) sqshDraw_in_file_sqshDraw_a_inner_step_b((struct o_102b32e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
