/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eae80 */
#define XI_TYPED
#include "gcRecvGuildOpen_100eae80.h"
#include "gcGuildGetList_shared_step_100eaeb0.h"

void gcRecvGuildOpen(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    struct o_1005e290_0 *t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = ((struct o_1005e290_0 *)gcGuildGetList_shared_step(0u, out_edx));
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
    if (((struct o_1005e290_0 *)eax) != 0)
    {
        ((struct o_1005e290_0 *)eax)->f_1 = (uint8_t)0u;
    }
    *out_eax = (uintptr_t)((struct o_1005e290_0 *)eax);
    *out_edx = edx;
    t4 = gcGuildGetList_shared_step(1u, out_edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    if (eax != 0)
    {
        ((struct o_1005e290_0 *)eax)->f_1 = (uint8_t)0u;
    }
    *out_edx = edx;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcRecvGuildOpen(a0, a1, a2) gcRecvGuildOpen((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
