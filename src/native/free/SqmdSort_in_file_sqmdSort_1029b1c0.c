/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029b1c0 */
#define XI_TYPED
#include "SqmdSort_in_file_sqmdSort_1029b1c0.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#define sqMemFree(a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: SqmdSort_in_file_sqmdSort_a */
#ifdef XI_JUDGE32
#include "SqmdSort_in_file_sqmdSort_a_1029b1f0.h"
#define SqmdSort_in_file_sqmdSort_a(a0, a1, a2, a4) (SqmdSort_in_file_sqmdSort_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#else
extern void SqmdSort_in_file_sqmdSort_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void SqmdSort_in_file_sqmdSort(uintptr_t *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (SqmdSort_in_file_sqmdSort_a((uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct o_1004e4e0_v2 *)(*out_eax)), (uint32_t)(*out_edx), out_edx), 0u);
    *out_eax = ((uint32_t)sqMemFree(*param_1, (uintptr_t)(&g_103bc66c), 0x59, 0u, out_eax, &pnx_callee_ecx, out_edx));
    *param_1 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdSort_in_file_sqmdSort(a0, a1, a2, a3, a4) SqmdSort_in_file_sqmdSort((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
