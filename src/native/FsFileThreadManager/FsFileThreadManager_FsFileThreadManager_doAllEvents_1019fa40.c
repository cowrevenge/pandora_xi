/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019fa40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileThreadManager_FsFileThreadManager_doAllEvents_1019fa40.h"
#include "FsFileQueue_hasFileEvent_101a0f30.h"
#include "FsFileThreadSync_fileAwake_101a0910.h"

uint32_t FsFileThreadManager_FsFileThreadManager_doAllEvents(struct FsFileThreadManager *self, uint32_t in_edx, uint32_t machine_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = FsFileQueue_hasFileEvent(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (4))), in_edx, in_edx);
    t3 = machine_edx;
    if ((uint8_t)t2 == 0u) goto L_1019fa7e;
    edx = t3;
L_1019fa52: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (FsFileThreadSync_fileAwake(eax, ((uint32_t)(uintptr_t)self->m_threadSync), edx, &pnx_callee_eax), 0u);
    t5 = machine_edx;
    if ((int32_t)t4 < 0)
    {
        eax = t4;
        goto L_1019fa85;
    }
    edx = t5;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101a0930u)(0x3e8u);
    t7 = machine_edx;
    if ((int32_t)t6 < 0)
    {
        eax = t6;
        goto L_1019fa85;
    }
    edx = t7;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = FsFileQueue_hasFileEvent(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->m_threadSync)) + (4))), edx, edx);
    t9 = machine_edx;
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
