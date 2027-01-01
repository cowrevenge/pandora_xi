/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d4470 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile_100d4470.h"
#include "ListUtil_PopHead_1002c800.h"

void XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile(struct o_100d4470_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_7e4 != 0)
    {
        esi = (uintptr_t)self->f_7e4;
        edx = in_edx;
    L_100d4484:;
        if (arg1 != ((struct o_100d4470_v2 *)esi)->f_1c)
        {
            edi = (uintptr_t)((struct o_100d4470_v2 *)esi)->f_4;
        }
        else
        {
            eax = ((struct o_100d4470_v2 *)esi)->f_1c;
            edi = (uintptr_t)((struct o_100d4470_v2 *)esi)->f_4;
            *out_edx = edx;
            ListUtil_PopHead((struct o_1002c800_0 *)((struct o_100d4470_v2 *)esi), (struct o_10002780_0 *)(&self->f_7e4), out_edx);
            t1 = (*out_edx);
            *out_edx = t1;
            XI_CALL_AT(-16, (uintptr_t)((struct o_100d4470_v2 *)esi)->f_0->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100d4470_v2 *)esi), (uintptr_t)0u, 1u, (uintptr_t)1u);
            t2 = (*out_edx);
            edx = t2;
        }
        if (((struct o_100d4470_v15 *)edi) != 0)
        {
            esi = (uintptr_t)((struct o_100d4470_v15 *)edi);
            goto L_100d4484;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile(a0, a1, a2, a3, a4) (XI_SP(a3) XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile((struct o_100d4470_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
