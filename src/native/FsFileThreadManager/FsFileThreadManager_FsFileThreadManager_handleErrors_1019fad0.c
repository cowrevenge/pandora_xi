/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019fad0 */
#define XI_TYPED
#include "FsFileThreadManager_FsFileThreadManager_handleErrors_1019fad0.h"
#include "FsFileThreadManager_locked_handle_error_101a1390.h"
#include "FsFileThreadManager_wait_and_get_error_101a1360.h"
#include "XiErrDispose_100182e0.h"

void FsFileThreadManager_FsFileThreadManager_handleErrors(struct o_1019fad0_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t edx;
    struct o_1019fad0_v0 *t1;
    uintptr_t t10;
    uint32_t t2;
    uintptr_t t3;
    struct o_1019fad0_v5 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_1019fad0_v0 *t8;
    uint32_t t9;
    t1 = self->f_8;
    t2 = FsFileThreadManager_wait_and_get_error((struct o_101a1360_0 *)t1->f_8, in_edx, out_edx);
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        goto L_1019fb05;
    }
    edx = t3;
L_1019fae2:;
    t4 = self->f_8->f_8;
    t5 = FsFileThreadManager_locked_handle_error((struct o_101a1390_0 *)t4, edx, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    ((XI_AT(-12) XiErrDispose(t5, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t8 = self->f_8;
    t9 = FsFileThreadManager_wait_and_get_error((struct o_101a1360_0 *)t8->f_8, (uintptr_t)t8, out_edx);
    t10 = (*out_edx);
    if (((uint8_t)t9) != 0u)
    {
        edx = t10;
        goto L_1019fae2;
    }
L_1019fb05:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadManager_FsFileThreadManager_handleErrors(a0, a1, a2, a3, a4) (XI_SP(a2) FsFileThreadManager_FsFileThreadManager_handleErrors((struct o_1019fad0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
