/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100668f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_script_define_get_int_100668f0.h"
#include "fn_100644a0_100644a0.h"
#include "fn_103128b2_103128b2.h"
#include "fn_10313922_10313922.h"
#include "script_define_get_int_100643f0.h"
#include "script_do_script_define_list_pop_10064230.h"
#include "script_eval_logical_expression_shared_step_a_100660a0.h"
#include "script_eval_logical_expression_shared_step_b_10064440.h"
#include "script_eval_logical_expression_shared_step_c_10064410.h"

uint32_t script_do_script_define_get_int(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
double d17;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) != 0x23u) goto L_10066946;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2 + 1u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-36)));
    t1 = script_do_script_define_list_pop(0u, XI_CAST(unsigned char *, arg3), arg2 + 1u, 1u, eax, in_ebx, arg3, in_edi, edx, in_esi, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10066929;
    }
    eax = t1;
    edx = t3;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t4 = (script_define_get_int(XI_CAST(uint32_t *, eax), &pnx_callee_eax), 0u);
    t5 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t4));
    xi_st8(XI_PTR(unsigned char *, arg1) + (4), (uint8_t)(3u));
    *out_esi = t5;
    return (t4 & 0xffffff00u) | 1u;
L_10066929: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2 + 1u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t6 = (fn_103128b2(arg2 + 1u), 0u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t6));
    xi_st8(XI_PTR(unsigned char *, arg1) + (4), (uint8_t)(3u));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    return (t6 & 0xffffff00u) | 1u;
L_10066946: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t7 = (uint32_t)(uintptr_t)((script_eval_logical_expression_shared_step_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), arg2, 0u), 0u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))));
    t8 = xi_ld32(XI_PTR(unsigned char *, t7) + (8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, t7) + (4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t9));
    if (xi_ld32(XI_PTR(unsigned char *, t7) + (12)) != 0x13u)
    {
        eax = t7;
        goto L_100669c0;
    }
    eax = t7;
    ecx = xi_ld32(XI_PTR(unsigned char *, t7) + (12));
    edx = t9;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t10 = (script_eval_logical_expression_shared_step_b(arg2, eax, &pnx_callee_eax), 0u);
    t11 = in_ecx;
    t12 = machine_edx;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    if ((uint8_t)t10 == 0u)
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
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t13 = (fn_100644a0(arg2, eax, ecx, edx), 0u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t13));
    xi_st8(XI_PTR(unsigned char *, arg1) + (4), (uint8_t)(1u));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    return (t13 & 0xffffff00u) | 1u;
L_10066997: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t14 = (script_eval_logical_expression_shared_step_c(arg2, eax, &pnx_callee_eax), 0u);
    t15 = in_ecx;
    t16 = machine_edx;
    if ((uint8_t)t14 == 0u)
    {
        eax = t14;
        goto L_100669c0;
    }
    ecx = t15;
    edx = t16;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    fn_10313922(XI_CAST(unsigned char *, ecx), arg2, 0u, 0u, ecx, 0u, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx);
    d17 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d17));
    xi_st8(XI_PTR(unsigned char *, arg1) + (4), (uint8_t)(2u));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    return (arg1 & 0xffffff00u) | 1u;
L_100669c0: ;
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    return eax & 0xffffff00u;
    return eax;
}
