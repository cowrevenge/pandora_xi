/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031f7ba.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_handle_qnan2_1031f7ba_1031f7ba.h"
#include "free_ctrlfp_1031ff40_1031ff40.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_umatherr_1031fe21_1031fe21.h"

uint32_t free_handle_qnan2_1031f7ba(unsigned char *self, uint32_t arg6, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, double arg_0x8, double arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    free_umatherr_1031fe21(1u, arg1, cow_dlo(d3), cow_dhi(d3), cow_dlo(d2), cow_dhi(d2), cow_dlo(loc_c_d), cow_dhi(loc_c_d), arg6, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    d4 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d4);
    return 0u;
L_1031f7fb: ;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = (free_errno_10319c89((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t5) + (0), (uint32_t)(0x21u));
    pnx_esp = pnx_sp0_src - 0xcu;
    free_ctrlfp_1031ff40(XI_CAST(unsigned char *, t6), arg6, 0xffffu, (pnx_sp0_src - 0x18u), 0xffffu, &pnx_fcw);
    xi_fpush(pnx_st, pnx_top, loc_c_d);
    return 0u;
    return 0u;
}
