/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c3d5f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "inflateEnd_102c3d5f.h"
#include "inflate_blocks_free_102c7952.h"

uint32_t inflateEnd(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x102c3d68u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c3d68;
    case 0x102c3d6fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c3d6f;
    case 0x102c3d75u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c3d75;
    case 0x102c3d7cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c3d7c;
    case 0x102c3d85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c3d85;
    case 0x102c3d98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c3d98;
    default: break;
    }
E_102c3d5f:
    if (arg1 == 0u) goto L_102c3d98;
E_102c3d68:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) == 0u) goto L_102c3d98;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
E_102c3d6f:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) == 0u) goto L_102c3d98;
E_102c3d75:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (20)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
E_102c3d7c:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t1 = (inflate_blocks_free(eax, XI_CAST(uint32_t *, arg1), 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t2 = (*out_edx);
        eax = t1;
        ecx = arg1;
        edx = t2;
    }
E_102c3d85:
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    pnx_esp = pnx_sp0_src - 0x4u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (36))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(0u));
    *out_esi = in_esi;
    return 0u;
L_102c3d98: ;
E_102c3d98:
    *out_esi = in_esi;
    return 0xfffffffeu;
    return eax;
}
