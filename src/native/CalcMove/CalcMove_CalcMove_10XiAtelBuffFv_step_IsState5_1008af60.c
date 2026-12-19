/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008af60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CalcMove_CalcMove_10XiAtelBuffFv_step_IsState5_1008af60.h"
#include "CalcMove_fn_10095680_10095680.h"
#include "CalcMove_fn_100956a0_100956a0.h"
#include "enDirCli_100dd9d0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CalcMove_CalcMove_10XiAtelBuffFv_step_IsState5(struct CalcMove *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d15;
    double d16;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (((self->field_0x120) >> 8u & 2u) == 0u) goto L_1008b04c;
    if ((self->field_0x124) >> 0x11u & 1u) goto L_1008b04c;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = CalcMove_fn_10095680(XI_PTRP(struct CalcMove *, self), 0xffu);
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u) goto L_1008b04c;
    edx = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = CalcMove_fn_100956a0(XI_PTRP(struct CalcMove *, self), 0xffu);
    t4 = (*out_edx);
    if ((uint8_t)t3 != 0u) goto L_1008b04c;
    eax = t3;
    edx = t4;
    if ((self->field_0x1bd) != 0u) goto L_1008b04c;
    eax = (eax & 0xffffff00u) | (self->field_0x1bd);
    *out_ecx = arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = (enDirCli(arg1, 0u, arg1, pnx_st, pnx_top, 0u), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    d8 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t6;
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * (double)(XI_GLOBAL(float, 0x1032d3d8u))) * (double)(XI_GLOBAL(float, 0x1032d6b4u)));
    xi_fpush(pnx_st, pnx_top, d9);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t10 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    *out_ecx = t11;
    *out_edx = arg2;
    t12 = (enDirCli(arg2, 0u, arg2, pnx_st, pnx_top, 0u), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    d15 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t14;
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d15 * (double)(XI_GLOBAL(float, 0x1032d3d8u))) * (double)(XI_GLOBAL(float, 0x1032d6b4u)));
    xi_fpush(pnx_st, pnx_top, d16);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t17 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    if ((int32_t)(t10 - t17 & 0xfffu) >= 2048)
    {
        eax = t17;
        esi = t10;
        goto L_1008b028;
    }
    ecx = t10 - t17 & 0xfffu;
    edx = t18;
    if ((int32_t)ecx <= 512) goto L_1008b04c;
    t19 = ((uint32_t)(uintptr_t)self->field_0xa0);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19) + (0))) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t19), 0x306c7440u, (uint32_t)(uintptr_t)(t19), 0u);
    return;
L_1008b028: ;
    if ((int32_t)(eax - esi & 0xfffu) > 512)
    {
        eax = eax - esi & 0xfffu;
        t20 = ((uint32_t)(uintptr_t)self->field_0xa0);
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t20) + (0))) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t20), 0x30727440u, (uint32_t)(uintptr_t)(t20), 0u);
    }
L_1008b04c: ;
    return;
}
