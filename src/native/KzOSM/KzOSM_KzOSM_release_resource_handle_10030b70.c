/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10030b70 */
#define XI_TYPED
#include "KzOSM_KzOSM_release_resource_handle_10030b70.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uint32_t KzOSM_KzOSM_release_resource_handle(struct o_100251a0_0 *self, uint8_t *arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    struct o_100251a0_v4 *t1;
    uint32_t t2;
    uint32_t t3;
    if (self->f_8 == 0)
    {
        edx = in_edx;
        goto L_10030bc0;
    }
    eax = (uintptr_t)self->f_8;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)((struct o_10004ed0_0 *)eax), &pnx_callee_eax), ((struct o_100251a0_v4 *)pnx_callee_eax));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_10030bc0;
    }
    eax = (uintptr_t)t1;
    edx = t2;
    if (((struct o_100251a0_v4 *)eax)->f_40 != 0u)
    {
        ecx = 0u;
    L_10030b96:;
        arg1[((struct o_100251a0_v4 *)eax)->f_3c[(uint16_t)ecx]] = (uint8_t)0x80u;
        if (((uint16_t)(ecx + 1u)) < ((struct o_100251a0_v4 *)eax)->f_40)
        {
            ecx = ecx + 1u;
            goto L_10030b96;
        }
        edx = (uintptr_t)arg1;
    }
    t3 = ((struct o_100251a0_v4 *)eax)->f_40;
    *out_edx = edx;
    return t3;
L_10030bc0:;
    *out_edx = (uint32_t)edx;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_KzOSM_release_resource_handle(a0, a1, a2, a3, a4) KzOSM_KzOSM_release_resource_handle((struct o_100251a0_0 *)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4))
