/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c4c1a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_handle_IEND_102c4c1a.h"
#include "png_crc_finish_102c45b9.h"
#include "png_error_102bc97e.h"
#include "png_warning_102bca0a.h"

void png_handle_IEND(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x102c4c26u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c4c26;
    case 0x102c4c2au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c4c2a;
    case 0x102c4c35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c4c35;
    case 0x102c4c37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c4c37;
    case 0x102c4c42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c4c42;
    case 0x102c4c4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c4c4d;
    case 0x102c4c4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c4c4f;
    case 0x102c4c59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c4c59;
    default: break;
    }
E_102c4c1a:
    if (!(xi_ld32(XI_PTR(unsigned char *, arg1) + (104)) & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
        goto L_102c4c2a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
E_102c4c26:
    if ((eax & 4u) != 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_102c4c37;
    }
L_102c4c2a: ;
E_102c4c2a:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    t1 = (png_error(0u, arg1, 0x103c8920u, in_ebx, in_edi, in_edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), arg1, 0x103c8920u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_102c4c35:
    ecx = 0x103c8920u;
L_102c4c37: ;
E_102c4c37:
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
    xi_st32(XI_PTR(unsigned char *, arg1) + (104), (uint32_t)(t3 | 0x18u));
    if (arg3 != 0u)
    {
E_102c4c42:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

        t4 = (png_warning(0u, arg1, 0x103c8904u, eax, in_esi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
E_102c4c4d:
        ecx = 0x103c8904u;
    }
E_102c4c4f:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, arg3, (*out_eax), in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_102c4c59:
    *out_esi = in_esi;
    return;
}
