/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10289d80 */
#define XI_TYPED
#include "mdlview_do_fwrite_step_sqop_do_ReturnZero_10289d80.h"
#include "sqop_do_ReturnZero_102895d0.h"
#include "sqop_do_ReturnZero_wrapper_1029b550.h"

uint32_t mdlview_do_fwrite_step_sqop_do_ReturnZero(struct o_10289d80_0 *arg1, uintptr_t arg2, uint32_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    void *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_edx = in_edx;
    (XI_AT(-28) sqop_do_ReturnZero(((void *)(*out_ecx)), arg2, arg2, arg1->f_0, &pnx_callee_eax, out_ecx, out_edx));
    t1 = (*out_edx);
    t2 = arg1->f_4;
    *out_ecx = t2;
    (XI_AT(-36) sqop_do_ReturnZero((void *)(*out_ecx), arg2, arg2, t2, &pnx_callee_eax, out_ecx, out_edx));
    t3 = ((void *)(*out_ecx));
    t4 = arg1->f_8;
    *out_ecx = (uintptr_t)t3;
    *out_edx = t4;
    (XI_AT(-44) sqop_do_ReturnZero(((void *)(*out_ecx)), arg2, arg2, t4, &pnx_callee_eax, out_ecx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (arg1->f_c != 0)
    {
        ecx = t5;
        edx = t6;
        edi = (uintptr_t)arg1->f_c;
        if (((int32_t)arg1->f_4) <= 0)
        {
            goto L_10289dd1;
        }
        ebx = 0u;
    L_10289dbc:;
        *out_ecx = ecx;
        *out_edx = edx;
        (XI_AT(-32) sqop_do_ReturnZero_wrapper((uintptr_t)((struct o_10289d80_v37 *)edi), arg2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (((int32_t)(ebx + 1u)) < ((int32_t)arg1->f_4))
        {
            ecx = t7;
            edx = t8;
            ebx = ebx + 1u;
            edi = (uintptr_t)((((struct o_10289d80_v37 *)edi) + (1)));
            goto L_10289dbc;
        }
    }
L_10289dd1:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define mdlview_do_fwrite_step_sqop_do_ReturnZero(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) mdlview_do_fwrite_step_sqop_do_ReturnZero((struct o_10289d80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
