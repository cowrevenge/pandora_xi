/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a8000 */
#define XI_TYPED
#include "XiControlActor_ChangeVectorLengthByDirection_100a8000.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "sceVu0InnerProduct_10027530.h"

uint32_t XiControlActor_ChangeVectorLengthByDirection(struct o_100a8000_0 *self, uintptr_t in_edx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    double d17;
    double d25;
    double d26;
    double d27;
    double d5;
    double d8;
    double d9;
    uint32_t eax;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10024020_16 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t6;
    uintptr_t t7;
    double x0;
    t1 = ((struct o_10024020_16 *)arg_0x4);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = sceVu0InnerProduct((struct o_10003890_v392 *)t1, (struct o_10003890_v392 *)t1, pnx_st, pnx_top, pnx_fcw);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    d5 = xi_fpop(pnx_st, pnx_top);
    arg_0x4 = xi_as_u32((float)((float)xi_fr(pnx_fcw, sqrt(d5))));
    *out_edx = t4;
    YmCameraManager_fn_100274b0((struct o_10003890_v392 *)t1, t2, 0u, pnx_st, pnx_top, pnx_fcw);
    t6 = (*out_edx);
    if (self->f_598 == 2u)
    {
        edx = t6;
        edi = (uintptr_t)t1;
        goto L_100a808e;
    }
    eax = (uint32_t)self->f_598 - 2u;
    edx = t6;
    edi = (uintptr_t)t1;
    if (eax == 1u)
    {
        goto L_100a804c;
    }
    eax = eax - 1u;
    if (eax == 1u)
    {
        goto L_100a808e;
    }
    eax = eax - 1u;
L_100a802f:;
    x0 = (double)xi_as_f32((uint32_t)arg_0x4);
L_100a8033:;
    d25 = xi_fr(pnx_fcw, x0 * ((double)((struct o_10003890_v392 *)edi)->f_0));
    ((struct o_10003890_v392 *)edi)->f_0 = (float)((float)d25);
    d26 = xi_fr(pnx_fcw, x0 * ((double)((struct o_10003890_v392 *)edi)->f_4));
    ((struct o_10003890_v392 *)edi)->f_4 = (float)((float)d26);
    d27 = xi_fr(pnx_fcw, x0 * ((double)((struct o_10003890_v392 *)edi)->f_8));
    ((struct o_10003890_v392 *)edi)->f_8 = (float)((float)d27);
    return eax;
L_100a804c:;
    *out_edx = edx;
    XI_CALL_AT(-8, (uintptr_t)self->f_0->f_1b0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t7 = (*out_edx);
    d8 = xi_fpop(pnx_st, pnx_top);
    d9 = xi_fr(pnx_fcw, d8 * ((double)g_1032b160));
    arg_0x4 = xi_as_u32((float)((float)d9));
    *out_edx = t7;
    {
        pnx_callee_eax = reg_eax;
        t10 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (uint32_t)XiActor_fn_10084350((struct o_10084350_0 *)self, reg_eax, reg_eax, t10);
    t13 = (*out_edx);
    if (((uint8_t)t12) != 0u)
    {
        eax = t12;
        goto L_100a8086;
    }
    edx = t13;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t14 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t15 = (*out_edx);
    t16 = (uint32_t)XiActor_fn_10084370((struct o_10084370_0 *)self, reg_eax, reg_eax, (uintptr_t)self, t14);
    if (((uint8_t)t16) == 0u)
    {
        eax = t16;
        goto L_100a802f;
    }
    eax = t16;
L_100a8086:;
    d17 = (double)xi_as_f32((uint32_t)arg_0x4);
    x0 = xi_fr(pnx_fcw, d17 + d17);
    goto L_100a8033;
L_100a808e:;
    arg_0x4 = 0x3d800000u;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t18 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = (uint32_t)XiActor_fn_10084350((struct o_10084350_0 *)self, reg_eax, reg_eax, t18);
    t21 = (*out_edx);
    if (((uint8_t)t20) != 0u)
    {
        eax = t20;
        goto L_100a80c0;
    }
    edx = t21;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t22 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t23 = (*out_edx);
    t24 = (uint32_t)XiActor_fn_10084370((struct o_10084370_0 *)self, reg_eax, reg_eax, (uintptr_t)self, t22);
    if (((uint8_t)t24) == 0u)
    {
        eax = t24;
        goto L_100a802f;
    }
    eax = t24;
L_100a80c0:;
    x0 = (double)g_1032a3bc;
    goto L_100a8033;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_ChangeVectorLengthByDirection(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a2) XiControlActor_ChangeVectorLengthByDirection((struct o_100a8000_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
