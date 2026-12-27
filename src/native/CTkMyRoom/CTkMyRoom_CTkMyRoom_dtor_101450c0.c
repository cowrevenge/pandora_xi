/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101450c0 */
#define XI_TYPED
#include "CTkMyRoom_CTkMyRoom_dtor_101450c0.h"
#include "CTkObject_dtor_10126330.h"

void CTkMyRoom_CTkMyRoom_dtor(struct o_101450c0_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t *t1;
    struct o_101450c0_v28 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t *t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t *t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t3;
    uint32_t *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t *t7;
    uintptr_t t8;
    uintptr_t t9;
    self->a_0[0].f_0 = (uintptr_t)c_10334470;
    if (g_105782bc == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_105782bc;
        *out_eax = (uintptr_t)((struct o_101450c0_v2 *)ecx)->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_101450c0_v2 *)ecx)->f_0;
        t2 = XI_CALL_AT(0, (uintptr_t)(*t1), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v2 *)ecx), (uintptr_t)1u);
        t3 = (uint32_t)(*out_edx);
        g_105782bc = 0;
        eax = t2;
        edx = t3;
    }
    if (g_105782c0 != 0)
    {
        ecx = (uintptr_t)g_105782c0;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101450c0_v10 *)ecx)->f_0;
        t4 = ((struct o_101450c0_v10 *)ecx)->f_0;
        t5 = XI_CALL_AT(-8, (uintptr_t)(*t4), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v10 *)ecx), (uintptr_t)1u);
        t6 = (*out_edx);
        g_105782c0 = 0;
        eax = t5;
        edx = t6;
    }
    if (g_105782c4 != 0)
    {
        ecx = (uintptr_t)g_105782c4;
        *out_eax = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        *out_edx = edx;
        t7 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t8 = XI_CALL_AT(-8, (uintptr_t)(*t7), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t9 = (*out_edx);
        g_105782c4 = 0;
        eax = t8;
        edx = t9;
    }
    if (g_105782b8 != 0)
    {
        ecx = (uintptr_t)g_105782b8;
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((struct o_101450c0_v28 **)ecx));
        t10 = *((struct o_101450c0_v28 **)ecx);
        t11 = XI_CALL_AT(-8, (uintptr_t)t10->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v28 **)ecx), (uintptr_t)1u);
        t12 = (*out_edx);
        g_105782b8 = 0;
        eax = t11;
        edx = t12;
    }
    if (g_105782c8 != 0)
    {
        ecx = (uintptr_t)g_105782c8;
        *out_eax = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        *out_edx = edx;
        t13 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t14 = XI_CALL_AT(-8, (uintptr_t)(*t13), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t15 = (*out_edx);
        g_105782c8 = 0;
        eax = t14;
        edx = t15;
    }
    if (g_105782cc != 0)
    {
        ecx = (uintptr_t)g_105782cc;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        t16 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t17 = XI_CALL_AT(-8, (uintptr_t)(*t16), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t18 = (*out_edx);
        g_105782cc = 0;
        eax = t17;
        edx = t18;
    }
    if (g_105782d0 != 0)
    {
        ecx = (uintptr_t)g_105782d0;
        *out_eax = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        *out_edx = edx;
        t19 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t20 = XI_CALL_AT(-8, (uintptr_t)(*t19), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t21 = (*out_edx);
        g_105782d0 = 0;
        eax = t20;
        edx = t21;
    }
    self->a_0[0].f_0 = (uintptr_t)c_10333360;
    *out_edx = edx;
    CTkObject_dtor();
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMyRoom_CTkMyRoom_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CTkMyRoom_CTkMyRoom_dtor((struct o_101450c0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
