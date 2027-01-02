/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019f930 */
#define XI_TYPED
#include "FsFileThreadManager_FsFileThreadManager_checkFileEvent_1019f930.h"
#include "FsFileQueue_isInQueue_101a0d30.h"

uint32_t FsFileThreadManager_FsFileThreadManager_checkFileEvent(struct o_10004f10_18 *in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_1019f930_9 *arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    struct o_1019f930_7 *in0_ecx = ((struct o_1019f930_7 *)(*out_ecx));
    struct o_1019f930_7 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        pnx_callee_eax = (uintptr_t)in_eax;
        return (XI_AT(0) FsFileQueue_isInQueue(0u, (struct o_101a0d30_1 *)self->f_8->f_4, (struct o_101a0d30_2 *)arg_0x4, 0u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_zf, (struct o_1004e8d0_v15559 *)reg_ebp, reg_ebx, reg_edi, (struct o_101a0d30_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadManager_FsFileThreadManager_checkFileEvent(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) FsFileThreadManager_FsFileThreadManager_checkFileEvent((struct o_10004f10_18 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (struct o_1019f930_9 *)(uintptr_t)(a9)))
