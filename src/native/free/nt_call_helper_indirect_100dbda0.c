/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dbda0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "nt_call_helper_indirect_100dbda0.h"

void nt_call_helper_indirect(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x100dbda8u: eax = in_eax; edx = machine_edx; goto E_100dbda8;
    default: break;
    }
E_100dbda0:
    *out_edx = in_edx;

    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291dcu)))(0u);   /* kernel32.dll!ExitThread */
    t2 = machine_edx;
    eax = t1;
    edx = t2;
E_100dbda8:
    *out_edx = edx;
    return;
}
