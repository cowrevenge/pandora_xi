/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230f60 */
#define XI_TYPED
#include "get_do_get_job_level_wrapper_b_10230f60.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step_wrapper_10230db0.h"
#include "get_do_get_job_level_wrapper_b_inner_step_10230ef0.h"
#include "get_do_get_job_level_wrapper_b_inner_step_a_10230ed0.h"
#include "get_do_get_job_level_wrapper_b_inner_step_b_10230e90.h"
#include "get_job_level_wrapper_10230f20.h"
#include "get_job_level_wrapper_a_10230e30.h"
#include "get_job_level_wrapper_b_10230de0.h"
#include "menu_arealist_menu_arealist_shared_step_c_wrapper_10230e70.h"

uintptr_t get_do_get_job_level_wrapper_b(void *self, uintptr_t arg1, uintptr_t in_eax, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    void *ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    void *t12;
    uintptr_t t13;
    uintptr_t t14;
    void *t15;
    uintptr_t t16;
    uintptr_t t17;
    void *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    void *t21;
    uintptr_t t22;
    uintptr_t t23;
    void *t24;
    uintptr_t t25;
    void *t3;
    uintptr_t t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    void *t9;
    ecx = self;
    edx = in_edx;
    esi = arg1;
    edi = 0u;
L_10230f68:;
    if (((struct o_10230f60_v4 *)esi)->f_3 > 8u)
    {
        eax = ((struct o_10230f60_v4 *)esi)->f_3;
        goto L_10230fcc;
    }
    eax = ((struct o_10230f60_v4 *)esi)->f_3;
    switch ((uint32_t)eax)
    {
        case 1:
            goto L_10230f79;
        case 2:
            goto L_10230f81;
        case 3:
            goto L_10230f89;
        case 4:
            goto L_10230f91;
        case 5:
            goto L_10230f99;
        case 6:
            goto L_10230fa1;
        case 7:
            goto L_10230fa9;
        case 8:
            goto L_10230fb1;
        case 0:
            goto L_10230fbe;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10230f79:;
    *out_ecx = (uintptr_t)ecx;
    t23 = MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step_wrapper((uintptr_t)((struct o_10230f60_v4 *)esi), reg_eax, edx, 0u, 0u, 0u, 0u, out_ecx);
    t24 = ((void *)(*out_ecx));
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
L_10230fb7:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10230fcc;
    }
L_10230fbe:;
    if (((int32_t)(edi + 1u)) < 4)
    {
        esi = (uintptr_t)((((struct o_10230f60_v4 *)esi) + (1)));
        edi = edi + 1u;
        goto L_10230f68;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10230f81:;
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    t20 = get_job_level_wrapper_b((uint32_t *)((struct o_10230f60_v4 *)esi), reg_eax, &pnx_callee_eax);
    t21 = ((void *)(*out_ecx));
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
    goto L_10230fb7;
L_10230f89:;
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        t17 = (XI_AT(-16) get_job_level_wrapper_a(eax, (struct o_10230e30_2 *)((struct o_10230f60_v4 *)esi)));
    }
    t18 = ((void *)(*out_ecx));
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    goto L_10230fb7;
L_10230f91:;
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    t14 = menu_arealist_menu_arealist_shared_step_c_wrapper((uintptr_t)((struct o_10230f60_v4 *)esi), reg_eax, (uintptr_t)((void *)(*out_ecx)), reg_esi, 0u, 0u, 0u, 0u);
    t15 = ((void *)(*out_ecx));
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    goto L_10230fb7;
L_10230f99:;
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    t11 = get_do_get_job_level_wrapper_b_inner_step_b((struct o_10230e90_0 *)((struct o_10230f60_v4 *)esi), eax);
    t12 = ((void *)(*out_ecx));
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    goto L_10230fb7;
L_10230fa1:;
    t8 = get_do_get_job_level_wrapper_b_inner_step_a((uintptr_t)ecx, (uintptr_t)((struct o_10230f60_v4 *)esi), edx);
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    goto L_10230fb7;
L_10230fa9:;
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    t5 = get_do_get_job_level_wrapper_b_inner_step(((void *)(*out_ecx)), (uintptr_t)((struct o_10230f60_v4 *)esi));
    t6 = ((void *)(*out_ecx));
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    goto L_10230fb7;
L_10230fb1:;
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    t2 = get_job_level_wrapper((uintptr_t)((void *)(*out_ecx)), (*out_edx), (uintptr_t)((struct o_10230f60_v4 *)esi), &pnx_callee_eax, out_ecx, out_edx);
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    goto L_10230fb7;
L_10230fcc:;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_do_get_job_level_wrapper_b(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) get_do_get_job_level_wrapper_b((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
