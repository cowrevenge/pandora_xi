/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102925c0 */
#define XI_TYPED
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_102925c0.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#define sqMemFree(a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_c */
#ifdef XI_JUDGE32
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_c_102925f0.h"
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_c(a0, a1, a2, a3, a4, a6, a7) (SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_c)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void SqmoPlaybackChannel_in_file_sqmoPlaybackChannel(uintptr_t *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_c((uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct o_102925c0_2 *)(*out_eax)), 0u, (*out_edx), 0u, &pnx_callee_ecx, out_edx), 0u);
    *out_eax = ((uint32_t)sqMemFree(*param_1, (uintptr_t)(&g_103bb254), 0x14c, 0u, out_eax, &pnx_callee_ecx, out_edx));
    *param_1 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel(a0, a1, a2, a3, a4) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
