/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ed93a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_get_soi_102ed93a.h"

uint32_t D3DX_get_soi(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (20), (uint32_t)(0x65u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t1 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (400))) + (80)) != 0u)
    {
        edx = t1;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (20), (uint32_t)(0x3cu));
        pnx_esp = pnx_sp0_src - 0xcu;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 1u, 1u);
    }
    eax = in_esi + 0xdau;
    ecx = 0x10u;
L_102ed973: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (-16), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, eax) + (16), (uint8_t)(5u));
    if (ecx != 1u)
    {
        eax = eax + 1u;
        ecx = ecx - 1u;
        goto L_102ed973;
    }
    t2 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (400));
    xi_st32(XI_PTR(unsigned char *, in_esi) + (252), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, in_esi) + (36), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, in_esi) + (264), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, in_esi) + (256), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, in_esi) + (257), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, in_esi) + (262), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, in_esi) + (263), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, in_esi) + (258), (uint16_t)(1u));
    xi_st16(XI_PTR(unsigned char *, in_esi) + (260), (uint16_t)(1u));
    xi_st8(XI_PTR(unsigned char *, t2) + (80), (uint8_t)(1u));
    return (t2 & 0xffffff00u) | 1u;
    return eax;
}
