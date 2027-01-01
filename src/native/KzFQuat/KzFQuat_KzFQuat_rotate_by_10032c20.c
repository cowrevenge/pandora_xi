/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10032c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzFQuat_KzFQuat_rotate_by_10032c20.h"
#include "KzFQuat_KzFQuat_mul_10032b50.h"
#include "Quat_SetIdentityChained_10032a40.h"

uint32_t KzFQuat_KzFQuat_rotate_by(struct KzFQuat *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    double d2;
    double d3;
    double d7;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); (Quat_SetIdentityChained((uint32_t)(pnx_sp0_src + (uint32_t)(-32)), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t1 = (*out_edx);
    { pnx_callee_eax = (*out_eax); (Quat_SetIdentityChained((uint32_t)(pnx_sp0_src + (uint32_t)(-48)), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))));
    d2 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, arg2));
    xi_stf32(pnx_sp0 + (-32), (float)((float)d2));
    d3 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 4u));
    xi_stf32(pnx_sp0 + (-28), (float)((float)d3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg2 + 0xcu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t6));
    d7 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 8u));
    xi_stf32(pnx_sp0 + (-24), (float)((float)d7));
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t9 = KzFQuat_KzFQuat_mul(XI_CAST(struct KzFQuat *, (uint32_t)(pnx_sp0_src + (uint32_t)(-48))), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), reg_esi, (pnx_sp0_src - 0x48u), pnx_callee_st, &pnx_callee_top, 0x27fu);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t9))));
    t10 = xi_ld32(XI_PTR(unsigned char *, t9 + 4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, t9 + 8u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, t9 + 0xcu));
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t9))));
    xi_st32(XI_PTR(unsigned char *, arg1 + 4u), (uint32_t)(t10));
    xi_st32(XI_PTR(unsigned char *, arg1 + 8u), (uint32_t)(t11));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0xcu), (uint32_t)(t12));
    *out_edx = t10;
    return arg1;
}
