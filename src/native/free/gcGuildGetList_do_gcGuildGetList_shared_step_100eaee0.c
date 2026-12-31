/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eaee0 */
#define XI_TYPED
#include "gcGuildGetList_do_gcGuildGetList_shared_step_100eaee0.h"

/* not converted yet: gcGuildGetList_shared_step */
#ifdef XI_JUDGE32
#include "gcGuildGetList_shared_step_100eaeb0.h"
#define gcGuildGetList_shared_step(a0, a1) ((uintptr_t)(uint32_t)(gcGuildGetList_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1)))
#else
extern uintptr_t gcGuildGetList_shared_step(uintptr_t, uintptr_t *);
#endif
/* not converted yet: game_do_ntTimeGetSec */
#ifdef XI_JUDGE32
#include "game_do_ntTimeGetSec_100eaf00.h"
#define game_do_ntTimeGetSec(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, ...) (game_do_ntTimeGetSec)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
extern void game_do_ntTimeGetSec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t gcGuildGetList_do_gcGuildGetList_shared_step(uint32_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t eax, uint32_t edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    (void)arg1;
    (void)arg2;
    uintptr_t r1 = ((uint32_t)gcGuildGetList_shared_step(0u, &pnx_callee_edx));
    uint32_t r2 = (game_do_ntTimeGetSec((uintptr_t)((void *)(*out_ecx)), r1, arg3, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, (uint32_t)(*out_edx), 0u, (uint32_t)(*out_edx), out_ecx, &pnx_callee_edi, out_edx, r1, arg3), 0u);
    *out_edx = (uint32_t)(*out_edx);
    return (r2 & 0xFFFFFF00u) | 1u;
    return 0u;
}

#undef gcGuildGetList_shared_step
#undef game_do_ntTimeGetSec

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGuildGetList_do_gcGuildGetList_shared_step(a0, a1, a2, a3, a4, a5, a6) gcGuildGetList_do_gcGuildGetList_shared_step((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
