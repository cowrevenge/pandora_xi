/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014b060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mojishadow_do_mojishadow_wrapper_e_1014b060.h"
#include "mojishadow_wrapper_f_1014afd0.h"

uint32_t mojishadow_do_mojishadow_wrapper_e(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((XI_GLOBAL(uint32_t, 0x1057842cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057842cu));
        goto L_1014b070;
    }
    return 1u;
L_1014b070: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (88)) == 0u) goto L_1014b0a0;
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (88));
    if (eax == 1u) goto L_1014b081;
    return 1u;
L_1014b081: ;
    *out_edx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, 0x1014b020u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(arg5));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_1014b0a0: ;
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = mojishadow_wrapper_f(arg1, arg2, arg3, arg4, arg5, (*out_edx), (pnx_esp - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
    return eax;
}
