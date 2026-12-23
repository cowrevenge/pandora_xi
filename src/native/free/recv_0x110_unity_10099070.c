/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10099070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x110_unity_10099070.h"

uint32_t recv_0x110_unity(uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    XI_GLOBAL(uint32_t, 0x104804d0u) = (uint32_t)(t1);
;
    t2 = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
    XI_GLOBAL(uint16_t, 0x104804d4u) = (uint16_t)((uint16_t)t2);
;
    XI_GLOBAL(uint16_t, 0x104804d6u) = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3) + (10)));
;
    eax = 0u;
    edx = (in_edx & 0xffff0000u) | t2;
L_10099093: ;
    t3 = xi_ld8(XI_PTR(unsigned char *, arg3 + eax + 0xcu));
    xi_st8(XI_PTR(unsigned char *, 0x104804d8u + eax), (uint8_t)((uint8_t)t3));
    if ((int32_t)(eax + 1u) < 8)
    {
        eax = eax + 1u;
        edx = (edx & 0xffffff00u) | t3;
        goto L_10099093;
    }
    t4 = (XI_GLOBAL(uint32_t, 0x104807ecu)) | 1u;
    t5 = (XI_GLOBAL(uint32_t, 0x104807e0u));
    XI_GLOBAL(uint32_t, 0x104807ecu) = (uint32_t)(t4);
;
    if (t5 == 0u)
    {
        eax = t5;
        edx = t4;
    }
    else
    {
        eax = t5;
        edx = t4;
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg3));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
