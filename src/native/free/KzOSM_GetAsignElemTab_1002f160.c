/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002f160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_GetAsignElemTab_1002f160.h"

uint32_t KzOSM_GetAsignElemTab(uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (xi_ld32(XI_PTR(unsigned char *, 0x1045b690u + arg1 * 4u)) == 0u) goto L_1002f18f;
    edx = xi_ld32(XI_PTR(unsigned char *, 0x1045b690u + arg1 * 4u));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10457554u + arg1 * 4u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    *out_eax = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)(t1));
    return t3;
L_1002f18f: ;
    return 0u;
    return 0u;
}
