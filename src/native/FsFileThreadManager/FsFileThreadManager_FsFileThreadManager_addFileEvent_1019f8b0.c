/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019f8b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileThreadManager_FsFileThreadManager_addFileEvent_1019f8b0.h"
#include "FsFileQueue_addFileEvent_101a0be0.h"
#include "FsFileThreadSync_fileAwake_101a0910.h"
#include "FsFileThreadSync_mainSleep_101a0930.h"

uint32_t FsFileThreadManager_FsFileThreadManager_addFileEvent(struct FsFileThreadManager *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = ((uint32_t)(uintptr_t)self->m_threadSync);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = FsFileQueue_addFileEvent(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (4))), arg1, in_edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if ((int32_t)t2 >= 0)
    {
        edx = t3;
        esi = t2;
        goto L_1019f90b;
    }
    edx = t3;
    ebx = 0u;
L_1019f8ce: ;
    pnx_esp = pnx_sp0_src - 0x10u;
    t4 = (FsFileThreadSync_fileAwake(&pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t5 = (*out_edx);
    if ((int32_t)t4 < 0)
    {
        eax = t4;
        edx = t5;
        goto L_1019f917;
    }
    edx = t5;
    pnx_esp = pnx_sp0_src - 0x10u;
    t6 = (FsFileThreadSync_mainSleep((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)self->m_threadSync)), 0x3e8u, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t7 = (*out_edx);
    if ((int32_t)t6 < 0)
    {
        eax = t6;
        edx = t7;
        goto L_1019f917;
    }
    eax = t6;
    edx = t7;
    if ((int32_t)(ebx + 0x3e8u) >= 100000) goto L_1019f917;
    ebx = ebx + 0x3e8u;
    pnx_esp = pnx_sp0_src - 0x10u;
    t8 = FsFileQueue_addFileEvent(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->m_threadSync)) + (4))), arg1, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    if ((int32_t)t8 < 0)
    {
        edx = t9;
        goto L_1019f8ce;
    }
    edx = t9;
    esi = t8;
L_1019f90b: ;
    pnx_esp = pnx_sp0_src - 0x10u;
    t10 = (FsFileThreadSync_fileAwake(&pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t11 = (*out_edx);
    if ((int32_t)t10 >= 0)
    {
        edx = t11;
        goto L_1019f921;
    }
    eax = t10;
    edx = t11;
L_1019f917: ;
    *out_edx = edx;
    return 0xffffffffu;
L_1019f921: ;
    *out_edx = edx;
    return esi;
    return eax;
}
