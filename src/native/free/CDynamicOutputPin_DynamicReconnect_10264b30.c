/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10264b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDynamicOutputPin_DynamicReconnect_10264b30.h"

uint32_t CDynamicOutputPin_DynamicReconnect(unsigned char *self, uint32_t arg1, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    if (xi_ld32(self + (212)) == 0u) goto L_10264b5f;
    eax = xi_ld32(self + (212));
    if (xi_ld32(self + (208)) == 0u) goto L_10264b5f;
    edx = xi_ld32(self + (208));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (12))), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu)), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu)), 0u, (uint32_t)(uintptr_t)(arg1), 0u, (uint32_t)(uintptr_t)(edx), 2u));
    return t1;
L_10264b5f: ;
    return 0x80004005u;
    return eax;
}
