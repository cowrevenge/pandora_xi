/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10295850 */
#define XI_TYPED
#include "SqmoKeyChannel_in_file_sqmoKeyChannel_a_10295850.h"
#include "SqmoKeyChannel_in_file_sqmoKeyChannel_c_10295880.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#define sqMemFree(a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void SqmoKeyChannel_in_file_sqmoKeyChannel_a(uintptr_t *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (SqmoKeyChannel_in_file_sqmoKeyChannel_c(((void *)(*out_ecx)), (struct o_10295880_1 *)((struct o_1004e4e0_v2 *)(*out_eax)), (uint32_t)(*out_edx), &pnx_callee_ecx, out_edx), 0u);
    *out_eax = ((uint32_t)sqMemFree(*param_1, (uintptr_t)(&g_103bb964), 0x50, 0u, out_eax, &pnx_callee_ecx, out_edx));
    *param_1 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoKeyChannel_in_file_sqmoKeyChannel_a(a0, a1, a2, a3, a4) SqmoKeyChannel_in_file_sqmoKeyChannel_a((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
