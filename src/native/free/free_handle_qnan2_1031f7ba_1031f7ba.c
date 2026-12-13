/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031f7ba.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_handle_qnan2_1031f7ba_1031f7ba.h"
#include "free_ctrlfp_1031ff40_1031ff40.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_umatherr_1031fe21_1031fe21.h"

uint32_t free_handle_qnan2_1031f7ba(unsigned char *self, uint32_t arg6, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double arg_0x8, double arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_fcw = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d3;
    double d4;
    double loc_c_d;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    d1 = xi_fr(pnx_fcw, arg_0x8 + arg_0x10);
    if ((XI_GLOBAL(uint32_t, 0x103d3810u)) != 0u)
    {
        loc_c_d = d1;
        goto L_1031f7fb;
    }
    loc_c_d = d1;
    d2 = arg_0x10;
    d3 = arg_0x8;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    free_umatherr_1031fe21(1u, arg1, cow_dlo(d3), cow_dhi(d3), cow_dlo(d2), cow_dhi(d2), cow_dlo(loc_c_d), cow_dhi(loc_c_d), arg6, cow_dlo(loc_c_d), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d4);
    return 0u;
L_1031f7fb: ;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t5 = (uint32_t)(uintptr_t)((free_errno_10319c89(0u, (uint32_t)(uintptr_t)(self), in_edx, &pnx_callee_eax), 0u));
    t6 = in_ecx;
    t7 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, t5) + (0), (uint32_t)(0x21u));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    free_ctrlfp_1031ff40(XI_CAST(unsigned char *, t6), arg6, 0xffffu, 0xffffu, &pnx_callee_fcw);
    xi_fpush(pnx_st, pnx_top, loc_c_d);
    return 0u;
    return 0u;
}
