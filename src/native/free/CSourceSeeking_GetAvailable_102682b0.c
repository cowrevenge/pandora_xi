/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102682b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CSourceSeeking_GetAvailable_102682b0.h"

uint32_t CSourceSeeking_GetAvailable(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg2 != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(0u));
    }
    if (arg3 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        ((uint32_t (*)(uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)))(t1);   /* kernel32.dll!EnterCriticalSection */
        t2 = machine_edx;
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t3));
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
        xi_st32(XI_PTR(unsigned char *, arg3) + (4), (uint32_t)(t4));
        *out_edx = t2;
        ((uint32_t (*)(uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)))(t1);   /* kernel32.dll!LeaveCriticalSection */
        t5 = machine_edx;
        edx = t5;
    }
    *out_edx = edx;
    return 0u;
    return 0u;
}
