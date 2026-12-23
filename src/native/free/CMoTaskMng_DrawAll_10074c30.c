/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTaskMng_DrawAll_10074c30.h"

uint32_t CMoTaskMng_DrawAll(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x10074c4du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074c4d;
    case 0x10074c63u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074c63;
    case 0x10074c6au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074c6a;
    case 0x10074c6du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074c6d;
    case 0x10074c70u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074c70;
    case 0x10074c8du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10074c8d;
    default: break;
    }
E_10074c30:
    t1 = xi_ld32(self + (3408));
    xi_st32(self + (3400), (uint32_t)(0u));
    xi_st32(self + (3404), (uint32_t)(t1));
    if (t1 == 0u) goto L_10074c8d;
    edx = in_edx;
L_10074c4d: ;
E_10074c4d:
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (3404))) + (12));
    t3 = xi_ld32(self + (3404));
    xi_st32(self + (3420), (uint32_t)(t2));
    if (xi_ld32(XI_PTR(unsigned char *, t3) + (4)) != 0u)
    {
        eax = t3;
        ecx = xi_ld32(XI_PTR(unsigned char *, t3) + (4));
E_10074c63:
        t4 = xi_ld16(XI_PTR(unsigned char *, eax) + (34));
        if ((uint16_t)t4 == 0u)
        {
E_10074c6a:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ecx), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
E_10074c6d: ;
        }
    }
E_10074c70:
    t5 = xi_ld32(self + (3420));
    t6 = xi_ld32(self + (3400));
    xi_st32(self + (3404), (uint32_t)(t5));
    xi_st32(self + (3400), (uint32_t)(t6 + 1u));
    if (t5 != 0u)
    {
        edx = t6 + 1u;
        goto L_10074c4d;
    }
L_10074c8d: ;
E_10074c8d:
    t7 = xi_ld32(self + (3400));
    xi_st32(self + (3404), (uint32_t)(0u));
    *out_esi = in_esi;
    return t7;
    return eax;
}
