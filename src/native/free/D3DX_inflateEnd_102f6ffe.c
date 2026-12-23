/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f6ffe.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_inflateEnd_102f6ffe.h"
#include "D3DX_inflate_blocks_free_10308d6d.h"

uint32_t D3DX_inflateEnd(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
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
    case 0x102f7007u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7007;
    case 0x102f700eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f700e;
    case 0x102f7014u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7014;
    case 0x102f701bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f701b;
    case 0x102f7024u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7024;
    case 0x102f7037u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7037;
    default: break;
    }
E_102f6ffe:
    if (arg1 == 0u) goto L_102f7037;
E_102f7007:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) == 0u) goto L_102f7037;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
E_102f700e:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) == 0u) goto L_102f7037;
E_102f7014:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (20)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
E_102f701b:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (uint32_t)(uintptr_t)(D3DX_inflate_blocks_free(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, arg1, in_ebx, in_edi, in_edx, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t2 = (*out_edx);
        eax = t1;
        ecx = arg1;
        edx = t2;
    }
E_102f7024:
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (36))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3));
    t5 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(0u));
    *out_esi = in_esi;
    *out_edx = t5;
    return 0u;
L_102f7037: ;
E_102f7037:
    *out_esi = in_esi;
    return 0xfffffffeu;
    return eax;
}
