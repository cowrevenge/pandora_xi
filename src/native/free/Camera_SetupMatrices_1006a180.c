/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a180 */
#define XI_TYPED
#include "Camera_SetupMatrices_1006a180.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#include "Processor_ApplyPair_1006ad50.h"

void Camera_SetupMatrices(struct o_1006a180_0 *self, uint32_t in_df, uint32_t in_edi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    double d1;
    double d18;
    double d2;
    double d22;
    double d3;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_1000a3b0_v4 *t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_1000a3b0_v12 *t19;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)self->f_dc8, 2u, (uintptr_t)(&self->a_910[9]), in_df);
    esi = (uintptr_t)(&self->a_910[9]);
    edi = (uintptr_t)(&self->a_910[10]);
    ecx = 0x10u;
    while (ecx)
    {
        *((uintptr_t *)edi) = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    self->a_910[10].f_30 = 0u;
    self->a_910[10].f_34 = 0u;
    self->a_910[10].f_38 = 0u;
    self->a_910[10].f_3c = 0x3f800000u;
    d1 = (double)self->a_910[9].f_8;
    self->f_db4 = (float)((float)(-d1));
    d2 = (double)self->a_910[9].f_18;
    self->f_db8 = (float)((float)(-d2));
    d3 = (double)self->a_910[9].f_28;
    esi = (uintptr_t)(&self->a_910[9]);
    edi = (uintptr_t)(&self->f_d50);
    ecx = 0x10u;
    while (ecx)
    {
        *((uintptr_t *)edi) = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    self->f_d50 = 0x3f800000u;
    self->f_dbc = (float)((float)(-d3));
    esi = (uintptr_t)(&self->a_910[9]);
    edi = (uintptr_t)(&self->p_d10);
    ecx = 0x10u;
    while (ecx)
    {
        *((uintptr_t *)edi) = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    self->f_d54 = 0u;
    self->f_d58 = 0u;
    self->f_d70 = 0u;
    self->f_d74 = 0u;
    self->f_d78 = 0x3f800000u;
    self->f_d20 = 0u;
    self->f_d24 = 0x3f800000u;
    self->f_d28 = 0u;
    self->f_d14 = 0u;
    self->f_d34 = 0u;
    *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t4 = g_1047cf7c;
    t5 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    XI_CALL_AT(-16, (uintptr_t)((struct o_100364e0_v203 *)t5)->a_0[0].f_24_4, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 3u, (uintptr_t)(&self->a_910[12]), (uintptr_t)(&self->p_d10), (uintptr_t)(&self->f_d50));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_eax = (uintptr_t)(&self->a_910[13]);
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = t7;
        t8 = (Processor_ApplyPair((uintptr_t)(&self->a_910[13]), (uintptr_t)(&self->a_910[12]), reg_esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t9 = (*out_edx);
    *out_ecx = (uintptr_t)(&self->a_910[11]);
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = t9;
        (Processor_ApplyPair((uintptr_t)(&self->a_910[11]), (uintptr_t)(&self->a_910[9]), reg_esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    *out_ecx = t10;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = (uintptr_t)(&self->a_910[14]);
        (Processor_ApplyPair((uintptr_t)(&self->a_910[14]), (uintptr_t)(&self->p_d10), reg_esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_eax = (uintptr_t)(&self->a_910[15]);
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = t12;
        t13 = (Processor_ApplyPair((uintptr_t)(&self->a_910[15]), (uintptr_t)(&self->f_d50), reg_esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = (CAcc_fn_10009e00((struct o_10009e00_0 *)self->f_dc8, &pnx_callee_eax), ((struct o_1000a3b0_v4 *)pnx_callee_eax));
    t16 = (*out_edx);
    t17 = self->f_dc8;
    d18 = xi_fr(pnx_fcw, ((double)((int32_t)t15->f_8)) * ((double)g_10329a08));
    self->f_dc0 = (float)((float)d18);
    *out_edx = t16;
    t19 = (CAcc_fn_10009e00((struct o_10009e00_0 *)t17, &pnx_callee_eax), ((struct o_1000a3b0_v12 *)pnx_callee_eax));
    t20 = (*out_edx);
    t21 = self->f_dc8;
    d22 = xi_fr(pnx_fcw, ((double)((int32_t)t19->f_c)) * ((double)g_10329a08));
    self->f_dc4 = (float)((float)d22);
    KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)t21, 3u, (uintptr_t)(&self->a_910[8]), in_df);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Camera_SetupMatrices(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a3) Camera_SetupMatrices((struct o_1006a180_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
