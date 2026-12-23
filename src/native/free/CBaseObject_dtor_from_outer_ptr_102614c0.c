/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102614c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseObject_dtor_from_outer_ptr_102614c0.h"
#include "CBaseObject_dtor_10265980.h"

void CBaseObject_dtor_from_outer_ptr(unsigned char *self, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
if ((uint32_t)(uintptr_t)(self) != 0u)
    {
        self += 4u;
    }
    else
    {
        self = (unsigned char *)(uintptr_t)(0u);
    }

    (CBaseObject_dtor((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
}
