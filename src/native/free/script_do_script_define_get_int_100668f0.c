/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100668f0 */
#define XI_TYPED
#include "script_do_script_define_get_int_100668f0.h"
#include "fn_100644a0_100644a0.h"
#include "fn_103128b2_103128b2.h"
#include "script_define_get_int_100643f0.h"
#include "script_eval_logical_expression_shared_step_c_10064410.h"

/* not converted yet: script_do_script_define_list_pop */
#ifdef XI_JUDGE32
#include "script_do_script_define_list_pop_10064230.h"
#ifdef XI_STACK
#define script_do_script_define_list_pop(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(script_do_script_define_list_pop)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define script_do_script_define_list_pop(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(script_do_script_define_list_pop)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t script_do_script_define_list_pop(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define script_do_script_define_list_pop(sp, ...) (script_do_script_define_list_pop)(__VA_ARGS__)
#endif
/* not converted yet: script_eval_logical_expression_shared_step_b */
#ifdef XI_JUDGE32
#include "script_eval_logical_expression_shared_step_b_10064440.h"
#define script_eval_logical_expression_shared_step_b(a0, a1) (script_eval_logical_expression_shared_step_b)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void script_eval_logical_expression_shared_step_b(uintptr_t, uintptr_t *);
#endif
/* not converted yet: script_eval_logical_expression_shared_step_a */
#ifdef XI_JUDGE32
#include "script_eval_logical_expression_shared_step_a_100660a0.h"
#define script_eval_logical_expression_shared_step_a(a0, a1, a2, a3) (script_eval_logical_expression_shared_step_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3))
#else
extern void script_eval_logical_expression_shared_step_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
/* not converted yet: fn_10313922 */
#ifdef XI_JUDGE32
#include "fn_10313922_10313922.h"
#ifdef XI_STACK
#define fn_10313922(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(fn_10313922)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10313922(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(fn_10313922)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10313922(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10313922(sp, ...) (fn_10313922)(__VA_ARGS__)
#endif
uint32_t script_do_script_define_get_int(void *self, uintptr_t arg1, struct o_100668f0_2 *arg2, struct o_100668f0_3 *arg3, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct x_YkWndMyroomBankCtrlMove *)(uintptr_t)(xi_my + (-16)))
#else
    uintptr_t l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
    uint32_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    struct x_YkWndMyroomBankCtrlMove l_10;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d17;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100668f0_12 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    l_24 = in_esi;
    if (arg2->f_0 != 0x23u)
    {
        goto L_10066946;
    }
    l_28 = 1u;
    l_2c = (uintptr_t)(&arg2->a_1[0]);
    *out_edx = in_edx;
    t1 = ((struct o_100668f0_12 *)script_do_script_define_list_pop(36, 0x0u, (uintptr_t)arg3, (uintptr_t)(&arg2->a_1[0]), 1u, in_ebx, in_edi, edx, in_esi, in_edi, in_esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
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
    t4 = (script_define_get_int((struct o_100643f0_0 *)((struct o_100668f0_12 *)eax), out_eax), (*out_eax));
    t5 = l_24;
    *(uint32_t *)&((struct o_100668f0_1 *)arg1)->f_8 = (uint32_t)t4;
    ((struct o_100668f0_1 *)arg1)->f_4 = (uint8_t)3u;
    *out_esi = t5;
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
L_10066929:;
    l_28 = (uintptr_t)(&arg2->a_1[0]);
    *out_eax = eax;
    t6 = ((XI_AT(-44) fn_103128b2((uintptr_t)(&arg2->a_1[0]), out_ecx)), 0u);
    *(uint32_t *)&((struct o_100668f0_1 *)arg1)->f_8 = (uint32_t)t6;
    ((struct o_100668f0_1 *)arg1)->f_4 = (uint8_t)3u;
    *out_esi = l_24;
    return ((uint32_t)t6 & 0xffffff00u) | 1u;
L_10066946:;
    l_28 = (uintptr_t)arg2;
    l_2c = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t7 = (uint32_t)((uint32_t)(script_eval_logical_expression_shared_step_a((uintptr_t)self, (uintptr_t)(&l_10), (uintptr_t)arg2, 0u), 0u));
    l_20 = ((struct o_100668f0_v42 *)t7)->f_0;
    t8 = ((struct o_100668f0_v42 *)t7)->f_8;
    l_18 = t8;
    t9 = ((struct o_100668f0_v42 *)t7)->f_4;
    l_1c = t9;
    if (((struct o_100668f0_v42 *)t7)->f_c != 0x13u)
    {
        eax = t7;
        goto L_100669c0;
    }
    eax = t7;
    ecx = ((struct o_100668f0_v42 *)t7)->f_c;
    edx = t9;
    l_28 = (uintptr_t)arg2;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t10 = (script_eval_logical_expression_shared_step_b((uintptr_t)arg2, out_eax), (*out_eax));
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    l_28 = (uintptr_t)arg2;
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
    t13 = ((XI_AT(-44) fn_100644a0((uintptr_t)arg2, eax, out_ecx, out_edx)), 0u);
    *(uint32_t *)&((struct o_100668f0_1 *)arg1)->f_8 = (uint32_t)t13;
    ((struct o_100668f0_1 *)arg1)->f_4 = (uint8_t)1u;
    *out_esi = l_24;
    return ((uint32_t)t13 & 0xffffff00u) | 1u;
L_10066997:;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t14 = (script_eval_logical_expression_shared_step_c((uintptr_t)arg2, out_eax), (*out_eax));
    t15 = (*out_ecx);
    t16 = (uint32_t)(*out_edx);
    if (((uint8_t)t14) == 0u)
    {
        eax = t14;
        goto L_100669c0;
    }
    ecx = t15;
    edx = t16;
    l_28 = (uintptr_t)arg2;
    ((uint32_t)fn_10313922(-44, ecx, (uintptr_t)arg2, 0u, 0u, 0u, edx, 0u, pnx_st, pnx_top, 0u, out_eax, out_ecx, out_edx));
    d17 = xi_fpop(pnx_st, pnx_top);
    ((struct o_100668f0_1 *)arg1)->f_8 = (float)((float)d17);
    ((struct o_100668f0_1 *)arg1)->f_4 = (uint8_t)2u;
    *out_esi = l_24;
    return ((uint32_t)arg1 & 0xffffff00u) | 1u;
L_100669c0:;
    *out_esi = l_24;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef script_do_script_define_list_pop
#undef script_eval_logical_expression_shared_step_b
#undef script_eval_logical_expression_shared_step_a
#undef fn_10313922
#undef l_10
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_do_script_define_get_int(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a8) script_do_script_define_get_int((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100668f0_2 *)(uintptr_t)(a2), (struct o_100668f0_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
