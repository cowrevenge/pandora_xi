/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10320a3b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_CxxRestoreUnhandledExceptionFilter_10320a3b_10320a3b.h"

void free_CxxRestoreUnhandledExceptionFilter_10320a3b(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x10320a47u: eax = in_eax; edx = (*out_edx); goto E_10320a47;
    default: break;
    }
E_10320a3b:
    *out_edx = in_edx;

    t1 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103292ccu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b28c8u))));   /* kernel32.dll!SetUnhandledExceptionFilter */
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10320a47:
    *out_edx = edx;
    return;
}
