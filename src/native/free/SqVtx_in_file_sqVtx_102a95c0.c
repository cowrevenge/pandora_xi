/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a95c0 */
#define XI_TYPED
#include "SqVtx_in_file_sqVtx_102a95c0.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#define sqMemFree(a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sqVtx_in_file_sqVtx */
#ifdef XI_JUDGE32
#include "sqVtx_in_file_sqVtx_102a9a10.h"
#define sqVtx_in_file_sqVtx(a0, a1, a2, a4, a5) (sqVtx_in_file_sqVtx)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void sqVtx_in_file_sqVtx(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void SqVtx_in_file_sqVtx(uintptr_t *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = 0u;
    uint32_t iVar1;
    iVar1 = 0;
    do
    {
        *out_eax = (uint32_t)((uint32_t)(sqVtx_in_file_sqVtx(*param_1, iVar1, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx), 0u));
        iVar1 = iVar1 + 1;
    }
    while (iVar1 < 0xc);
    *out_eax = ((uint32_t)sqMemFree(*param_1, (uintptr_t)(&g_103be750), 0x72, 0u, out_eax, &pnx_callee_ecx, out_edx));
    *param_1 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVtx_in_file_sqVtx(a0, a1, a2, a3, a4, a5) SqVtx_in_file_sqVtx((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
