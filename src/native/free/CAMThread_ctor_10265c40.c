/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CAMThread_ctor_10265c40.h"
#include "FitFont_CreateEvent_10265b90.h"

uint32_t CAMThread_ctor(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;

    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(FitFont_CreateEvent((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), 1u, 0u, &pnx_callee_eax, &pnx_callee_esi));
    t2 = (*out_edx);
    FitFont_CreateEvent((unsigned char *)(uintptr_t)(uintptr_t)(self + 8u), 0u, 0u, &pnx_callee_eax, &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u);
    *out_edx = t4;
    t5 = (XI_GLOBAL(uint32_t, 0x10329184u));
    t6 = pnx_gcall((uint32_t)(uintptr_t)(t5), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u)));   /* kernel32.dll!InitializeCriticalSection */
    t7 = (*out_edx);
    *out_edx = t7;
    pnx_gcall((uint32_t)(uintptr_t)(t5), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x30u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x30u)));
    t8 = (*out_edx);
    xi_st32(self + (20), (uint32_t)(0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
