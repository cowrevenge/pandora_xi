/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10216480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "pol_viewer_api_slot_698_wrapper_10216480.h"

void pol_viewer_api_slot_698_wrapper(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x10216490u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_10216490;
    case 0x10216497u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_10216497;
    case 0x1021649cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_1021649c;
    case 0x102164a1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_102164a1;
    default: break;
    }
E_10216480:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = 0xffffffffu;
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
E_10216490:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (12)) < 0) goto L_1021649c;
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
E_10216497:
        if ((int32_t)eax <= 1) goto L_102164a1;
L_1021649c: ;
E_1021649c:
        eax = 2u;
    }
L_102164a1: ;
E_102164a1:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall(0x103107c9u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint8_t)arg2), (uint32_t)(uintptr_t)(eax));
    t1 = (*out_edx);
    *out_edx = t1;
    return;
}
