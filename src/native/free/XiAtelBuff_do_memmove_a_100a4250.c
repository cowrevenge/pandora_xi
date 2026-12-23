/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a4250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_do_memmove_a_100a4250.h"

uint32_t XiAtelBuff_do_memmove_a(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x100a4257u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a4257;
    case 0x100a4261u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a4261;
    case 0x100a4275u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a4275;
    case 0x100a427du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a427d;
    case 0x100a4289u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a4289;
    case 0x100a4295u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a4295;
    case 0x100a42c2u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a42c2;
    case 0x100a42c9u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a42c9;
    case 0x100a42d1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a42d1;
    default: break;
    }
E_100a4250:
    if (xi_ld32(self + (0)) == 0u)
    {
        edx = in_edx;
        goto L_100a42d1;
    }
    esi = xi_ld32(self + (0));
E_100a4257:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (4)) <= 1u)
    {
        edx = in_edx;
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (4)));
E_100a4261:
        if ((int32_t)((uint16_t)ecx - 1u) <= 1)
        {
            edx = (uint16_t)ecx - 1u;
            ecx = (uint16_t)ecx;
            edi = 1u;
        }
        else
        {
            edx = (uint16_t)ecx - 1u;
            ecx = (uint16_t)ecx;
E_100a4275:
            eax = 1u;
            ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (712));
            edi = 1u;
L_100a427d: ;
E_100a427d:
            if (xi_ld32(XI_PTR(unsigned char *, eax * 0x10u + esi + 0x2c8u)) != ebx) goto L_100a4295;
E_100a4289:
            if ((int32_t)(uint16_t)(edi + 1u) < (int32_t)edx)
            {
                eax = (uint16_t)(edi + 1u);
                edi = edi + 1u;
                goto L_100a427d;
            }
            edi = edi + 1u;
        }
L_100a4295: ;
E_100a4295:
        t1 = ecx * 0x10u - (uint16_t)edi * 0x10u;
        t2 = esi + (uint16_t)edi * 0x10u + 0x2c8u;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, 0x10314a10u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi + 0x2c8u), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_ebx));
        t3 = (*out_edx);
        xi_st16(XI_PTR(unsigned char *, esi) + (4), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (4)) - (uint16_t)edi)));
        edx = t3;
    }
E_100a42c2:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (4)) == 0u) goto L_100a42d1;
E_100a42c9:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, esi) + (712));
L_100a42d1: ;
E_100a42d1:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
    return eax;
}
