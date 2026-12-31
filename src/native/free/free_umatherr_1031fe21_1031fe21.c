/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031fe21.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_umatherr_1031fe21_1031fe21.h"
#include "free_ctrlfp_1031ff40_1031ff40.h"
#include "free_get_fname_1031fed1_1031fed1.h"
#include "free_matherr_10324be5_10324be5.h"
#include "free_set_errno_1031fea9_1031fea9.h"

uint32_t free_umatherr_1031fe21(uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_20;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = free_get_fname_1031fed1(arg2, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        loc_20 = t1;
        goto L_1031fe8c;
    }
    edx = t2;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    free_ctrlfp_1031ff40(XI_CAST(unsigned char *, arg2), arg9, 0xffffu, (pnx_sp0_src - 0x34u), 0xffffu, &pnx_fcw);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_ecx = t3;
    *out_edx = t4;
    pnx_esp = pnx_sp0_src - 0x20u;
    t5 = (free_matherr_10324be5(&pnx_callee_eax), pnx_callee_eax);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 != 0u)
    {
        edx = t7;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x34u;
        (free_set_errno_1031fea9(arg1, (pnx_sp0_src - 0x30u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t8 = (*out_edx);
        edx = t8;
    }
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, cow_bits2d(arg7, arg8));
    return eax;
L_1031fe8c: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x28u;
    t9 = free_ctrlfp_1031ff40(XI_CAST(unsigned char *, arg2), arg9, 0xffffu, (pnx_sp0_src - 0x30u), 0xffffu, &pnx_fcw);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    *out_edx = t11;
    pnx_esp = pnx_sp0_src - 0x1cu;
    (free_set_errno_1031fea9(arg1, (pnx_sp0_src - 0x34u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    *out_edx = t12;
    xi_fpush(pnx_st, pnx_top, arg_0x1c);
    return eax;
    return eax;
}
