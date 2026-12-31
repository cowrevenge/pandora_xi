/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b3b0 */
#define XI_TYPED
#include "YmTask_YmTask_ctor_step_release_owned_object_1006b3b0.h"
#include "YmTask_ctor_step_release_owned_object_inner_step_a_1006b0e0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: YmTask_ctor_step_release_owned_object_step_thunk_1002c8b0 */
#ifdef XI_JUDGE32
#include "YmTask_ctor_step_release_owned_object_step_thunk_1002c8b0_10044490.h"
#ifdef XI_STACK
#define YmTask_ctor_step_release_owned_object_step_thunk_1002c8b0(sp, a0, a1, a3, a4, a5) (YmTask_ctor_step_release_owned_object_step_thunk_1002c8b0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define YmTask_ctor_step_release_owned_object_step_thunk_1002c8b0(sp, a0, a1, a3, a4, a5) (YmTask_ctor_step_release_owned_object_step_thunk_1002c8b0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void YmTask_ctor_step_release_owned_object_step_thunk_1002c8b0(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmTask_ctor_step_release_owned_object_step_thunk_1002c8b0(sp, ...) (YmTask_ctor_step_release_owned_object_step_thunk_1002c8b0)(__VA_ARGS__)
#endif
/* not converted yet: YmElem_release_owned_object */
#ifdef XI_JUDGE32
#include "YmElem_release_owned_object_1006c270.h"
#define YmElem_release_owned_object(a0, a1, a2, a3, a4) (YmElem_release_owned_object)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void YmElem_release_owned_object(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YmTask_ctor_step_release_owned_object_inner_step */
#ifdef XI_JUDGE32
#include "YmTask_ctor_step_release_owned_object_inner_step_10075490.h"
#ifdef XI_STACK
#define YmTask_ctor_step_release_owned_object_inner_step(sp, a0, a2, a3) (YmTask_ctor_step_release_owned_object_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define YmTask_ctor_step_release_owned_object_inner_step(sp, a0, a2, a3) (YmTask_ctor_step_release_owned_object_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void YmTask_ctor_step_release_owned_object_inner_step(uintptr_t, uintptr_t *, uintptr_t *);
#define YmTask_ctor_step_release_owned_object_inner_step(sp, ...) (YmTask_ctor_step_release_owned_object_inner_step)(__VA_ARGS__)
#endif
void YmTask_YmTask_ctor_step_release_owned_object(uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10001cc0_1 *t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_10001cc0_1 *t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    struct o_10001cc0_1 *t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_10001cc0_1 *t9;
    if (g_1047c008 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        esi = (uintptr_t)g_1047c008;
        *out_eax = in_eax;
        t1 = (YmElem_release_owned_object((uintptr_t)((struct o_1006b3b0_v4 *)esi), eax, (uintptr_t)((struct o_1006b3b0_v4 *)esi), out_eax, out_ecx), (*out_eax));
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        *out_edx = t3;
        t4 = (XI_AT(-16) operator_delete((uintptr_t)((struct o_1006b3b0_v4 *)esi), out_eax, out_ecx));
        t5 = (uint32_t)(*out_edx);
        g_1047c008 = 0;
        eax = t4;
        edx = t5;
    }
    if (g_1047bc94 != 0)
    {
        ecx = (uintptr_t)g_1047bc94;
        *out_eax = (uintptr_t)((struct o_100480d0_v2 *)ecx)->f_0;
        *out_edx = (uint32_t)edx;
        t6 = ((struct o_100480d0_v2 *)ecx)->f_0;
        t7 = XI_CALL_AT(-8, (uintptr_t)t6->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100480d0_v2 *)ecx), (uintptr_t)1u);
        t8 = (uint32_t)(*out_edx);
        g_1047bc94 = 0;
        eax = t7;
        edx = t8;
    }
    if (g_1047c000 != 0)
    {
        ecx = (uintptr_t)g_1047c000;
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((struct o_10001cc0_1 **)ecx));
        t9 = *((struct o_10001cc0_1 **)ecx);
        t10 = XI_CALL_AT(-8, (uintptr_t)t9->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10001cc0_1 **)ecx), (uintptr_t)1u);
        t11 = (*out_edx);
        g_1047c000 = 0;
        eax = t10;
        edx = t11;
    }
    if (g_1047c004 != 0)
    {
        ecx = (uintptr_t)g_1047c004;
        *out_eax = (uintptr_t)((struct o_1006b3b0_v32 *)ecx)->f_0;
        *out_edx = edx;
        t12 = ((struct o_1006b3b0_v32 *)ecx)->f_0;
        t13 = XI_CALL_AT(-8, (uintptr_t)t12->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_1006b3b0_v32 *)ecx), (uintptr_t)1u);
        t14 = (*out_edx);
        g_1047c004 = 0;
        eax = t13;
        edx = t14;
    }
    if (g_1047bff4 == 0)
    {
        ecx = (uintptr_t)g_1047bff4;
    }
    else
    {
        ecx = (uintptr_t)g_1047bff4;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_1006b2b0_v128 *)ecx)->f_0;
        t15 = ((struct o_1006b2b0_v128 *)ecx)->f_0;
        t16 = XI_CALL_AT(-8, (uintptr_t)t15->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_1006b2b0_v128 *)ecx), (uintptr_t)1u);
        t17 = (uint32_t)(*out_ecx);
        t18 = (*out_edx);
        g_1047bff4 = 0;
        eax = t16;
        ecx = t17;
        edx = t18;
    }
    *out_eax = eax;
    t19 = (YmTask_ctor_step_release_owned_object_step_thunk_1002c8b0(-12, (*out_eax), edx, out_eax, out_ecx, out_edx), (*out_eax));
    t20 = (*out_edx);
    if (g_1047bff8 == 0)
    {
        eax = t19;
        edx = t20;
    }
    else
    {
        eax = t19;
        edx = t20;
        esi = (uintptr_t)g_1047bff8;
        t21 = ((XI_AT(-12) YmTask_ctor_step_release_owned_object_inner_step_a((struct o_1006b0e0_0 *)((struct o_1006b2b0_v71 *)esi), eax, edx, out_eax, out_edx)), (*out_eax));
        t22 = (uint32_t)(*out_ecx);
        t23 = (*out_edx);
        *out_edx = t23;
        t24 = XI_CALL_AT(-8, (uintptr_t)c_1002c8b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1006b2b0_v71 *)esi));
        t25 = (*out_edx);
        g_1047bff8 = 0;
        eax = t24;
        edx = t25;
    }
    if (g_1047bfa8 == 0)
    {
        ecx = g_1047bfa8;
    }
    else
    {
        ecx = g_1047bfa8;
        *out_eax = ((struct o_10040220_v651 *)ecx)->f_0;
        *out_edx = edx;
        t26 = ((struct o_10040220_v651 *)ecx)->f_0;
        t27 = XI_CALL_AT(-8, (uintptr_t)((struct o_10001cc0_1 *)t26)->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t28 = (uint32_t)(*out_ecx);
        t29 = (*out_edx);
        g_1047bfa8 = 0u;
        eax = t27;
        ecx = t28;
        edx = t29;
    }
    *out_edx = edx;
    YmTask_ctor_step_release_owned_object_inner_step(-8, edx, out_ecx, out_edx);
    return;
    return;
}

#undef YmTask_ctor_step_release_owned_object_step_thunk_1002c8b0
#undef YmElem_release_owned_object
#undef YmTask_ctor_step_release_owned_object_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_YmTask_ctor_step_release_owned_object(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YmTask_YmTask_ctor_step_release_owned_object((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
