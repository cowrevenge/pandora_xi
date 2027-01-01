/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100668f0 */
#define XI_TYPED
#include "script_do_script_define_get_int_100668f0.h"
#include "fn_100644a0_100644a0.h"
#include "fn_103128b2_103128b2.h"
#include "fn_10313922_10313922.h"
#include "script_define_get_int_100643f0.h"
#include "script_do_script_define_list_pop_10064230.h"
#include "script_eval_logical_expression_shared_step_b_10064440.h"
#include "script_eval_logical_expression_shared_step_c_10064410.h"

/* not converted yet: script_eval_logical_expression_shared_step_a */
#ifdef XI_JUDGE32
#include "script_eval_logical_expression_shared_step_a_100660a0.h"
#define script_eval_logical_expression_shared_step_a(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(script_eval_logical_expression_shared_step_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t script_eval_logical_expression_shared_step_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t script_do_script_define_get_int(void *self, uintptr_t arg1, struct o_100668f0_2 *arg2, struct o_100667a0_2 *arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_100667a0_v104 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100667a0_v104 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double d17;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10064230_v97 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    l_24.f_0 = in_esi;
    if (arg2->f_0 != 0x23u)
    {
        goto L_10066946;
    }
    l_28.f_0 = 1u;
    l_2c.f_0 = (uintptr_t)(&arg2->p_1);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-48) script_do_script_define_list_pop(0u, (struct o_10064230_1 *)arg3, (uintptr_t)(&arg2->p_1), 1u, reg_ebx, reg_edi, (*out_edx), (*out_esi), (struct o_10064230_1 *)reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        goto L_10066929;
    }
    eax = (uintptr_t)t1;
    edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (script_define_get_int((struct o_100643f0_0 *)((struct o_10064230_v97 *)eax), &pnx_callee_eax), pnx_callee_eax);
    }
    t5 = l_24.f_0;
    *(uint32_t *)&((struct o_100668f0_1 *)arg1)->f_8 = (uint32_t)t4;
    ((struct o_100668f0_1 *)arg1)->f_4 = (uint8_t)3u;
    *out_esi = t5;
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
L_10066929:;
    l_28.f_0 = (uintptr_t)(&arg2->p_1);
    *out_eax = eax;
    {
        *out_ecx = (uint32_t)ecx;
        t6 = (XI_AT(-44) fn_103128b2((uintptr_t)(&arg2->p_1), out_ecx));
    }
    *(uint32_t *)&((struct o_100668f0_1 *)arg1)->f_8 = (uint32_t)t6;
    ((struct o_100668f0_1 *)arg1)->f_4 = (uint8_t)3u;
    *out_esi = l_24.f_0;
    return ((uint32_t)t6 & 0xffffff00u) | 1u;
L_10066946:;
    l_28.f_0 = (uintptr_t)arg2;
    l_2c.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t7 = script_eval_logical_expression_shared_step_a((uintptr_t)self, (uintptr_t)(&l_10), (uintptr_t)arg2, reg_ebx);
    l_20.f_0 = (uint32_t)((struct o_100667a0_v104 *)t7)->f_0;
    t8 = ((struct o_100667a0_v104 *)t7)->f_8;
    l_18.f_0 = t8;
    t9 = ((struct o_100667a0_v104 *)t7)->f_4;
    l_1c.f_0 = t9;
    if (((struct o_100667a0_v104 *)t7)->f_c != 0x13u)
    {
        eax = t7;
        goto L_100669c0;
    }
    eax = t7;
    ecx = ((struct o_100667a0_v104 *)t7)->f_c;
    edx = t9;
    l_28.f_0 = (uintptr_t)arg2;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = eax;
        t10 = (script_eval_logical_expression_shared_step_b((uintptr_t)arg2, &pnx_callee_eax), pnx_callee_eax);
    }
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    l_28.f_0 = (uintptr_t)arg2;
    if (((uint8_t)t10) == 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        goto L_10066997;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    *out_eax = eax;
    t13 = (XI_AT(-44) fn_100644a0((uintptr_t)arg2, (*out_eax), out_ecx, out_edx));
    *(uint32_t *)&((struct o_100668f0_1 *)arg1)->f_8 = (uint32_t)t13;
    ((struct o_100668f0_1 *)arg1)->f_4 = (uint8_t)1u;
    *out_esi = l_24.f_0;
    return ((uint32_t)t13 & 0xffffff00u) | 1u;
L_10066997:;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = eax;
        t14 = (script_eval_logical_expression_shared_step_c((uintptr_t)arg2, &pnx_callee_eax), pnx_callee_eax);
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (((uint8_t)t14) == 0u)
    {
        eax = t14;
        goto L_100669c0;
    }
    ecx = t15;
    edx = t16;
    l_28.f_0 = (uintptr_t)arg2;
    (XI_AT(-44) fn_10313922((void *)ecx, (struct x_menu_conf1 *)arg2, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    d17 = xi_fpop(pnx_st, pnx_top);
    ((struct o_100668f0_1 *)arg1)->f_8 = (float)((float)d17);
    ((struct o_100668f0_1 *)arg1)->f_4 = (uint8_t)2u;
    *out_esi = l_24.f_0;
    return ((uint32_t)arg1 & 0xffffff00u) | 1u;
L_100669c0:;
    *out_esi = l_24.f_0;
    return (uint32_t)eax & 0xffffff00u;
}

#undef script_eval_logical_expression_shared_step_a
#undef l_10
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_do_script_define_get_int(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a8) script_do_script_define_get_int((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100668f0_2 *)(uintptr_t)(a2), (struct o_100667a0_2 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
