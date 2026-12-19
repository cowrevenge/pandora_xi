/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10264ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDynamicOutputPin_WaitEvent_10264ba0.h"
#include "AmGetLastErrorToHResult_10266ad0.h"

uint32_t CDynamicOutputPin_WaitEvent(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x10264bb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10264bb1;
    case 0x10264bb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10264bb6;
    case 0x10264bbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10264bbc;
    case 0x10264bc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10264bc1;
    default: break;
    }
E_10264ba0:
    *out_eax = arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c8u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), 0xffffffffu);   /* kernel32.dll!WaitForSingleObject */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u) goto L_10264bc1;
    eax = t1;
    ecx = t2;
    edx = t3;
E_10264bb1:
    if (eax == 0xffffffffu) goto L_10264bbc;
E_10264bb6:
    return 0x8000ffffu;
L_10264bbc: ;
E_10264bbc:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    return AmGetLastErrorToHResult();
L_10264bc1: ;
E_10264bc1:
    return 0u;
    return eax;
}
