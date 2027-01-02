/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102af600 */
#define XI_TYPED
#include "sqinClusterDestroy_102af600.h"
#include "SqinSkin_in_file_sqinSkin_a_shared_step_102af630.h"
#include "sqMemFree_10276110.h"

void sqinClusterDestroy(struct o_10004ed0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    *out_eax = param_1->f_0;
    *out_edx = in_edx;
    t1 = param_1->f_0;
    (XI_AT(-12) SqinSkin_in_file_sqinSkin_a_shared_step(t1, (*out_eax), t1, (*out_ecx), (*out_edx)));
    t2 = 0u;
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    (XI_AT(-24) sqMemFree(param_1->f_0, (uintptr_t)(&g_103bf580), 0xd0u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    param_1->f_0 = 0u;
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinClusterDestroy(a0, a1, a2, a3, a4) (XI_SP(a1) sqinClusterDestroy((struct o_10004ed0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
