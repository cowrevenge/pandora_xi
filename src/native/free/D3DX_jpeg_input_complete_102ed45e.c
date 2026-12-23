/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ed45e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_input_complete_102ed45e.h"

uint32_t D3DX_jpeg_input_complete(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x102ed46du: eax = in_eax; in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ed46d;
    case 0x102ed474u: eax = in_eax; in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ed474;
    case 0x102ed48bu: eax = in_eax; edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ed48b;
    default: break;
    }
E_102ed45e:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) < 200) goto L_102ed474;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
E_102ed46d:
    if ((int32_t)eax <= 210)
    {
        edx = in_edx;
        goto L_102ed48b;
    }
L_102ed474: ;
E_102ed474:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x12u));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (24), (uint32_t)(t1));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg1));
    t2 = (*out_edx);
    edx = t2;
L_102ed48b: ;
E_102ed48b:
    *out_esi = in_esi;
    *out_edx = edx;
    return (xi_ld32(XI_PTR(unsigned char *, arg1) + (396)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (396))) + (17));
    return eax;
}
