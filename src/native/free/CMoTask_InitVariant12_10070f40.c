/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10070f40 */
#define XI_TYPED
#include "CMoTask_InitVariant12_10070f40.h"

/* not converted yet: CMoTask_Constructor */
#ifdef XI_JUDGE32
#include "CMoTask_Constructor_10074740.h"
#define CMoTask_Constructor(a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(CMoTask_Constructor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t CMoTask_Constructor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void CMoTask_InitVariant12(struct o_10070f40_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uint32_t)(*out_ecx);
    CMoTask_Constructor((uintptr_t)param_1, (*out_eax), (uintptr_t)((struct o_1002d640_3 *)(*out_edx)), out_eax, out_edx);
    param_1->f_0 = (uintptr_t)c_1032c490;
    param_1->f_3c = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTask_InitVariant12(a0, a1, a2, a3, a4, a5) CMoTask_InitVariant12((struct o_10070f40_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
