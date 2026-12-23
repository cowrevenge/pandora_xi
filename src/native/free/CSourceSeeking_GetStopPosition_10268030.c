/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10268030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CSourceSeeking_GetStopPosition_10268030.h"

uint32_t CSourceSeeking_GetStopPosition(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg2 != 0u) goto L_10268042;
    return 0x80004003u;
L_10268042: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));   /* kernel32.dll!EnterCriticalSection */
    t2 = (*out_edx);
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t4));
    *out_edx = t2;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));   /* kernel32.dll!LeaveCriticalSection */
    t5 = (*out_edx);
    *out_edx = t5;
    return 0u;
    return 0u;
}
