/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10069ad0 */
#define XI_TYPED
#include "script_do_script_eval_logical_expression_inner_step_a_shared_step_10069ad0.h"
#include "script_eval_logical_expression_inner_step_a_shared_step_10067990.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t script_do_script_eval_logical_expression_inner_step_a_shared_step(struct o_10069ad0_0 *self, struct o_10065ee0_0 *arg1, uint32_t in_ebp, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_n23005 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    g_1047bf84 = (uint8_t)0u;
    if (self->f_4 > 4u)
    {
        eax = self->f_4;
        edx = in_edx;
        goto L_10069b2a;
    }
    eax = self->f_4;
    switch (eax)
    {
        case 0:
            ;
        case 1:
            goto L_10069ae6;
        case 2:
            goto L_10069afd;
        case 4:
            goto L_10069b19;
        case 3:
            edx = in_edx;
            goto L_10069b2a;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10069ae6:;
    *(&l_8.f_4) = (uintptr_t)self->f_0;
    l_8.f_0 = (uintptr_t)(&g_10352ff0);
    l_c.f_0 = (uintptr_t)(&g_1047bf84);
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t5 = (uintptr_t)self->f_0;
    {
        *(&l_8.f_4) = t5;
        pnx_callee_eax = (*out_eax);
        t6 = ((uint32_t)fn_10312031(-16, 0x0u, (*out_ecx), (uintptr_t)(&g_1047bf84), (uintptr_t)(&g_10352ff0), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&g_1047bf84), (uintptr_t)(&g_10352ff0)));
    }
    t7 = (uint32_t)(*out_edx);
    eax = t6;
    edx = t7;
L_10069b2a:;
    *(&l_8.f_4) = in_esi;
    l_8.f_0 = (uintptr_t)(&g_1047bf84);
    (XI_AT(-12) script_eval_logical_expression_inner_step_a_shared_step((struct o_10067930_0 *)arg1, (uintptr_t)(&g_1047bf84), 0u, (*out_eax), reg_edi, edx, reg_esi));
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    return (uintptr_t)arg1;
L_10069afd:;
    *(double *)((unsigned char *)&l_8) = (double)((double)(*(float *)((unsigned char *)self)));
    l_c.f_0 = (uintptr_t)(&g_10353bac);
    l_10.f_0 = (uintptr_t)(&g_1047bf84);
    *out_eax = eax;
    *out_edx = in_edx;
    {
        l_8.f_0 = (uint32_t)cow_dlo((double)(*(float *)((unsigned char *)self)));
        *(&l_8.f_4) = (uint32_t)cow_dhi((double)(*(float *)((unsigned char *)self)));
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = ((uint32_t)fn_10312031(-20, 0x0u, (*out_ecx), (uintptr_t)(&g_1047bf84), (uintptr_t)(&g_10353bac), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&g_1047bf84), (uintptr_t)(&g_10353bac)));
    }
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
    goto L_10069b2a;
L_10069b19:;
    ecx = (uintptr_t)self->f_0;
    edx = (uintptr_t)(&g_1047bf84);
L_10069b20:;
    t2 = *((uint8_t *)ecx);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) != 0u)
    {
        eax = (eax & 0xffffff00u) | t2;
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_10069b20;
    }
    eax = (eax & 0xffffff00u) | t2;
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
    goto L_10069b2a;
    return 0u;
}

#undef fn_10312031
#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_do_script_eval_logical_expression_inner_step_a_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) script_do_script_eval_logical_expression_inner_step_a_shared_step((struct o_10069ad0_0 *)(uintptr_t)(a0), (struct o_10065ee0_0 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
