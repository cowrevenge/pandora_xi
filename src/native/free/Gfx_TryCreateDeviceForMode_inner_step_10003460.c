/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10003460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_TryCreateDeviceForMode_inner_step_10003460.h"

uint32_t Gfx_TryCreateDeviceForMode_inner_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = xi_ld32(self + (4));
    *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))) + (40))), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0)))), (uint32_t)(uintptr_t)(t1), 0u, 1u, (uint32_t)(uintptr_t)(arg1), 2u, 1u, (uint32_t)(uintptr_t)(arg3));
    if ((int32_t)t2 >= 0) goto L_1000348c;
    eax = t2;
    return eax & 0xffffff00u;
L_1000348c: ;
    t3 = xi_ld32(self + (4));
    *out_eax = t3;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t3), 0u, 1u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3));
    return (t4 & 0xffffff00u) | (int32_t)t4 >= 0;
    return eax;
}
