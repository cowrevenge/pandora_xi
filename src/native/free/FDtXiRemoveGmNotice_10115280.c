/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10115280 */
#define XI_TYPED
#include "FDtXiRemoveGmNotice_10115280.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
/* not converted yet: FDtXi_clear_work_area */
#ifdef XI_JUDGE32
#include "FDtXi_clear_work_area_101133a0.h"
#define FDtXi_clear_work_area(a0, a1, a2) (FDtXi_clear_work_area)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void FDtXi_clear_work_area(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FDtXiRemoveGmNotice(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    struct o_1000f790_v127 *iVar1;
    *out_eax = (FDtXi_clear_work_area(out_eax, &pnx_callee_ecx, &pnx_callee_edi), (uint32_t)(*out_eax));
    iVar1 = ((struct o_1000f790_v127 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 213u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, (*out_edx), (*out_edx), 213u, out_eax, &pnx_callee_ecx, out_edx, 213u, 213u, 0u));
    if (iVar1 != 0)
    {
        iVar1->f_4 = 0;
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_100fc4d0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(*out_edx), 3u, (uintptr_t)iVar1, (uintptr_t)0xcu, (uintptr_t)0u);
    }
    return;
}

#undef gcZoneSendQueSearch
#undef FDtXi_clear_work_area

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXiRemoveGmNotice(a0, a1, a2, a3) (XI_SP(a0) FDtXiRemoveGmNotice((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
