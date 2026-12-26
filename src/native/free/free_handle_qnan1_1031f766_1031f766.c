/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031f766.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_handle_qnan1_1031f766_1031f766.h"
#include "free_ctrlfp_1031ff40_1031ff40.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_umatherr_1031fe21_1031fe21.h"

uint32_t free_handle_qnan1_1031f766(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, double arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    double d2;
    double d4;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((XI_GLOBAL(uint32_t, 0x103d3810u)) != 0u) goto L_1031f79b;
    d1 = arg_0x8;
    d2 = arg_0x8;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    free_umatherr_1031fe21(1u, arg1, cow_dlo(d2), cow_dhi(d2), cow_dlo(0.0), cow_dhi(0.0), cow_dlo(d1), cow_dhi(d1), arg4, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t3;
    xi_fpush(pnx_st, pnx_top, d4);
    return 0u;
L_1031f79b: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (free_errno_10319c89((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t5) + (0), (uint32_t)(0x21u));
    *out_edx = t7;
    free_ctrlfp_1031ff40(XI_CAST(unsigned char *, t6), arg4, 0xffffu, (pnx_esp - 0xcu), 0xffffu, &pnx_fcw);
    t8 = (*out_edx);
    *out_edx = t8;
    xi_fpush(pnx_st, pnx_top, arg_0x8);
    return 0u;
    return 0u;
}
