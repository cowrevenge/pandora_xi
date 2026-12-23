/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f2c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation_IsAbortable_100f2c40.h"

uint32_t FFMsg_MsgOperation_IsAbortable(unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    if (xi_ld16(self + (4184)) == 0u)
    {
        eax = in_eax;
        goto L_100f2c72;
    }
    if (xi_ld32(self + (4188)) == 0u)
    {
        eax = xi_ld32(self + (4188));
        goto L_100f2c72;
    }
    eax = xi_ld32(self + (4188));
    if (xi_ld32(XI_PTR(unsigned char *, eax + xi_ld16(self + (4186)) * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld16(self + (4186)) * 4u));
        goto L_100f2c72;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld16(self + (4186)) * 4u));
    edx = xi_ld16(self + (4186));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 3u));
    return (t1 & 0xffffff00u) | t1 == 0u;
L_100f2c72: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
