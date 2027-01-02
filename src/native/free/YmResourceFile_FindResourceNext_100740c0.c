/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100740c0 */
#define XI_TYPED
#include "YmResourceFile_FindResourceNext_100740c0.h"
#include "YmResourceFile_fn_10073b20_10073b20.h"
#include "YmResource_YmResource_GetRootParent_10072240.h"

uint32_t YmResourceFile_FindResourceNext(uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    struct o_100740c0_v7 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (g_1047cf84 == 0)
    {
        eax = g_1047cf84;
        edx = 0u;
    }
    else
    {
        eax = g_1047cf84;
        edx = ((struct o_10072fd0_v82 *)eax)->f_0;
    }
    if (edx == 0)
    {
        goto L_100740fa;
    }
L_100740d6:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (YmResource_YmResource_GetRootParent(0, &pnx_callee_eax), ((struct o_100740c0_v7 *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    if ((*((struct o_100446a0_v238 **)t1->f_14))->f_18 == 0u)
    {
        eax = t1->f_14;
        edx = t2;
        goto L_100740fe;
    }
    eax = t1->f_14;
    edx = t2;
    if (((struct o_100740c0_v4 *)edx)->f_10 == 0)
    {
        edx = 0u;
    }
    else
    {
        edx = (uintptr_t)((struct o_100740c0_v4 *)edx)->f_10;
        edx = ((struct o_100013c0_t3 *)edx)->f_0;
    }
    if (edx != 0)
    {
        goto L_100740d6;
    }
L_100740fa:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100740fe:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XI_AT(-12) YmResourceFile_fn_10073b20(0u, eax, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    *out_edx = t4;
    return ((uint32_t)t3 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_FindResourceNext(a0, a1, a2, a3, a4) (XI_SP(a2) YmResourceFile_FindResourceNext((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
