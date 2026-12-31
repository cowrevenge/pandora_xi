/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10022fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_fn_10022fa0_10022fa0.h"

uint32_t KzOSM_fn_10022fa0(uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    XI_GLOBAL(uint32_t, 0x10456e4cu) = (uint32_t)(arg1);
;
    if ((XI_GLOBAL(uint32_t, 0x10456e4cu)) == 0u) goto L_10022fcd;
    ecx = (XI_GLOBAL(uint32_t, 0x10456e4cu));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(ecx));
    return t2;
L_10022fcd: ;
    return 0u;
    return 0u;
}
