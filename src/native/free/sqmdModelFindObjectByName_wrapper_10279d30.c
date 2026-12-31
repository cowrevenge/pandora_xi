/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10279d30 */
#define XI_TYPED
#include "sqmdModelFindObjectByName_wrapper_10279d30.h"
#include "sqmdModelFindObjectByName_10279c10.h"

void sqmdModelFindObjectByName_wrapper(struct o_10279d30_0 *param_1, struct o_1024da30_v400 *param_2, struct o_1024f920_v104 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_3;
    *out_ecx = (uintptr_t)param_2;
    *out_edx = (uintptr_t)param_1;
    *out_eax = (uintptr_t)(XI_AT(-20) sqmdModelFindObjectByName((void *)((struct o_1024da30_v400 *)(*out_ecx)), (struct o_10278010_v572 *)((struct o_1024f920_v104 *)(*out_eax)), (struct o_10279c10_2 *)((struct o_10279d30_0 *)(*out_edx)), ((struct o_1024da30_v400 *)(*out_ecx)), 0u, 0u, (uintptr_t)((struct o_10279d30_0 *)(*out_edx)), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdModelFindObjectByName_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) sqmdModelFindObjectByName_wrapper((struct o_10279d30_0 *)(uintptr_t)(a0), (struct o_1024da30_v400 *)(uintptr_t)(a1), (struct o_1024f920_v104 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
