/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019f8b0 */
#define XI_TYPED
#include "FsFileThreadManager_FsFileThreadManager_addFileEvent_1019f8b0.h"

/* not converted yet: FsFileThreadSync_fileAwake */
#ifdef XI_JUDGE32
#include "FsFileThreadSync_fileAwake_101a0910.h"
#define FsFileThreadSync_fileAwake(a0, a1, a2) (FsFileThreadSync_fileAwake)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void FsFileThreadSync_fileAwake(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: FsFileThreadSync_mainSleep */
#ifdef XI_JUDGE32
#include "FsFileThreadSync_mainSleep_101a0930.h"
#define FsFileThreadSync_mainSleep(a0, a1, a2, a4, a5, a6) (FsFileThreadSync_mainSleep)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void FsFileThreadSync_mainSleep(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: FsFileQueue_addFileEvent */
#ifdef XI_JUDGE32
#include "FsFileQueue_addFileEvent_101a0be0.h"
#define FsFileQueue_addFileEvent(a0, a1, a2, a4) ((uintptr_t)(uint32_t)(FsFileQueue_addFileEvent)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t FsFileQueue_addFileEvent(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t FsFileThreadManager_FsFileThreadManager_addFileEvent(struct o_1019f8b0_0 *self, struct o_100684f0_2 *arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1019f8b0_v0 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = self->f_8;
    t2 = ((uint32_t)FsFileQueue_addFileEvent((uintptr_t)t1->f_4, (uintptr_t)arg1, in_edx, out_edx));
    t3 = (uint32_t)(*out_edx);
    if (((int32_t)t2) >= 0)
    {
        edx = t3;
        esi = t2;
        goto L_1019f90b;
    }
    edx = t3;
    ebx = 0u;
L_1019f8ce:;
    t4 = (FsFileThreadSync_fileAwake(&pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t5 = (uint32_t)(*out_edx);
    if (((int32_t)t4) < 0)
    {
        eax = t4;
        edx = t5;
        goto L_1019f917;
    }
    edx = t5;
    t6 = (FsFileThreadSync_mainSleep((uintptr_t)self->f_8, 0x3e8u, (uintptr_t)((struct o_100141c0_0 *)esi), &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t7 = (*out_edx);
    if (((int32_t)t6) < 0)
    {
        eax = t6;
        edx = t7;
        goto L_1019f917;
    }
    eax = t6;
    edx = t7;
    if (((int32_t)(ebx + 0x3e8u)) >= 100000)
    {
        goto L_1019f917;
    }
    ebx = ebx + 0x3e8u;
    t8 = ((uint32_t)FsFileQueue_addFileEvent((uintptr_t)self->f_8->f_4, (uintptr_t)arg1, edx, out_edx));
    t9 = (uint32_t)(*out_edx);
    if (((int32_t)t8) < 0)
    {
        edx = t9;
        goto L_1019f8ce;
    }
    edx = t9;
    esi = t8;
L_1019f90b:;
    t10 = (FsFileThreadSync_fileAwake(&pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t11 = (uint32_t)(*out_edx);
    if (((int32_t)t10) >= 0)
    {
        edx = t11;
        goto L_1019f921;
    }
    eax = t10;
    edx = t11;
L_1019f917:;
    *out_edx = edx;
    return 0xffffffffu;
L_1019f921:;
    *out_edx = (uint32_t)edx;
    return (uint32_t)esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadManager_FsFileThreadManager_addFileEvent(a0, a1, a2, a3, a4) FsFileThreadManager_FsFileThreadManager_addFileEvent((struct o_1019f8b0_0 *)(uintptr_t)(a0), (struct o_100684f0_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))
