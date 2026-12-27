/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102abfe0 */
#define XI_TYPED
#include "SqshTriStrip_Create_wrapper_102abfe0.h"

/* not converted yet: SqshTriStrip_Create */
#ifdef XI_JUDGE32
#include "SqshTriStrip_Create_102aa2f0.h"
#ifdef XI_STACK
#define SqshTriStrip_Create(sp, a1, a2, a3) (SqshTriStrip_Create)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define SqshTriStrip_Create(sp, a1, a2, a3) (SqshTriStrip_Create)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void SqshTriStrip_Create(uintptr_t *, uintptr_t *, uintptr_t *);
#define SqshTriStrip_Create(sp, ...) (SqshTriStrip_Create)(__VA_ARGS__)
#endif
void SqshTriStrip_Create_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t iVar1;
    iVar1 = (SqshTriStrip_Create(-4, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    if (iVar1 != 0)
    {
        XI_CALL_AT(0, (uintptr_t)c_102ac050, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 7u, (uintptr_t)iVar1, (uintptr_t)param_1, (uintptr_t)param_2, (uintptr_t)param_3, (uintptr_t)param_4, (uintptr_t)param_5, (uintptr_t)param_6);
    }
    *out_eax = iVar1;
    return;
}

#undef SqshTriStrip_Create

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshTriStrip_Create_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) SqshTriStrip_Create_wrapper((a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
