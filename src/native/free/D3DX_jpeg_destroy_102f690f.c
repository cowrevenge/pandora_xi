/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f690f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_destroy_102f690f.h"

uint32_t D3DX_jpeg_destroy(uint32_t param, unsigned char *saved_ecx, uint32_t in_eax, uint32_t in_edx, uint32_t saved_ebp, uint32_t saved_ebx, uint32_t saved_edi, uint32_t saved_edx, uint32_t saved_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
uint32_t eax = xi_ld32(XI_PTR(unsigned char *, param) + (4));
    uint32_t edx = saved_edx;

    if (eax != 0u)
    {
        uint32_t target = xi_ld32(XI_PTR(unsigned char *, eax) + (40));

        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(saved_ecx);
        *out_edx = saved_edx;
        *out_ebx = saved_ebx;
        *out_esi = param;
        *out_edi = saved_edi;
        *out_ebp = saved_ebp;

        pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param));

        eax = in_eax;
        edx = in_edx;
    }

    (void)xi_ld32(XI_PTR(unsigned char *, param) + (4));
    xi_st32(XI_PTR(unsigned char *, param) + (4), (uint32_t)(0u));

    (void)xi_ld32(XI_PTR(unsigned char *, param) + (16));
    xi_st32(XI_PTR(unsigned char *, param) + (16), (uint32_t)(0u));

    *out_esi = saved_esi;
    *out_ecx = (uint32_t)(uintptr_t)(saved_ecx);
    *out_ebx = saved_ebx;
    *out_edi = saved_edi;
    *out_ebp = saved_ebp;
    *out_edx = edx;

    return eax;
    return eax;
}
