/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10262f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBasePin_SetSink_10262f50.h"

uint32_t CBasePin_SetSink(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)))(t1);   /* kernel32.dll!EnterCriticalSection */
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(arg2));
    *out_edx = t3;
    ((uint32_t (*)(uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)))(t1);   /* kernel32.dll!LeaveCriticalSection */
    t4 = machine_edx;
    *out_edx = t4;
    return 0u;
    return 0u;
}
