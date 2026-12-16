/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10269a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseList_Prev_10269a70.h"

void CBaseList_Prev(uint32_t pnx_entry, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x10267b10u: in_edx = machine_edx; goto E_10267b10;
    default: break;
    }
E_10269a70:
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1 - 4u);
E_10267b10:
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (12));
    arg_0x4 = (uint32_t)(t2);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (8))))(t2, xi_ld32(XI_PTR(unsigned char *, t2) + (0)), in_edx); return;
}
