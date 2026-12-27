/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028e1a0 */
#define XI_TYPED
#include "sqsnSceneDestroy_1028e1a0.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#define sqMemFree(a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: SqsnScene_Free */
#ifdef XI_JUDGE32
#include "SqsnScene_Free_1028e1d0.h"
#define SqsnScene_Free(a0, a1, a2, a4, a5, a6) (SqsnScene_Free)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void SqsnScene_Free(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void sqsnSceneDestroy(uintptr_t *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (SqsnScene_Free((*out_ecx), (*out_eax), (*out_edx), (*out_eax), &pnx_callee_ecx, out_edx), 0u);
    *out_eax = ((uint32_t)sqMemFree(*param_1, (uintptr_t)(&g_103ba694), 0x4b, 0u, out_eax, &pnx_callee_ecx, out_edx));
    *param_1 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsnSceneDestroy(a0, a1, a2, a3, a4) sqsnSceneDestroy((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
