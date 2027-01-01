/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101399f0 */
#define XI_TYPED
#include "CTkHandOver_OnZoneChange_101399f0.h"

/* not converted yet: CTkHandOver_HandOverCancel */
#ifdef XI_JUDGE32
#include "CTkHandOver_HandOverCancel_10139e10.h"
#ifdef XI_STACK
#define CTkHandOver_HandOverCancel(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(CTkHandOver_HandOverCancel)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define CTkHandOver_HandOverCancel(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(CTkHandOver_HandOverCancel)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t CTkHandOver_HandOverCancel(uintptr_t, uintptr_t, uintptr_t *);
#define CTkHandOver_HandOverCancel(sp, ...) (CTkHandOver_HandOverCancel)(__VA_ARGS__)
#endif
uintptr_t CTkHandOver_OnZoneChange(uint32_t arg, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = (((uint32_t)(*out_eax)) & 0xFFFFFF00u) | (arg & 0xFFu);
    if (((uint8_t)eax) != 0u)
    {
        *out_eax = eax;
        *out_eax = CTkHandOver_HandOverCancel(-4, (uintptr_t)((struct o_101399f0_3 *)(*out_ecx)), eax, &pnx_callee_edx);
        eax = (*out_eax);
    }
    else
    {
        *out_eax = eax;
    }
    return eax;
    return eax;
}

#undef CTkHandOver_HandOverCancel

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHandOver_OnZoneChange(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) CTkHandOver_OnZoneChange((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
