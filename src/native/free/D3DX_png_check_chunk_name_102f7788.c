/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f7788.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_check_chunk_name_102f7788.h"
#include "D3DX_png_chunk_error_102ef267.h"

void D3DX_png_check_chunk_name(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) < 0x29u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
        goto L_102f77d9;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    if ((uint8_t)eax > 0x7au) goto L_102f77d9;
    if ((uint8_t)eax <= 0x5au) goto L_102f77a0;
    if ((uint8_t)eax < 0x61u) goto L_102f77d9;
L_102f77a0: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) < 0x29u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (1));
        goto L_102f77d9;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (1));
    if ((uint8_t)eax > 0x7au) goto L_102f77d9;
    if ((uint8_t)eax <= 0x5au) goto L_102f77b3;
    if ((uint8_t)eax < 0x61u) goto L_102f77d9;
L_102f77b3: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (2)) < 0x29u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (2));
        goto L_102f77d9;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (2));
    if ((uint8_t)eax > 0x7au) goto L_102f77d9;
    if ((uint8_t)eax <= 0x5au) goto L_102f77c6;
    if ((uint8_t)eax < 0x61u) goto L_102f77d9;
L_102f77c6: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (3)) < 0x29u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (3));
        goto L_102f77d9;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (3));
    if ((uint8_t)eax > 0x7au) goto L_102f77d9;
    if ((uint8_t)eax <= 0x5au)
    {
        edx = (in_edx & 0xffffff00u) | 0x29u;
        goto L_102f77e9;
    }
    if ((uint8_t)eax >= 0x61u)
    {
        edx = (in_edx & 0xffffff00u) | 0x29u;
        goto L_102f77e9;
    }
L_102f77d9: ;
    *out_edx = (in_edx & 0xffffff00u) | 0x29u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (D3DX_png_chunk_error(0u, arg1, 0x10348984u, (pnx_esp - 0xcu), arg1, 0x10348984u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    edx = t1;
L_102f77e9: ;
    *out_edx = edx;
    return;
}
