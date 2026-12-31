/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10272ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_global_state_routine_10272ad0.h"
#include "sqxfXformTD_Update_1026e210.h"

void StAvatar_global_state_routine(uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg_0x4 != 0xffffffffu)
    {
        esi = arg_0x4;
    }
    else
    {
        esi = (XI_GLOBAL(uint32_t, 0x1099b0f4u));
    }
    if ((int32_t)esi >= (int32_t)(XI_GLOBAL(uint32_t, 0x1099b1b0u)))
    {
        ecx = 0x1099b33cu + esi * 0x7cu;
        edx = esi * 0x34u;
        goto L_10272b7b;
    }
    eax = esi * 0x7cu;
    ecx = 0x1099b33cu + esi * 0x7cu;
    edx = esi * 0x34u;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1099b6b8u + edx));
    arg_0x4 = (uint32_t)(ecx);
    xi_st32(XI_PTR(unsigned char *, 0x1099b1e8u + edx), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x1099b6b4u + edx));
    xi_st32(XI_PTR(unsigned char *, 0x1099b1e4u + edx), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x1099b6bcu + edx));
    xi_st32(XI_PTR(unsigned char *, 0x1099b1ecu + edx), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x1099b868u + eax));
    xi_st32(XI_PTR(unsigned char *, ecx) + (92), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, 0x1099b86cu + eax));
    xi_st32(XI_PTR(unsigned char *, ecx) + (96), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x1099b870u + eax));
    xi_st32(XI_PTR(unsigned char *, ecx) + (100), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x1099b874u + eax));
    xi_st32(XI_PTR(unsigned char *, ecx) + (104), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, 0x1099b878u + eax));
    xi_st32(XI_PTR(unsigned char *, ecx) + (108), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, 0x1099b87cu + eax));
    xi_st32(XI_PTR(unsigned char *, ecx) + (112), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, 0x1099b880u + eax));
    xi_st32(XI_PTR(unsigned char *, ecx) + (116), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, 0x1099b884u + eax));
    xi_st32(XI_PTR(unsigned char *, ecx) + (120), (uint32_t)(t11));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t10;
    sqxfXformTD_Update(ecx, esi, pnx_esp, pnx_callee_st, &pnx_callee_top, 0u); return;
L_10272b7b: ;
    xi_st32(XI_PTR(unsigned char *, 0x1099b1e8u + edx), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, 0x1099b1e4u + edx), (uint32_t)(0x42200000u));
    xi_st32(XI_PTR(unsigned char *, 0x1099b1ecu + edx), (uint32_t)(0x49212200u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (92), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (96), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (100), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (120), (uint32_t)(0x44480000u));
    arg_0x4 = (uint32_t)(ecx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    sqxfXformTD_Update(ecx, esi, pnx_esp, pnx_callee_st, &pnx_callee_top, 0u); return;
}
