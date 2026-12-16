/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameMoonPerGet_10103ba0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t ntGameMoonPerGet(uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d5;
    uint32_t eax;
    uint32_t edx;
    int64_t q1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    double x0;
    q1 = (uint64_t)cow_mulu(0x2f684bdbu, arg_0x4);
    t2 = arg_0x4;
    t3 = xi_divu((cow_qhi(q1) + ((t2 - cow_qhi(q1)) >> 1u)) >> 0xbu, 0x54u);
    t4 = xi_modu((cow_qhi(q1) + ((t2 - cow_qhi(q1)) >> 1u)) >> 0xbu, 0x54u);
    arg_0x4 = (uint32_t)(t4 - 4u);
    d5 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x10331ce8u)));
    if (!(d5 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (t4 - 4u & 0xffff0000u) | (uint16_t)xi_fsw(d5, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        edx = t4;
        x0 = d5;
        x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    }
    else
    {
        eax = (t4 - 4u & 0xffff0000u) | (uint16_t)xi_fsw(d5, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        edx = t4;
        x0 = d5;
        x0 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    }
    if ((int32_t)edx >= 4) goto L_10103bf7;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, -x0);
    return free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
L_10103bf7: ;
    if ((int32_t)edx > 46) goto L_10103c01;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
L_10103c01: ;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t6 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t7 = in_edx;
    *out_edx = t7;
    return 0xc8u - t6;
    return eax;
}
