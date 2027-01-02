/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002a040 */
#define XI_TYPED
#include "KzOSM_KzOSM_IsDistortion_1002a040.h"
#include "KzOSM_IsDistortion_noop_helper_10030bd0.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uint32_t KzOSM_KzOSM_IsDistortion(struct o_100251a0_0 *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    struct o_10004ed0_0 *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = self->f_8;
    *out_edx = arg2;
    {
        pnx_callee_eax = reg_eax;
        t2 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    t4 = KzOSM_IsDistortion_noop_helper(reg_eax);
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return t4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_KzOSM_IsDistortion(a0, a1, a2, a3, a4, a5, a6, a7) KzOSM_KzOSM_IsDistortion((struct o_100251a0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7))
