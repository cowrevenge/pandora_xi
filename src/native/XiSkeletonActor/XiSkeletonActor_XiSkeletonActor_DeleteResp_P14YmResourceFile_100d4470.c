/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d4470 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile_100d4470.h"
#include "ListUtil_PopHead_1002c800.h"

uintptr_t XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile(struct o_100d4470_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_eax = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    struct o_100013c0_v172 *t2;
    uintptr_t t3;
    uintptr_t t4;
    if (self->f_7e4 == 0)
    {
        eax = in_eax;
    }
    else
    {
        esi = (uintptr_t)self->f_7e4;
        edx = in_edx;
    L_100d4484:;
        if (arg1 != ((struct o_100d4470_v3 *)esi)->f_1c)
        {
            eax = ((struct o_100d4470_v3 *)esi)->f_1c;
            edi = (uintptr_t)((struct o_100d4470_v3 *)esi)->f_4;
        }
        else
        {
            eax = ((struct o_100d4470_v3 *)esi)->f_1c;
            edi = (uintptr_t)((struct o_100d4470_v3 *)esi)->f_4;
            *out_edx = edx;
            ListUtil_PopHead((struct o_1002c800_0 *)((struct o_100d4470_v3 *)esi), (uintptr_t *)(&self->f_7e4), out_edx);
            t1 = (*out_edx);
            edx = t1;
            reg_eax = (uintptr_t)((struct o_100d4470_v3 *)esi)->f_0;
            *out_edx = edx;
            t2 = ((struct o_100d4470_v3 *)esi)->f_0;
            t3 = XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t2 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100d4470_v3 *)esi), (uintptr_t)0u, 1u, (uintptr_t)1u);
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
        if (((struct o_100d4470_v20 *)edi) != 0)
        {
            esi = (uintptr_t)((struct o_100d4470_v20 *)edi);
            goto L_100d4484;
        }
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile((struct o_100d4470_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
