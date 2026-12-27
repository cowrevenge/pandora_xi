/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002d640 */
#define XI_TYPED
#include "CYyOs2VtxBuffer_ctor_1002d640.h"

/* not converted yet: CMoTask_Constructor */
#ifdef XI_JUDGE32
#include "CMoTask_Constructor_10074740.h"
#define CMoTask_Constructor(a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(CMoTask_Constructor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t CMoTask_Constructor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void CYyOs2VtxBuffer_ctor(struct o_1002d640_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    CMoTask_Constructor((uintptr_t)param_1, (*out_eax), (uintptr_t)((struct o_1002d640_3 *)(*out_edx)), &pnx_callee_eax, &pnx_callee_edx);
    param_1->f_0 = (void *)c_1032a7b0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOs2VtxBuffer_ctor(a0, a1, a2, a3) CYyOs2VtxBuffer_ctor((struct o_1002d640_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
