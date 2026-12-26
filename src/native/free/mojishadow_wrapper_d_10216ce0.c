/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10216ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mojishadow_wrapper_d_10216ce0.h"
#include "mojishadow_10129f00.h"

uint32_t mojishadow_wrapper_d(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if ((int32_t)arg2 < (int16_t)xi_ld16(XI_PTR(unsigned char *, arg4) + (2)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg4) + (2));
        goto L_10216d20;
    }
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg4) + (2));
    if ((int32_t)(arg2 + 0xeu) >= (int32_t)(eax + xi_ld16(XI_PTR(unsigned char *, arg4) + (10))))
    {
        eax = arg2 + 0xeu;
        goto L_10216d20;
    }
    *out_eax = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (mojishadow(arg1, arg2, arg3, 0u, arg5, (pnx_esp - 0x18u), out_eax, &pnx_callee_ecx, &pnx_callee_edx), (*out_eax));
    return (t1 & 0xffffff00u) | 1u;
L_10216d20: ;
    return eax & 0xffffff00u;
    return eax;
}
