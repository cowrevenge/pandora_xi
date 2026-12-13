/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027a880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqQuat_float_math_routine_a_1027a880.h"

void SqQuat_float_math_routine_a(unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
double d1;
    double d2;
    double d4;
    double d9;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
    const double xin0 = xi_st(pnx_st, pnx_top, 0);

    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTRP(unsigned char *, in_ebp * 4u + (uint32_t)(uintptr_t)(self))) + (double)xi_ldf32(XI_PTRP(unsigned char *, in_ebx * 4u + (uint32_t)(uintptr_t)(self)))) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)) / xin0));
    d2 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)) / xin0);
    xi_stf32(XI_PTR(unsigned char *, in_eax + in_esi * 4u), (uint32_t)((float)d1));
    t3 = xi_ld32(pnx_sp0 + (-4));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + in_edi * 4u + in_edx * 0xcu)) + (double)xi_ldf32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + in_edi * 0xcu + in_edx * 4u))) * d2);
    xi_stf32(XI_PTR(unsigned char *, in_eax + in_edi * 4u), (uint32_t)((float)d4));
    t5 = xi_ld32(pnx_sp0 + (-8));
    t6 = xi_ld32(pnx_sp0 + (-12));
    t7 = xi_ld32(pnx_sp0 + (-16));
    t8 = xi_ld32(pnx_sp0 + (-20));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, t3) + (0))) * d2);
    xi_stf32(XI_PTR(unsigned char *, in_eax) + (12), (uint32_t)((float)d9));
    *out_ebx = t5;
    *out_esi = t7;
    *out_edi = t8;
    *out_ebp = t6;
    *out_edx = t3;
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    return;
}
