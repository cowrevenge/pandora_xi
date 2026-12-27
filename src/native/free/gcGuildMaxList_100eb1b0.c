/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eb1b0 */
#define XI_TYPED
#include "gcGuildMaxList_100eb1b0.h"

/* not converted yet: gcGuildGetList_shared_step */
#ifdef XI_JUDGE32
#include "gcGuildGetList_shared_step_100eaeb0.h"
#define gcGuildGetList_shared_step(a0, a1) ((uintptr_t)(uint32_t)(gcGuildGetList_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1)))
#else
extern uintptr_t gcGuildGetList_shared_step(uintptr_t, uintptr_t *);
#endif
void gcGuildMaxList(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_1;
    struct o_100eb1b0_v3 *pcVar1;
    pcVar1 = ((struct o_100eb1b0_v3 *)gcGuildGetList_shared_step((uint32_t)(*out_eax), out_edx));
    if (pcVar1 == 0)
    {
        *out_eax = 0xffffffff;
        return;
    }
    if (pcVar1->f_0 == '\x01')
    {
        *out_eax = (uint32_t)((uint32_t)((uint8_t)pcVar1->f_1));
        return;
    }
    *out_eax = 0xffffffff;
    return;
}

#undef gcGuildGetList_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGuildMaxList(a0, a1, a2, a3) gcGuildMaxList((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
