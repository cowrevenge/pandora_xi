/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10037730 */
#define XI_TYPED
#include "YmMusicLoadTask_YmMusicLoadTask_empty_vslot1_10037730.h"

uint32_t YmMusicLoadTask_YmMusicLoadTask_empty_vslot1(struct x_YmMusicLoadTask *self, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax = 0u;
    struct o_10001cc0_1 *t1;
    if ((*((uint32_t *)arg_0x4)) == 2u)
    {
        eax = (*((uint32_t *)arg_0x4)) - 2u;
        goto L_10037740;
    }
    eax = (*((uint32_t *)arg_0x4)) - 2u;
    if (eax != 3u)
    {
        eax = eax - 3u;
        goto L_10037751;
    }
    eax = eax - 3u;
L_10037740:;
    if (self == 0)
    {
        goto L_10037751;
    }
    t1 = self->f_0;
    arg_0x4 = 1u;
    *out_edx = (uintptr_t)t1;
    (void)XI_CALL_AT(0, (uintptr_t)t1->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)self, (uintptr_t)t1);
    return eax;
L_10037751:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMusicLoadTask_YmMusicLoadTask_empty_vslot1(a0, a1, a2, a3) (XI_SP(a1) YmMusicLoadTask_YmMusicLoadTask_empty_vslot1((struct x_YmMusicLoadTask *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
