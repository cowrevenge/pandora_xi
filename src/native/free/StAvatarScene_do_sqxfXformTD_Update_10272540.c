/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10272540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarScene_do_sqxfXformTD_Update_10272540.h"
#include "SqMatrix4_ScaleAxes_102806d0.h"
#include "sqxfXformTD_Update_1026e210.h"

void StAvatarScene_do_sqxfXformTD_Update(uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t4 = (sqxfXformTD_Update(t2, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t5 = machine_edx;
    *out_ecx = t2 + 0x1cu;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    (SqMatrix4_ScaleAxes(t2 + 0x1cu, 0x3e800000u, 0x3e800000u, 0x3e800000u), 0u);
    t6 = in_ecx;
    t7 = xi_ld32(XI_PTR(unsigned char *, t2) + (120));
    xi_st32(XI_PTR(unsigned char *, 0x1099bd2cu + t1 * 0x7cu), (uint32_t)(t7));
    t8 = 0x1099bcb4u + t1 * 0x7cu;
    arg_0x4 = (uint32_t)(t8);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t7;
    sqxfXformTD_Update(t6, 0u, &pnx_callee_st, &pnx_callee_top, 0u); return;
    return;
}
