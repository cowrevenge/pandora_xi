/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ed4ce.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_finish_decompress_102ed4ce.h"
#include "D3DX_jpeg_abort_102f68ed.h"

uint32_t D3DX_jpeg_finish_decompress(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) == 0xcdu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
        goto L_102ed4e4;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    if (eax != 0xceu) goto L_102ed514;
L_102ed4e4: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (64)) != 0u) goto L_102ed514;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (120)) >= xi_ld32(XI_PTR(unsigned char *, arg1) + (96)))
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x42u));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1)));
        t1 = (*out_edx);
        ecx = arg1;
        edx = t1;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (380))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0xd2u));
    edx = t2;
L_102ed541: ;
    ecx = arg1;
L_102ed552: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (396))) + (17)) == 0u) goto L_102ed544;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    *out_edx = edx;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = (D3DX_jpeg_abort(0u, XI_CAST(unsigned char *, t7), arg1, t8, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t10 = (*out_edx);
    *out_edx = t10;
    return (t9 & 0xffffff00u) | 1u;
L_102ed514: ;
    if (eax != 0xcfu) goto L_102ed524;
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0xd2u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    goto L_102ed552;
L_102ed524: ;
    if (eax == 0xd2u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_102ed552;
    }
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x12u));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (24), (uint32_t)(t3));
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t3));
    t4 = (*out_edx);
    edx = t4;
    goto L_102ed541;
L_102ed544: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (396));
    *out_edx = edx;
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (396));
    pnx_esp = pnx_sp0_src - 0x8u;
    t12 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t13 = (*out_edx);
    if (t12 == 0u)
    {
        eax = t12;
        edx = t13;
        goto L_102ed571;
    }
    ecx = arg1;
    edx = t13;
    goto L_102ed552;
L_102ed571: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
