/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a9200 */
#define XI_TYPED
#include "FinishMonsterTechnic_100a9200.h"
#include "YmResource_YmResource_GetRootParent_10072240.h"

/* not converted yet: XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile_100d4470.h"
#ifdef XI_STACK
#define XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile(sp, a0, a1, a2, a4) (XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile)((struct XiSkeletonActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4))
#else
#define XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile(sp, a0, a1, a2, a4) (XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile)((struct XiSkeletonActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile(sp, ...) (XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile)(__VA_ARGS__)
#endif
void FinishMonsterTechnic(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = param_1;
    struct o_1002b390_1 *iVar1;
    iVar1 = (YmResource_YmResource_GetRootParent(0, out_eax), ((struct o_1002b390_1 *)(*out_eax)));
    (XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile(-8, (uintptr_t)((struct o_100a9200_3 *)(*out_ecx)), iVar1->f_14, (uint32_t)(*out_edx), out_edx), 0u);
    return;
}

#undef XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile

/* the judge's shim includes this file and calls it with 32-bit words */
#define FinishMonsterTechnic(a0, a1, a2, a3, a4) (XI_SP(a1) FinishMonsterTechnic((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
