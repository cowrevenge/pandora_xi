/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f838c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_handle_IEND_102f838c.h"
#include "D3DX_png_error_102ef234.h"
#include "D3DX_png_warning_102ef252.h"

void D3DX_png_handle_IEND(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x102f8398u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f8398;
    case 0x102f839cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_102f839c;
    case 0x102f83b0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f83b0;
    case 0x102f83bbu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f83bb;
    case 0x102f83c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f83c8;
    case 0x102f83d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f83d4;
    default: break;
    }
E_102f838c:
    if (!(xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
        goto L_102f839c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
E_102f8398:
    if ((eax & 4u) != 0u) goto L_102f83b0;
L_102f839c: ;
E_102f839c:
    *out_esi = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_eax = (uint32_t)(uintptr_t)((D3DX_png_error(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 0x10348b88u, in_edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    XI_TRAP(0x102f83a2u, "no way on");
L_102f83b0: ;
E_102f83b0:
    xi_st32(XI_PTR(unsigned char *, arg1) + (88), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) | 0x18u));
    if (arg3 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
E_102f83bb:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t1 = (D3DX_png_warning(0u, arg1, 0x10348b6cu, (*out_eax), in_edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_edx);
        eax = t1;
        ecx = 0x10348b6cu;
        edx = t2;
    }
E_102f83c8:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_eax = pnx_gcall_at(pnx_esp, 0x102f7fe0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)(edx), 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg3));
    t3 = (*out_edx);
    edx = t3;
E_102f83d4:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
