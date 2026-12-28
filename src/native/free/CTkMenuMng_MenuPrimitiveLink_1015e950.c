/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015e950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_MenuPrimitiveLink_1015e950.h"

uint32_t CTkMenuMng_MenuPrimitiveLink(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebx, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
uint32_t cf;
    uint32_t eax = in_eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x1015e965u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015e965;
    case 0x1015e96cu: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015e96c;
    case 0x1015e970u: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015e970;
    case 0x1015e978u: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015e978;
    case 0x1015e97cu: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015e97c;
    case 0x1015e986u: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015e986;
    case 0x1015e990u: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015e990;
    case 0x1015e994u: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015e994;
    case 0x1015e999u: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015e999;
    case 0x1015e99du: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015e99d;
    case 0x1015e9aau: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015e9aa;
    case 0x1015e9b1u: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015e9b1;
    case 0x1015e9f0u: eax = machine_eax; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015e9f0;
    case 0x1015e9fau: eax = machine_eax; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015e9fa;
    case 0x1015e9fdu: eax = machine_eax; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015e9fd;
    case 0x1015ea06u: eax = machine_eax; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015ea06;
    case 0x1015ea14u: eax = machine_eax; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015ea14;
    case 0x1015ea1au: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015ea1a;
    default: break;
    }
E_1015e950:
    if ((XI_GLOBAL(uint8_t, 0x103722d8u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x103722d8u));
        goto L_1015ea1a;
    }
E_1015e965:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    ebx = in_ebx;
    ebp = 0u;
    esi = 0x103722d8u;
    edi = 0x103722d8u;
L_1015e96c: ;
E_1015e96c:
    eax = arg2;
L_1015e970: ;
E_1015e970:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_1015e994;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
E_1015e978:
    if ((uint8_t)ecx == 0u) goto L_1015e990;
E_1015e97c:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_1015e994;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
E_1015e986:
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_1015e970;
    }
L_1015e990: ;
E_1015e990:
    eax = 0u;
L_1015e999: ;
E_1015e999:
    if (eax == 0u) goto L_1015e9b1;
E_1015e99d:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (44)) != 0u)
    {
        ebp = ebp + 1u;
        esi = edi + 0x2cu;
        edi = edi + 0x2cu;
        goto L_1015e96c;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (44));
E_1015e9aa:
    return (uint32_t)(eax);
L_1015e994: ;
E_1015e994:
    eax = -cf + 1u - cf;
    goto L_1015e999;
L_1015e9b1: ;
E_1015e9b1:
    t1 = xi_ld8(XI_PTR(unsigned char *, 0x10372300u + ebp * 0x2cu));
    xi_st8(XI_PTR(unsigned char *, arg1) + (48), (uint8_t)((uint8_t)t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x103722fcu + ebp * 0x2cu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t2));
    xi_st8(XI_PTR(unsigned char *, arg1) + (96), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, 0x10372301u + ebp * 0x2cu))));
    xi_st16(XI_PTR(unsigned char *, arg1) + (56), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, 0x10372302u + ebp * 0x2cu))));
    if (xi_ld32(XI_PTR(unsigned char *, 0x103722f8u + ebp * 0x2cu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x103722f8u + ebp * 0x2cu));
E_1015e9fa:
        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x103722f8u + ebp * 0x2cu));
E_1015e9f0:
        t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t3));
        xi_st32(XI_PTR(unsigned char *, t3) + (8), (uint32_t)(arg1));
        eax = t3;
    }
E_1015e9fd:
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) & 0x100000u) == 0u) goto L_1015ea14;
E_1015ea06:
    xi_st8(XI_PTR(unsigned char *, arg1) + (153), (uint8_t)(1u));
    return (uint32_t)(eax);
L_1015ea14: ;
E_1015ea14:
    xi_st8(XI_PTR(unsigned char *, arg1) + (153), (uint8_t)(0u));
L_1015ea1a: ;
E_1015ea1a:
    return (uint32_t)(eax);
}
