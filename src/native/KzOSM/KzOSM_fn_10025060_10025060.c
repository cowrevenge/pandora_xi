/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10025060 */
#define XI_TYPED
#include "KzOSM_fn_10025060_10025060.h"
#include "CYyModelDt_PrepareRenderStateSimple_100231c0.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uintptr_t KzOSM_fn_10025060(struct o_10025030_0 *self, struct o_10025060_1 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    struct o_10004ed0_0 *t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = self->f_8;
    *out_edx = arg2;
    {
        pnx_callee_eax = reg_eax;
        t2 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    {
        reg_ecx = t2;
        t4 = CYyModelDt_PrepareRenderStateSimple((struct o_100231c0_0 *)arg1, arg2, arg3, (struct o_100231c0_3 *)self, &reg_ecx, out_edx);
    }
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_fn_10025060(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)KzOSM_fn_10025060((struct o_10025030_0 *)(uintptr_t)(a0), (struct o_10025060_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
