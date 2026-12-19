/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_AddMinutes_1018c0a0.h"
#include "Time_Normalize_1018bc40.h"

uint32_t XiDateTime_AddMinutes(unsigned char *self, uint32_t param, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
uint32_t eax = param;
    uint32_t edx = xi_ld32(self + (0));

    eax = (uint32_t)(eax + eax * 4u);
    eax = (uint32_t)(eax + eax * 4u);
    eax = (uint32_t)(eax + eax * 8u);
    eax = (uint32_t)(eax << 4u);
    eax = (uint32_t)(eax + edx);

    *out_eax = eax;
    *out_edx = edx;

    return (uint32_t)(uintptr_t)((Time_Normalize((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, edx, &pnx_callee_edx), 0u));
    return eax;
}
