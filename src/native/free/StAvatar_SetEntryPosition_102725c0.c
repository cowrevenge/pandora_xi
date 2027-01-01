/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102725c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetEntryPosition_102725c0.h"
#include "SqBounds_GetCenter_1028dbd0.h"
#include "SqMatrix4_ScaleAxes_102806d0.h"
#include "sqxfXformTD_Update_1026e210.h"

void StAvatar_SetEntryPosition(uint32_t arg1, uint32_t arg2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;

    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    if (arg1 != 0xffffffffu)
    {
        esi = arg1;
    }
    else
    {
        esi = (XI_GLOBAL(uint32_t, 0x1099b0f8u));
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x30u);
    (SqBounds_GetCenter(arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t1 = 0x1099bf20u + esi * 0x7cu;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    t2 = xi_ld32(pnx_sp0 + (-12));
    t3 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, t1) + (92), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, t1) + (96), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (100), (uint32_t)(t3));
    *out_eax = t2;
    *out_ecx = t3;
    *out_edx = (esi << 5u) - esi;
    pnx_esp = pnx_sp0_src - 0x10u;
    t4 = (sqxfXformTD_Update(t1, esi, (pnx_sp0_src - 0x20u), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3e800000u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3e800000u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3e800000u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t1 + 0x1cu));
    pnx_esp = pnx_sp0_src - 0x18u;
    (SqMatrix4_ScaleAxes(t1 + 0x1cu, 0x3e800000u, 0x3e800000u, 0x3e800000u, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    return;
}
