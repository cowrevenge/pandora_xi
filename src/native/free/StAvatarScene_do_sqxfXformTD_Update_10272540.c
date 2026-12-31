/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10272540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarScene_do_sqxfXformTD_Update_10272540.h"
#include "SqMatrix4_ScaleAxes_102806d0.h"
#include "sqxfXformTD_Update_1026e210.h"

void StAvatarScene_do_sqxfXformTD_Update(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;

    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = arg_0x4;
    t2 = 0x1099bf20u + t1 * 0x7cu;
    t3 = (XI_GLOBAL(uint32_t, 0x1099c510u));
    xi_st32(XI_PTR(unsigned char *, t2) + (120), (uint32_t)(t3));
    *out_eax = t3;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (sqxfXformTD_Update(t2, 0u, (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t5 = (*out_edx);
    *out_ecx = t2 + 0x1cu;
    pnx_esp = pnx_sp0_src - 0x8u;
    (SqMatrix4_ScaleAxes(t2 + 0x1cu, 0x3e800000u, 0x3e800000u, 0x3e800000u, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    t6 = (*out_ecx);
    t7 = xi_ld32(XI_PTR(unsigned char *, t2) + (120));
    xi_st32(XI_PTR(unsigned char *, 0x1099bd2cu + t1 * 0x7cu), (uint32_t)(t7));
    t8 = 0x1099bcb4u + t1 * 0x7cu;
    arg_0x4 = (uint32_t)(t8);
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_edx = t7;
    sqxfXformTD_Update(t6, 0u, (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0u); return;
    return;
}
