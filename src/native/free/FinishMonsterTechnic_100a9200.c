/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a9200 */
#define XI_TYPED
#include "FinishMonsterTechnic_100a9200.h"

/* not converted yet: YmResource_YmResource_GetRootParent */
#ifdef XI_JUDGE32
#include "YmResource_YmResource_GetRootParent_10072240.h"
#define YmResource_YmResource_GetRootParent(a0, a1) (YmResource_YmResource_GetRootParent)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void YmResource_YmResource_GetRootParent(uintptr_t, uintptr_t *);
#endif
/* not converted yet: XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile_100d4470.h"
#define XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile(a0, a1, a2, a4) (XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile)((struct XiSkeletonActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#else
extern void XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void FinishMonsterTechnic(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_1;
    struct o_10049520_v4 *iVar1;
    iVar1 = (YmResource_YmResource_GetRootParent((uintptr_t)((struct o_10071060_v17 *)(*out_ecx)), out_eax), ((struct o_10049520_v4 *)(*out_eax)));
    (XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile((uintptr_t)((struct o_10071060_v17 *)(*out_ecx)), iVar1->f_14, (uint32_t)(*out_edx), out_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FinishMonsterTechnic(a0, a1, a2, a3, a4) FinishMonsterTechnic((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
