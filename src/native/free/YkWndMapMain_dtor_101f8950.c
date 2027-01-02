/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f8950 */
#define XI_TYPED
#include "YkWndMapMain_dtor_101f8950.h"
#include "CTkObject_dtor_10126330.h"
#include "YkWndMapMain_Close_101fa420.h"

void YkWndMapMain_dtor(struct o_101f8950_0 *self, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_100013c0_t3 *t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_100013c0_t3 *t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_101f8950_v53 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_100013c0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_100013c0_t3 *t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_100013c0_t3 *t9;
    self->f_0 = (struct o_100030c0_v5 *)c_1033a8b8;
    *out_edx = in_edx;
    t1 = ((XI_AT(-16) YkWndMapMain_Close((struct o_101fa420_0 *)self, in_eax, (*out_edx), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    if (g_10663884 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        ecx = (uintptr_t)g_10663884;
        edx = t2;
        *out_eax = (uintptr_t)((struct o_101f8950_v11 *)ecx)->f_0;
        *out_edx = edx;
        t3 = ((struct o_101f8950_v11 *)ecx)->f_0;
        t4 = XI_CALL_AT(-8, (uintptr_t)t3->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101f8950_v11 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t5 = (*out_edx);
        g_10663884 = 0;
        eax = t4;
        edx = t5;
    }
    if (g_1066388c != 0)
    {
        ecx = g_1066388c;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_10123060_v9 *)ecx)->f_0;
        t6 = ((struct o_10123060_v9 *)ecx)->f_0;
        t7 = XI_CALL_AT(-8, (uintptr_t)t6->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t8 = (*out_edx);
        g_1066388c = 0u;
        eax = t7;
        edx = t8;
    }
    if (g_10663890 != 0)
    {
        ecx = g_10663890;
        *out_eax = (uintptr_t)((struct o_101d1e90_v114 *)ecx)->f_0;
        *out_edx = edx;
        t9 = ((struct o_101d1e90_v114 *)ecx)->f_0;
        t10 = XI_CALL_AT(-8, (uintptr_t)t9->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t11 = (*out_edx);
        g_10663890 = 0u;
        eax = t10;
        edx = t11;
    }
    if (g_10663894 != 0)
    {
        ecx = g_10663894;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101f8950_v35 *)ecx)->f_0;
        t12 = ((struct o_101f8950_v35 *)ecx)->f_0;
        t13 = XI_CALL_AT(-8, (uintptr_t)t12->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t14 = (*out_edx);
        g_10663894 = 0u;
        eax = t13;
        edx = t14;
    }
    if (g_10663898 != 0)
    {
        ecx = (uintptr_t)g_10663898;
        *out_eax = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
        *out_edx = edx;
        t15 = ((struct o_100013c0_v109 *)ecx)->f_0;
        t16 = XI_CALL_AT(-8, (uintptr_t)t15->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t17 = (*out_edx);
        g_10663898 = 0;
        eax = t16;
        edx = t17;
    }
    if (g_1066389c != 0)
    {
        ecx = g_1066389c;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101f8950_v51 *)ecx)->f_0;
        t18 = ((struct o_101f8950_v51 *)ecx)->f_0;
        t19 = XI_CALL_AT(-8, (uintptr_t)t18->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t20 = (*out_edx);
        g_1066389c = 0u;
        eax = t19;
        edx = t20;
    }
    self->f_0 = (struct o_100030c0_v5 *)c_10333360;
    *out_edx = edx;
    *out_eax = CTkObject_dtor();
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YkWndMapMain_dtor((struct o_101f8950_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
