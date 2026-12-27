/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f12c0 */
#define XI_TYPED
#include "POL_ComIdlePreCreateFunc_100f12c0.h"

/* not converted yet: NetCellFont_AllocRecord */
#ifdef XI_JUDGE32
#include "NetCellFont_AllocRecord_100f1300.h"
#define NetCellFont_AllocRecord(a0, a1, a2, a3, a4) (NetCellFont_AllocRecord)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void NetCellFont_AllocRecord(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: POL_PossibleCheck */
#ifdef XI_JUDGE32
#include "POL_PossibleCheck_100f1410.h"
#ifdef XI_STACK
#define POL_PossibleCheck(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(POL_PossibleCheck)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define POL_PossibleCheck(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(POL_PossibleCheck)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t POL_PossibleCheck(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define POL_PossibleCheck(sp, ...) (POL_PossibleCheck)(__VA_ARGS__)
#endif
void POL_ComIdlePreCreateFunc(uint32_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    char cVar1;
    uint32_t uVar2;
    cVar1 = ((uint32_t)POL_PossibleCheck(-8, (uintptr_t)((void *)(*out_ecx)), in_esi, (*out_edx), &pnx_callee_ecx, &pnx_callee_edx));
    if (cVar1 == '\0')
    {
        *out_eax = 0;
        return;
    }
    NetCellFont_AllocRecord(param_1, param_2, param_3, param_4, out_eax);
    return;
}

#undef NetCellFont_AllocRecord
#undef POL_PossibleCheck

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_ComIdlePreCreateFunc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) POL_ComIdlePreCreateFunc((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
