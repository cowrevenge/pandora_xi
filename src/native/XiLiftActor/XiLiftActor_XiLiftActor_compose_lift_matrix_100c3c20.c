/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiLiftActor_XiLiftActor_compose_lift_matrix_100c3c20.h"
#include "KzObject_fn_10027d10_10027d10.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Matrix_Copy_100279f0.h"
#include "XiLiftActor_SetLiftMatrix_100c3c80.h"

uint32_t XiLiftActor_XiLiftActor_compose_lift_matrix(struct XiLiftActor *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_eax), pnx_callee_eax); }
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg2));
    *out_edx = t1;
    Matrix_Copy(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), arg2, out_edx);
    t2 = (*out_edx);
    t3 = arg1 * 0x40u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5c8u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t3));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5c8u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5c8u));
    t5 = KzObject_fn_10027d10(XI_CAST(struct KzObject *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), t3, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x50u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    XiLiftActor_SetLiftMatrix(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (*out_eax), (pnx_sp0_src - 0x54u), &reg_ecx, out_edx); t6 = 0u;
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = MathVector_Nop();
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
}
