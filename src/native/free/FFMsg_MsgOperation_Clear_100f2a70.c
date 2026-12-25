/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f2a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation_Clear_100f2a70.h"
#include "fn_10312eed_10312eed.h"

void FFMsg_MsgOperation_Clear(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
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
    case 0x100f2a80u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f2a80;
    case 0x100f2a90u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f2a90;
    case 0x100f2a9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f2a9e;
    case 0x100f2aa8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f2aa8;
    case 0x100f2ab8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f2ab8;
    case 0x100f2ac2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f2ac2;
    case 0x100f2ad3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f2ad3;
    case 0x100f2addu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f2add;
    case 0x100f2aeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f2aee;
    case 0x100f2b1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f2b1e;
    case 0x100f2b39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f2b39;
    case 0x100f2b43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f2b43;
    case 0x100f2b5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f2b5e;
    default: break;
    }
E_100f2a70:
    if (xi_ld32(self + (4188)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (4188));
E_100f2a80:
        if (xi_ld32(XI_PTR(unsigned char *, eax + xi_ld16(self + (4186)) * 4u)) == 0u)
        {
            ecx = xi_ld16(self + (4186));
            edx = in_edx;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld16(self + (4186)) * 4u));
            ecx = xi_ld16(self + (4186));
E_100f2a90:
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            *out_eax = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u));
            t1 = (*out_ecx);
            t2 = (*out_edx);
            xi_st32(self + (4188), (uint32_t)(0u));
            ecx = t1;
            edx = t2;
        }
    }
E_100f2a9e:
    if (xi_ld32(self + (4172)) != 0u)
    {
        eax = xi_ld32(self + (4172));
E_100f2aa8:
        t3 = xi_ld32(self + (4168));
        *out_edx = t3;
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t3), 0u, 1u, 0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
E_100f2ab8:
    if (xi_ld32(self + (4176)) != 0u)
    {
        eax = xi_ld32(self + (4176));
E_100f2ac2:
        t6 = xi_ld32(self + (4168));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t6), 0u, 1u, 0u, 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
    }
E_100f2ad3:
    if (xi_ld32(self + (4180)) != 0u)
    {
        eax = xi_ld32(self + (4180));
E_100f2add:
        t9 = xi_ld32(self + (4168));
        *out_edx = t9;
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t9), 0u, 1u, 0u, 0u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        ecx = t10;
        edx = t11;
    }
E_100f2aee:
    t12 = xi_ld32(self + (156));
    xi_st16(self + (4184), (uint16_t)(0u));
    xi_st32(self + (4172), (uint32_t)(0u));
    xi_st32(self + (4176), (uint32_t)(0u));
    xi_st32(self + (4180), (uint32_t)(0u));
    xi_st32(self + (4168), (uint32_t)(0u));
    xi_st16(self + (4186), (uint16_t)(0u));
    if (t12 != 0u)
    {
        eax = t12;
E_100f2b1e:
        *out_ebx = 0u;
        pnx_esp = pnx_sp0_src - 0x0u;
        *out_eax = (fn_10312eed(XI_CAST(unsigned char *, ecx), eax, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        xi_st32(self + (156), (uint32_t)(0u));
        xi_st32(self + (160), (uint32_t)(0u));
        xi_st32(self + (164), (uint32_t)(0u));
        ecx = t13;
        edx = t14;
    }
E_100f2b39:
    if (xi_ld32(self + (172)) != 0u)
    {
        eax = xi_ld32(self + (172));
E_100f2b43:
        *out_ebx = 0u;
        pnx_esp = pnx_sp0_src - 0x0u;
        *out_eax = (fn_10312eed(XI_CAST(unsigned char *, ecx), eax, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        xi_st32(self + (172), (uint32_t)(0u));
        xi_st32(self + (176), (uint32_t)(0u));
        xi_st32(self + (180), (uint32_t)(0u));
    }
E_100f2b5e:
    xi_st32(self + (208), (uint32_t)(0u));
    xi_st8(self + (104), (uint8_t)(0u));
    xi_st8(self + (120), (uint8_t)(0u));
    xi_st8(self + (136), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
}
