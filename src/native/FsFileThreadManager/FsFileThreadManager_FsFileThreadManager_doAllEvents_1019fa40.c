/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019fa40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileThreadManager_FsFileThreadManager_doAllEvents_1019fa40.h"
#include "FsFileQueue_hasFileEvent_101a0f30.h"
#include "FsFileThreadSync_fileAwake_101a0910.h"
#include "FsFileThreadSync_mainSleep_101a0930.h"

uint32_t FsFileThreadManager_FsFileThreadManager_doAllEvents(struct FsFileThreadManager *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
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
    t2 = FsFileQueue_hasFileEvent(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (4))), in_edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u) goto L_1019fa7e;
    edx = t3;
L_1019fa52: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (FsFileThreadSync_fileAwake(&pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t5 = (*out_edx);
    if ((int32_t)t4 < 0)
    {
        eax = t4;
        goto L_1019fa85;
    }
    edx = t5;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = (FsFileThreadSync_mainSleep((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)self->m_threadSync)), 0x3e8u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t7 = (*out_edx);
    if ((int32_t)t6 < 0)
    {
        eax = t6;
        goto L_1019fa85;
    }
    edx = t7;
    pnx_esp = pnx_sp0_src - 0x4u;
    t8 = FsFileQueue_hasFileEvent(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->m_threadSync)) + (4))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    if ((uint8_t)t8 != 0u)
    {
        edx = t9;
        goto L_1019fa52;
    }
L_1019fa7e: ;
    return 1u;
L_1019fa85: ;
    return 0xffffffffu;
    return eax;
}
