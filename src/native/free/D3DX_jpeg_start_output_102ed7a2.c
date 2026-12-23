/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ed7a2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_start_output_102ed7a2.h"
#include "D3DX_output_pass_setup_102ed5d8.h"

void D3DX_jpeg_start_output(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) == 0xcfu)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
        if (eax == 0xccu)
        {
            edx = in_edx;
        }
        else
        {
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x12u));
            t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (24), (uint32_t)(t1));
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg1));
            t2 = (*out_edx);
            edx = t2;
        }
    }
    if ((int32_t)arg2 > 0)
    {
        ecx = arg2;
    }
    else
    {
        ecx = 1u;
    }
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (396))) + (17)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (396));
    }
    else
    {
        if ((int32_t)ecx <= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (124)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (124));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (124));
            ecx = eax;
        }
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (132), (uint32_t)(ecx));
    *out_esi = arg1;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = D3DX_output_pass_setup(0u, XI_CAST(unsigned char *, ecx), eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t4;
    return;
}
