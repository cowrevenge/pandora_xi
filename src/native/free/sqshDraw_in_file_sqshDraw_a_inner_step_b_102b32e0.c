/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b32e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshDraw_in_file_sqshDraw_a_inner_step_b_102b32e0.h"
#include "game_in_file_sqshDraw_a_shared_step_1028a7d0.h"
#include "game_in_file_sqshDraw_a_shared_step_a_1028a7b0.h"
#include "game_in_file_sqshDraw_a_shared_step_b_1028a790.h"
#include "game_in_file_sqshDraw_a_shared_step_c_1028a770.h"
#include "game_in_file_sqshDraw_shared_step_a_1028a750.h"
#include "sqshDraw_Submit_shared_step_1028a7f0.h"

void sqshDraw_in_file_sqshDraw_a_inner_step_b(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
    *out_ecx = t2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (game_in_file_sqshDraw_shared_step_a(t2, t1, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) != 1u)
    {
        ecx = t3;
        edx = t4;
        t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (96));
        *out_eax = t8;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t9 = (game_in_file_sqshDraw_a_shared_step_a(t8), 0u);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        ecx = t3;
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (96));
        *out_eax = eax;
        *out_edx = t5;
        pnx_esp = pnx_sp0_src - 0x4u;
        t6 = (game_in_file_sqshDraw_a_shared_step(t5), 0u);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
    *out_eax = eax;
    *out_ecx = t11;
    pnx_esp = pnx_sp0_src - 0x4u;
    t12 = (game_in_file_sqshDraw_a_shared_step_c(t11), 0u);
    t13 = (*out_ecx);
    t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
    *out_edx = t14;
    pnx_esp = pnx_sp0_src - 0x4u;
    (game_in_file_sqshDraw_a_shared_step_b(t14, 0u, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t15 = (*out_edx);
    t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
    t17 = xi_ld32(XI_PTR(unsigned char *, arg1) + (100));
    pnx_esp = pnx_sp0_src - 0x8u;
    (sqshDraw_Submit_shared_step(t17, t16), 0u);
    return;
}
