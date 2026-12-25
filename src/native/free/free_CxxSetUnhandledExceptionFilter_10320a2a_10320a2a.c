/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10320a2a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_CxxSetUnhandledExceptionFilter_10320a2a_10320a2a.h"

uint32_t free_CxxSetUnhandledExceptionFilter_10320a2a(uint32_t eax, uint32_t *out_eax, uint32_t *out_edx)
{
const uint32_t target = (XI_GLOBAL(uint32_t, 0x103292ccu));
    *out_eax = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, 0x103209e4u);

    XI_GLOBAL(uint32_t, 0x109b28c8u) = (uint32_t)(eax);
;

    /* (*out_edx) is whatever the imported call left; cow_stdcall updates it as the original call does. */
    return eax;
    return 0u;
}
