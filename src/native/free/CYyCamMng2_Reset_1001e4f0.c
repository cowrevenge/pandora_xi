/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e4f0 */
#define XI_TYPED
#include "CYyCamMng2_Reset_1001e4f0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "Vec3_Set_10026e50.h"
#include "YmDB_SetProjection_10015290.h"

uintptr_t CYyCamMng2_Reset(struct o_1001e4f0_0 *self, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    double d9;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->a_0[17]), (struct o_10026eb0_1 *)(&g_1035122c), &pnx_callee_eax, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (uint32_t)(YmDB_SetProjection(0x43af0000u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->a_0[20]), (struct o_10026eb0_1 *)(&self->a_0[17]), &pnx_callee_eax, out_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    d9 = xi_fr(pnx_fcw, ((double)self->f_58) + ((double)g_1032961c));
    self->f_58 = (float)((float)d9);
    self->f_5c = 0u;
    *out_eax = (uintptr_t)(&self->a_8c[7]);
    *out_edx = t8;
    t10 = Vec3_Set((struct o_10026e50_0 *)(&self->a_8c[7]), 0u, 0xbf800000u, 0u);
    t11 = (*out_edx);
    *out_ecx = (uintptr_t)(&self->a_60[3]);
    t12 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->a_60[3]), (struct o_10026eb0_1 *)(&self->a_0[20]), &pnx_callee_eax, out_edx);
    t13 = (*out_ecx);
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->a_60[0]), (struct o_10026eb0_1 *)(&self->a_0[17]), &pnx_callee_eax, out_edx);
    t14 = self->f_5c;
    self->f_78 = t14;
    self->f_84 = 0u;
    self->f_80 = 0u;
    self->f_7c = 0u;
    self->f_88_1 = (uint8_t)0u;
    self->f_89_1 = (uint8_t)0u;
    self->f_8a_1 = (uint8_t)0u;
    self->f_f4_1 = (uint8_t)0u;
    return t14;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyCamMng2_Reset(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)CYyCamMng2_Reset((struct o_1001e4f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
