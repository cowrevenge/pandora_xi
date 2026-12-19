/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100441a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DynVB_Unlock_100441a0.h"
#include "DynVBCtor_ReturnZero_10043de0.h"

void DynVB_Unlock(unsigned char *self)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t idx = (DynVBCtor_ReturnZero(&pnx_callee_eax), 0u);
    uint32_t obj = xi_ld32(XI_PTRP(unsigned char *, (idx << 5) + (uint32_t)(uintptr_t)(self) + 4u));

    if (obj != 0u)
    {
        uint32_t vtable = xi_ld32(XI_PTR(unsigned char *, obj) + (0));
        uint32_t target = xi_ld32(XI_PTR(unsigned char *, vtable) + (48));
        pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(obj));
    }
}
