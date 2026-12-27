/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cfad0 */
#define XI_TYPED
#include "XiSkeletonActor_CXiSkeletonActor_GetTableOrDefault_100cfad0.h"

/* not converted yet: CXiSkeletonActor_GetTableEntryByModelKind */
#ifdef XI_JUDGE32
#include "CXiSkeletonActor_GetTableEntryByModelKind_100cfb40.h"
#ifdef XI_STACK
#define CXiSkeletonActor_GetTableEntryByModelKind(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(CXiSkeletonActor_GetTableEntryByModelKind)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define CXiSkeletonActor_GetTableEntryByModelKind(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(CXiSkeletonActor_GetTableEntryByModelKind)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t CXiSkeletonActor_GetTableEntryByModelKind(uintptr_t, uintptr_t, uintptr_t *);
#define CXiSkeletonActor_GetTableEntryByModelKind(sp, ...) (CXiSkeletonActor_GetTableEntryByModelKind)(__VA_ARGS__)
#endif
void XiSkeletonActor_CXiSkeletonActor_GetTableOrDefault(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t puVar1;
    puVar1 = ((uint32_t)CXiSkeletonActor_GetTableEntryByModelKind(-4, (uintptr_t)((void *)(*out_ecx)), (uint32_t)(*out_edx), &pnx_callee_edx));
    if (((uint32_t)puVar1) == 0x0)
    {
        if ((param_1 != 0) && (param_1 == 1))
        {
            *out_eax = 0x0;
            return;
        }
        puVar1 = (uintptr_t)(&g_1048a390);
    }
    *out_eax = puVar1;
    return;
}

#undef CXiSkeletonActor_GetTableEntryByModelKind

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_CXiSkeletonActor_GetTableOrDefault(a0, a1, a2, a3, a4) (XI_SP(a1) XiSkeletonActor_CXiSkeletonActor_GetTableOrDefault((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
