/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019fa40 */
#define XI_TYPED
#include "FsFileThreadManager_FsFileThreadManager_doAllEvents_1019fa40.h"
#include "FsFileQueue_hasFileEvent_101a0f30.h"
#include "FsFileThreadSync_fileAwake_101a0910.h"
#include "FsFileThreadSync_mainSleep_101a0930.h"

uint32_t FsFileThreadManager_FsFileThreadManager_doAllEvents(struct o_1019fa40_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t edx;
    struct o_1019fa40_v0 *t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = self->f_8;
    t2 = FsFileQueue_hasFileEvent((struct o_101a0f30_0 *)t1->f_4, in_edx, out_edx);
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        goto L_1019fa7e;
    }
    edx = t3;
L_1019fa52:;
    {
        pnx_callee_eax = reg_eax;
        reg_ecx = (uintptr_t)self->f_8;
        *out_edx = edx;
        t4 = (FsFileThreadSync_fileAwake(&pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_edx);
    if (((int32_t)t4) < 0)
    {
        eax = t4;
        goto L_1019fa85;
    }
    edx = t5;
    {
        pnx_callee_eax = reg_eax;
        *out_edx = edx;
        t6 = ((XI_AT(-12) FsFileThreadSync_mainSleep((uintptr_t)self->f_8, 0x3e8u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_edx);
    if (((int32_t)t6) < 0)
    {
        eax = t6;
        goto L_1019fa85;
    }
    edx = t7;
    t8 = FsFileQueue_hasFileEvent((struct o_101a0f30_0 *)self->f_8->f_4, edx, out_edx);
    t9 = (*out_edx);
    if (((uint8_t)t8) != 0u)
    {
        edx = t9;
        goto L_1019fa52;
    }
L_1019fa7e:;
    return 1u;
L_1019fa85:;
    return 0xffffffffu;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadManager_FsFileThreadManager_doAllEvents(a0, a1, a2, a3) (XI_SP(a2) FsFileThreadManager_FsFileThreadManager_doAllEvents((struct o_1019fa40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
