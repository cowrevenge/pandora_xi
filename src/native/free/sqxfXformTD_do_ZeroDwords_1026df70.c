/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026df70 */
#define XI_TYPED
#include "sqxfXformTD_do_ZeroDwords_1026df70.h"
#include "SqVec_ZeroDwords_10274660.h"
#include "sqxfXformTD_do_ZeroDwords_inner_step_10289fb0.h"

uint32_t sqxfXformTD_do_ZeroDwords(struct o_1026df70_0 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_eax = (uintptr_t)(&arg1->p_5c);
    *out_edx = in_edx;
    t1 = (SqVec_ZeroDwords((struct o_1000d950_0 *)(&arg1->p_5c)), 0u);
    t2 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)(&arg1->p_68);
    *out_edx = t2;
    t3 = XI_CALL_AT(-4, (uintptr_t)c_1027a710, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&arg1->p_68));
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    arg1->f_78 = 0x3f800000u;
    *out_edx = t5;
    t6 = (sqxfXformTD_do_ZeroDwords_inner_step((uintptr_t)arg1, 0u, (uintptr_t)arg1), 0u);
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    return t6;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqxfXformTD_do_ZeroDwords(a0, a1, a2, a3, a4, a5) (XI_SP(a2) sqxfXformTD_do_ZeroDwords((struct o_1026df70_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
