/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10261a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseFilter_NotifyEvent_10261a00.h"

uint32_t CBaseFilter_NotifyEvent(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(self + (68)) == 0u) goto L_10261a3b;
    eax = xi_ld32(self + (68));
    if (arg1 != 1u) goto L_10261a25;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (12))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu))));
    return t1;
L_10261a25: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (12))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3));
    return t2;
L_10261a3b: ;
    return 0x80004001u;
    return eax;
}
