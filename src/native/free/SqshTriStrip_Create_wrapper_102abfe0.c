/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102abfe0 */
#define XI_TYPED
#include "SqshTriStrip_Create_wrapper_102abfe0.h"

/* not converted yet: SqshTriStrip_Create */
#ifdef XI_JUDGE32
#include "SqshTriStrip_Create_102aa2f0.h"
#define SqshTriStrip_Create(a1, a2, a3) (SqshTriStrip_Create)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void SqshTriStrip_Create(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void SqshTriStrip_Create_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t iVar1;
    iVar1 = (SqshTriStrip_Create(out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    if (iVar1 != 0)
    {
        XI_CALL((uintptr_t)c_102ac050, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 7u, (uintptr_t)iVar1, (uintptr_t)param_1, (uintptr_t)param_2, (uintptr_t)param_3, (uintptr_t)param_4, (uintptr_t)param_5, (uintptr_t)param_6);
    }
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshTriStrip_Create_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) SqshTriStrip_Create_wrapper((a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
