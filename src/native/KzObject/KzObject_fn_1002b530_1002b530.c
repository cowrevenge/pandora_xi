/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002b530 */
#define XI_TYPED
#include "KzObject_fn_1002b530_1002b530.h"

/* not converted yet: CYyModel_Destructor */
#ifdef XI_JUDGE32
#include "CYyModel_Destructor_1002b550.h"
#ifdef XI_STACK
#define CYyModel_Destructor(sp, a0, a1, a2, a4, a5) (CYyModel_Destructor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define CYyModel_Destructor(sp, a0, a1, a2, a4, a5) (CYyModel_Destructor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void CYyModel_Destructor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CYyModel_Destructor(sp, ...) (CYyModel_Destructor)(__VA_ARGS__)
#endif
void KzObject_fn_1002b530(struct o_1002b530_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (CYyModel_Destructor(-4, (uintptr_t)param_1, (*out_eax), (*out_edx), &pnx_callee_eax, &pnx_callee_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_1002c8b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef CYyModel_Destructor

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_fn_1002b530(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) KzObject_fn_1002b530((struct o_1002b530_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
