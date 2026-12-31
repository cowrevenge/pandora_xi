/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026950 */
#define XI_TYPED
#include "CYyIcon_dtor_10026950.h"

/* not converted yet: CYyIcon_ctor_alt */
#ifdef XI_JUDGE32
#include "CYyIcon_ctor_alt_10026970.h"
#ifdef XI_STACK
#define CYyIcon_ctor_alt(sp, a0) (CYyIcon_ctor_alt)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define CYyIcon_ctor_alt(sp, a0) (CYyIcon_ctor_alt)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void CYyIcon_ctor_alt(uintptr_t);
#define CYyIcon_ctor_alt(sp, ...) (CYyIcon_ctor_alt)(__VA_ARGS__)
#endif
void CYyIcon_dtor(struct o_10026950_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (CYyIcon_ctor_alt(-8, (uintptr_t)param_1), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_1002c8b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef CYyIcon_ctor_alt

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyIcon_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CYyIcon_dtor((struct o_10026950_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
