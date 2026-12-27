/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eae80 */
#define XI_TYPED
#include "gcRecvGuildOpen_100eae80.h"

/* not converted yet: gcGuildGetList_shared_step */
#ifdef XI_JUDGE32
#include "gcGuildGetList_shared_step_100eaeb0.h"
#define gcGuildGetList_shared_step(a0, a1) ((uintptr_t)(uint32_t)(gcGuildGetList_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1)))
#else
extern uintptr_t gcGuildGetList_shared_step(uintptr_t, uintptr_t *);
#endif
void gcRecvGuildOpen(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_1003e640_0 *iVar1;
    iVar1 = ((struct o_1003e640_0 *)gcGuildGetList_shared_step(0u, out_edx));
    if (iVar1 != 0)
    {
        iVar1->f_1 = (uint8_t)0;
    }
    iVar1 = ((struct o_1003e640_0 *)gcGuildGetList_shared_step(1u, out_edx));
    if (iVar1 != 0)
    {
        iVar1->f_1 = (uint8_t)0;
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

#undef gcGuildGetList_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcRecvGuildOpen(a0, a1, a2) gcRecvGuildOpen((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
