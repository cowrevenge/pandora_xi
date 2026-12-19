/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10268580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CSourcePosition_put_Rate_10268580.h"

uint32_t CSourcePosition_put_Rate(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));   /* kernel32.dll!EnterCriticalSection */
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(arg3));
    *out_eax = t2;
    t3 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t2));   /* kernel32.dll!LeaveCriticalSection */
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (80))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t6 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t6;
    return t5;
    return 0u;
}
