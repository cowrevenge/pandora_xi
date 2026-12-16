/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008d910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CalcMove_10XiAtelBuffFv_inner_step_1008d910.h"
#include "enDirCli_100dd9d0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t CalcMove_10XiAtelBuffFv_inner_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d11;
    double d12;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (enDirCli(arg1, 0u, arg1, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    d4 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t3;
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * (double)(XI_GLOBAL(uint32_t, 0x1032d3d8u))) * (double)(XI_GLOBAL(uint32_t, 0x1032d6b4u)));
    xi_fpush(pnx_st, pnx_top, d5);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t6 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t7 = machine_edx;
    *out_ecx = arg2;
    *out_edx = t7;
    t8 = (enDirCli(arg2, 0u, arg2, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t9 = in_ecx;
    t10 = machine_edx;
    d11 = xi_fpop(pnx_st, pnx_top);
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 * (double)(XI_GLOBAL(uint32_t, 0x1032d3d8u))) * (double)(XI_GLOBAL(uint32_t, 0x1032d6b4u)));
    xi_fpush(pnx_st, pnx_top, d12);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t13 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    if ((int32_t)(t6 - t13 & 0xfffu) >= 2048)
    {
        eax = t13;
        esi = t6;
        goto L_1008d967;
    }
    eax = t13;
    ecx = t6 - t13 & 0xfffu;
    if ((int32_t)ecx <= 16) goto L_1008d977;
    return (eax & 0xffffff00u) | 1u;
L_1008d967: ;
    if ((int32_t)(eax - esi & 0xfffu) <= 16)
    {
        eax = eax - esi & 0xfffu;
        goto L_1008d977;
    }
    eax = eax - esi & 0xfffu;
    return (eax & 0xffffff00u) | 1u;
L_1008d977: ;
    return eax & 0xffffff00u;
    return eax;
}
