/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10015120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDB_SetCamera_PA4_f_10015120.h"
#include "Mat4_InvertOrthonormal_100283c0.h"
#include "MathVector_Nop_100279a0.h"
#include "Matrix_Copy_100279f0.h"
#include "matrix44_set_identity_100279b0.h"

void YmDB_SetCamera_PA4_f(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t param_9, uint32_t param_10, uint32_t param_11, uint32_t param_12, uint32_t param_13, uint32_t param_14, uint32_t param_15, uint32_t param_16, uint32_t param_17, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = in_edx;
    t1 = Matrix_Copy(XI_CAST(unsigned char *, param_1 + 0x54u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = eax;
    *out_edx = edx;
    t3 = Matrix_Copy(XI_CAST(unsigned char *, param_1 + 0x94u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_eax = eax;
    t5 = matrix44_set_identity(XI_CAST(uint32_t *, param_1 + 0x114u));
    eax = t5;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    Matrix_Copy(XI_CAST(unsigned char *, param_1 + 0xd4u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), out_edx);
    t6 = (*out_edx);
    edx = t6;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(param_1 + 0x94u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x104u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x108u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x10cu), (uint32_t)(0u));
    *out_eax = 0u;
    *out_edx = edx;
    t7 = Matrix_Copy(XI_CAST(unsigned char *, param_1 + 0x294u), xi_ld32(pnx_sp0 + (-12)), out_edx);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    *out_eax = eax;
    *out_edx = edx;
    t9 = Mat4_InvertOrthonormal(XI_CAST(unsigned char *, param_1 + 0x294u), reg_ebp, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    MathVector_Nop();
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    reg_edi = xi_ld32(pnx_sp0 + (-8));
    return;
}
