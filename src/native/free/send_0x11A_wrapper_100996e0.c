/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100996e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x11A_wrapper_100996e0.h"
#include "send_0x11A_100fd620.h"

uint32_t send_0x11A_wrapper(uint32_t in_ecx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_edx = in_edx;
    t1 = send_0x11A(XI_CAST(unsigned char *, in_ecx), edx, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100996f8;
    }
    eax = t1;
    edx = t2;
    t3 = (XI_GLOBAL(uint8_t, 0x10485824u));
    XI_GLOBAL(uint8_t, 0x10485824u) = (uint8_t)(t3 & 0xdfu);
;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100996f8: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
