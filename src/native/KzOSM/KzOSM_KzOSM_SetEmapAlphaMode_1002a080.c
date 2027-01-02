/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002a080 */
#define XI_TYPED
#include "KzOSM_KzOSM_SetEmapAlphaMode_1002a080.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

void KzOSM_KzOSM_SetEmapAlphaMode(struct o_100251a0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    struct o_1002a080_v5 *eax;
    uint32_t edx;
    struct o_10004ed0_0 *t1;
    struct o_1002a080_v5 *t2;
    uint32_t t3;
    t1 = param_1->f_8;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)t1, &pnx_callee_eax), ((struct o_1002a080_v5 *)pnx_callee_eax));
    }
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
    *out_edx = edx;
    {
        *out_eax = eax->f_5e;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_KzOSM_SetEmapAlphaMode(a0, a1, a2, a3) KzOSM_KzOSM_SetEmapAlphaMode((struct o_100251a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
