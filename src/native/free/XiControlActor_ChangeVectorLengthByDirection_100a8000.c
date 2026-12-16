/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a8000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_ChangeVectorLengthByDirection_100a8000.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "sceVu0InnerProduct_10027530.h"

void XiControlActor_ChangeVectorLengthByDirection(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d17;
    double d25;
    double d26;
    double d27;
    double d5;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    double x0;
    t1 = arg_0x4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = sceVu0InnerProduct(t1, t1, &pnx_callee_st, &pnx_callee_top, 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    d5 = xi_fpop(pnx_st, pnx_top);
    arg_0x4 = xi_as_u32((float)((float)xi_fr(pnx_fcw, sqrt(d5))));
    *out_edx = t4;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    (YmCameraManager_fn_100274b0(t1, t2, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t6 = machine_edx;
    if (xi_ld32(self + (1432)) == 2u)
    {
        edx = t6;
        edi = t1;
        goto L_100a808e;
    }
    eax = xi_ld32(self + (1432)) - 2u;
    edx = t6;
    edi = t1;
    if (eax == 1u) goto L_100a804c;
    eax = eax - 1u;
    if (eax == 1u) goto L_100a808e;
    eax = eax - 1u;
L_100a802f: ;
    x0 = (double)xi_as_f32(arg_0x4);
L_100a8033: ;
    d25 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((float)d25));
    d26 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)));
    xi_stf32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)((float)d26));
    d27 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (8)));
    xi_stf32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)((float)d27));
    return;
L_100a804c: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (432))))((uint32_t)(uintptr_t)(self));
    t7 = machine_edx;
    d8 = xi_fpop(pnx_st, pnx_top);
    d9 = xi_fr(pnx_fcw, d8 * (double)(XI_GLOBAL(uint32_t, 0x1032b160u)));
    arg_0x4 = xi_as_u32((float)((float)d9));
    *out_edx = t7;
    t10 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t11 = machine_edx;
    *out_edx = t11;
    t12 = (uint32_t)(uintptr_t)(XiActor_fn_10084350((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t10, eax, t10));
    t13 = machine_edx;
    if ((uint8_t)t12 != 0u)
    {
        eax = t12;
        goto L_100a8086;
    }
    edx = t13;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t14 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t15 = machine_edx;
    t16 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t14, eax, (uint32_t)(uintptr_t)(self), t14));
    if ((uint8_t)t16 == 0u)
    {
        eax = t16;
        goto L_100a802f;
    }
    eax = t16;
L_100a8086: ;
    d17 = (double)xi_as_f32(arg_0x4);
    x0 = xi_fr(pnx_fcw, d17 + d17);
    goto L_100a8033;
L_100a808e: ;
    arg_0x4 = (uint32_t)(0x3d800000u);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t18 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t19 = machine_edx;
    *out_edx = t19;
    t20 = (uint32_t)(uintptr_t)(XiActor_fn_10084350((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t18, eax, t18));
    t21 = machine_edx;
    if ((uint8_t)t20 != 0u)
    {
        eax = t20;
        goto L_100a80c0;
    }
    edx = t21;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t22 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t23 = machine_edx;
    t24 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t22, eax, (uint32_t)(uintptr_t)(self), t22));
    if ((uint8_t)t24 == 0u)
    {
        eax = t24;
        goto L_100a802f;
    }
    eax = t24;
L_100a80c0: ;
    x0 = (double)(XI_GLOBAL(uint32_t, 0x1032a3bcu));
    goto L_100a8033;
}
