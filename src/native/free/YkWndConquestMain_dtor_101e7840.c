/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e7840 */
#define XI_TYPED
#include "YkWndConquestMain_dtor_101e7840.h"
#include "CTkObject_dtor_10126330.h"

/* not converted yet: ConquestRankingsMenu_close */
#ifdef XI_JUDGE32
#include "ConquestRankingsMenu_close_101e7ed0.h"
#ifdef XI_STACK
#define ConquestRankingsMenu_close(sp, a0, a2) (ConquestRankingsMenu_close)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2))
#else
#define ConquestRankingsMenu_close(sp, a0, a2) (ConquestRankingsMenu_close)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2))
#endif
#else
extern void ConquestRankingsMenu_close(uintptr_t, uintptr_t *);
#define ConquestRankingsMenu_close(sp, ...) (ConquestRankingsMenu_close)(__VA_ARGS__)
#endif
void YkWndConquestMain_dtor(struct o_101e7840_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = (uint32_t)(*out_eax);
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t *t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t *t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t *t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t *t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t *t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t *t3;
    uint32_t *t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t *t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t *t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t *t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t5;
    uint32_t *t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t *t9;
    self->f_0 = (struct o_100611e0_v39 *)c_10339bc0;
    *out_edx = in_edx;
    t1 = (ConquestRankingsMenu_close(-12, (uint32_t)eax, out_edx), 0u);
    t2 = (*out_edx);
    if (g_10663650 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        ecx = (uintptr_t)g_10663650;
        edx = t2;
        *out_eax = (uintptr_t)(*((uint32_t **)ecx));
        *out_edx = edx;
        t3 = *((uint32_t **)ecx);
        t4 = XI_CALL_AT(-8, (uintptr_t)(*t3), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t5 = (*out_edx);
        g_10663650 = 0;
        eax = t4;
        edx = t5;
    }
    if (g_1066364c != 0)
    {
        ecx = (uintptr_t)g_1066364c;
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((uint32_t **)ecx));
        t6 = *((uint32_t **)ecx);
        t7 = XI_CALL_AT(-8, (uintptr_t)(*t6), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t8 = (*out_edx);
        g_1066364c = 0;
        eax = t7;
        edx = t8;
    }
    if (g_10663654 != 0)
    {
        ecx = (uintptr_t)g_10663654;
        *out_eax = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        *out_edx = edx;
        t9 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t10 = XI_CALL_AT(-8, (uintptr_t)(*t9), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t11 = (*out_edx);
        g_10663654 = 0;
        eax = t10;
        edx = t11;
    }
    if (g_10663658 != 0)
    {
        ecx = (uintptr_t)g_10663658;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101e7840_v32 *)ecx)->f_0;
        t12 = ((struct o_101e7840_v32 *)ecx)->f_0;
        t13 = XI_CALL_AT(-8, (uintptr_t)(*t12), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101e7840_v32 *)ecx), (uintptr_t)1u);
        t14 = (*out_edx);
        g_10663658 = 0;
        eax = t13;
        edx = t14;
    }
    if (g_1066365c != 0)
    {
        ecx = (uintptr_t)g_1066365c;
        *out_eax = (uintptr_t)((struct o_101e7840_v39 *)ecx)->f_0;
        *out_edx = edx;
        t15 = ((struct o_101e7840_v39 *)ecx)->f_0;
        t16 = XI_CALL_AT(-8, (uintptr_t)(*t15), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101e7840_v39 *)ecx), (uintptr_t)1u);
        t17 = (*out_edx);
        g_1066365c = 0;
        eax = t16;
        edx = t17;
    }
    if (g_10663660 != 0)
    {
        ecx = (uintptr_t)g_10663660;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        t18 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t19 = XI_CALL_AT(-8, (uintptr_t)(*t18), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t20 = (*out_edx);
        g_10663660 = 0;
        eax = t19;
        edx = t20;
    }
    if (g_10663664 != 0)
    {
        ecx = (uintptr_t)g_10663664;
        *out_eax = (uintptr_t)((struct o_101e7840_v32 *)ecx)->f_0;
        *out_edx = edx;
        t21 = ((struct o_101e7840_v32 *)ecx)->f_0;
        t22 = XI_CALL_AT(-8, (uintptr_t)(*t21), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101e7840_v32 *)ecx), (uintptr_t)1u);
        t23 = (*out_edx);
        g_10663664 = 0;
        eax = t22;
        edx = t23;
    }
    if (g_10663668 != 0)
    {
        ecx = (uintptr_t)g_10663668;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101e7840_v64 *)ecx)->f_0;
        t24 = ((struct o_101e7840_v64 *)ecx)->f_0;
        t25 = XI_CALL_AT(-8, (uintptr_t)(*t24), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101e7840_v64 *)ecx), (uintptr_t)1u);
        t26 = (*out_edx);
        g_10663668 = 0;
        eax = t25;
        edx = t26;
    }
    if (g_1066366c != 0)
    {
        ecx = (uintptr_t)g_1066366c;
        *out_eax = (uintptr_t)((struct o_101e7840_v71 *)ecx)->f_0;
        *out_edx = edx;
        t27 = ((struct o_101e7840_v71 *)ecx)->f_0;
        t28 = XI_CALL_AT(-8, (uintptr_t)(*t27), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101e7840_v71 *)ecx), (uintptr_t)1u);
        t29 = (*out_edx);
        g_1066366c = 0;
        eax = t28;
        edx = t29;
    }
    if (g_10663670 != 0)
    {
        ecx = (uintptr_t)g_10663670;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        t30 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t31 = XI_CALL_AT(-8, (uintptr_t)(*t30), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t32 = (*out_edx);
        g_10663670 = 0;
        eax = t31;
        edx = t32;
    }
    if (g_10663674 != 0)
    {
        ecx = (uintptr_t)g_10663674;
        *out_eax = (uintptr_t)((struct o_101e7840_v86 *)ecx)->f_0;
        *out_edx = edx;
        t33 = ((struct o_101e7840_v86 *)ecx)->f_0;
        t34 = XI_CALL_AT(-8, (uintptr_t)(*t33), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101e7840_v86 *)ecx), (uintptr_t)1u);
        t35 = (*out_edx);
        g_10663674 = 0;
        eax = t34;
        edx = t35;
    }
    if (g_10663678 != 0)
    {
        ecx = (uintptr_t)g_10663678;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101e7840_v95 *)ecx)->f_0;
        t36 = ((struct o_101e7840_v95 *)ecx)->f_0;
        t37 = XI_CALL_AT(-8, (uintptr_t)(*t36), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101e7840_v95 *)ecx), (uintptr_t)1u);
        t38 = (*out_edx);
        g_10663678 = 0;
        eax = t37;
        edx = t38;
    }
    if (g_1066367c != 0)
    {
        ecx = (uintptr_t)g_1066367c;
        *out_eax = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        *out_edx = edx;
        t39 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t40 = XI_CALL_AT(-8, (uintptr_t)(*t39), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t41 = (*out_edx);
        g_1066367c = 0;
        eax = t40;
        edx = t41;
    }
    self->f_0 = (struct o_100611e0_v39 *)c_10333360;
    *out_edx = edx;
    CTkObject_dtor();
    return;
    return;
}

#undef ConquestRankingsMenu_close

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestMain_dtor(a0, a1, a2, a3, a4) (XI_SP(a2) YkWndConquestMain_dtor((struct o_101e7840_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
