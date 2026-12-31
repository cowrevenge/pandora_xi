/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a8c60 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_deleting_dtor_100a8c60.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

/* not converted yet: XiControlActor_dtor */
#ifdef XI_JUDGE32
#include "XiControlActor_dtor_100a8ca0.h"
#ifdef XI_STACK
#define XiControlActor_dtor(sp, a0) (XiControlActor_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define XiControlActor_dtor(sp, a0) (XiControlActor_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void XiControlActor_dtor(uintptr_t);
#define XiControlActor_dtor(sp, ...) (XiControlActor_dtor)(__VA_ARGS__)
#endif
void XiControlActor_XiControlActor_deleting_dtor(uintptr_t param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (XiControlActor_dtor(-8, param_1), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = Mem_FreeBlockMergeNeighbours((*out_edx), in_esi, &pnx_callee_edx);
    }
    *out_eax = param_1;
    return;
}

#undef XiControlActor_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiControlActor_XiControlActor_deleting_dtor((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
