/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102739e0 */
#define XI_TYPED
#include "SceneRecord_in_file_chasm_102739e0.h"
#include "SceneRecord_in_file_chasm_b_10273940.h"
#include "sqMemFree_10276110.h"

uint32_t SceneRecord_in_file_chasm(void *self, struct o_102504f0_v46 **arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    struct o_102504f0_v46 *t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = *arg1;
    t2 = (XI_AT(-16) SceneRecord_in_file_chasm_b((struct o_10273940_0 *)t1, (*out_edx), out_ecx, out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (uint32_t)(XI_AT(-28) sqMemFree((uintptr_t)t1, (uintptr_t)(&g_103b24f4), 0x99u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t6 = (uint32_t)(*out_edx);
    *arg1 = 0;
    *out_edx = t6;
    return t5;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SceneRecord_in_file_chasm(a0, a1, a2, a3, a4, a5) (XI_SP(a3) SceneRecord_in_file_chasm((void *)(uintptr_t)(a0), (struct o_102504f0_v46 **)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
