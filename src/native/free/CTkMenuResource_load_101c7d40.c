/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c7d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuResource_load_101c7d40.h"
#include "Allocator_Generic_10311bfb.h"

void CTkMenuResource_load(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101c7d5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c7d5c;
    case 0x101c7d6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c7d6e;
    case 0x101c7d91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c7d91;
    case 0x101c7da3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c7da3;
    case 0x101c7dacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c7dac;
    case 0x101c7dbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c7dbf;
    default: break;
    }
E_101c7d40:
    *out_eax = xi_ld32(self + (0));
    t1 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t3 = xi_ld32(self + (0));
    xi_st32(self + (4), (uint32_t)(t2));
    *out_edx = t3;
    t4 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t5 = (*out_edx);
    t6 = xi_ld32(self + (12));
    xi_st32(self + (8), (uint32_t)(t4));
    if (t6 == 0u)
    {
        eax = t4;
        edx = t5;
E_101c7d5c:
        t7 = xi_ld32(self + (4)) * eax;
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t8 = Allocator_Generic(t7, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(self + (12), (uint32_t)(t8));
    }
E_101c7d6e:
    t9 = xi_ld32(self + (8)) * xi_ld32(self + (4));
    t10 = xi_ld32(self + (12));
    edi = t10;
    eax = 0u;
    ecx = t9 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t9 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    if (xi_ld32(self + (16)) == 0u)
    {
        edx = t9;
E_101c7d91:
        t11 = xi_ld32(self + (8)) << 2u;
        *out_eax = t11;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t12 = Allocator_Generic(t11, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(self + (16), (uint32_t)(t12));
    }
E_101c7da3:
    if ((int32_t)xi_ld32(self + (8)) <= 0) goto L_101c7dbf;
    eax = 0u;
L_101c7dac: ;
E_101c7dac:
    xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(self + (16))), (uint32_t)(0xfffffffeu));
    if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(self + (8)))
    {
        eax = eax + 1u;
        goto L_101c7dac;
    }
L_101c7dbf: ;
E_101c7dbf:
    xi_st32(self + (20), (uint32_t)(0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
