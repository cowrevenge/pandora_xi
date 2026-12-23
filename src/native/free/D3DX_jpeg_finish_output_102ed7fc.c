/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ed7fc.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_finish_output_102ed7fc.h"

uint32_t D3DX_jpeg_finish_output(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) == 0xcdu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
        goto L_102ed812;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    if (eax != 0xceu) goto L_102ed82b;
L_102ed812: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (64)) == 0u) goto L_102ed82b;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (380))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t1 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0xd0u));
    edx = t1;
L_102ed848: ;
    ecx = arg1;
L_102ed85f: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (124)) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (132))) goto L_102ed84b;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (124));
L_102ed86a: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0xcfu));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_102ed82b: ;
    if (eax == 0xd0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_102ed85f;
    }
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x12u));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (24), (uint32_t)(t2));
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t2));
    t3 = (*out_edx);
    edx = t3;
    goto L_102ed848;
L_102ed84b: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (396))) + (17)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (396));
        goto L_102ed86a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (396));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_102ed875;
    }
    ecx = arg1;
    edx = t5;
    goto L_102ed85f;
L_102ed875: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
