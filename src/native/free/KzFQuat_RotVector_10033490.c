/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10033490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzFQuat_RotVector_10033490.h"
#include "KzFQuat_KzFQuat_mul_10032b50.h"
#include "KzFQuat_inverse_10032e10.h"
#include "Quat_SetIdentityChained_10032a40.h"

void KzFQuat_RotVector(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[172];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 132;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-104), xi_ld32(pnx_sp0 + (-84)));
    (Quat_SetIdentityChained((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    *out_edx = t1;
    (Quat_SetIdentityChained((uint32_t)(uintptr_t)(pnx_sp0 + (-48)), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    (Quat_SetIdentityChained((uint32_t)(uintptr_t)(pnx_sp0 + (-80)), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(self + (0))));
    t3 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t3));
    t4 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(self + (0))));
    t5 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
    (KzFQuat_inverse(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)))), 0u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-80), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-92)));
    t8 = (KzFQuat_KzFQuat_mul(XI_CAST(struct KzFQuat *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), in_esi, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-84)));
    t10 = (KzFQuat_KzFQuat_mul(XI_CAST(struct KzFQuat *, t8), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), in_esi, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-80), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))));
    t11 = xi_ld32(XI_PTR(unsigned char *, t10) + (4));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, t10) + (8));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, t10) + (12));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (float)((float)cow_bits2f(t14)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t11));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t13));
    return;
}
