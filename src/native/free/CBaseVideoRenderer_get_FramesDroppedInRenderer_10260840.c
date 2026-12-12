/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10260840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_get_FramesDroppedInRenderer_10260840.h"

uint32_t CBaseVideoRenderer_get_FramesDroppedInRenderer(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg2 != 0u) goto L_10260852;
    return 0x80004003u;
L_10260852: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    ((uint32_t (*)(uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)))(arg1 - 0x64u);   /* kernel32.dll!EnterCriticalSection */
    t1 = in_ecx;
    t2 = machine_edx;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t3));
    *out_edx = t2;
    ((uint32_t (*)(uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)))(arg1 - 0x64u);   /* kernel32.dll!LeaveCriticalSection */
    t4 = machine_edx;
    *out_edx = t4;
    return 0u;
    return 0u;
}
