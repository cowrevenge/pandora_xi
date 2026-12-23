/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10311ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10311ef0_10311ef0.h"

uint32_t fn_10311ef0(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    ;
    switch (pnx_entry)
    {
    case 0x10311f01u: in_eax = machine_eax; edx = (*out_edx); esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10311f01;
    case 0x10311f08u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10311f08;
    case 0x10311f15u: eax = machine_eax; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10311f15;
    case 0x10311f19u: eax = machine_eax; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10311f19;
    case 0x10311f1cu: eax = machine_eax; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10311f1c;
    case 0x10311f20u: eax = machine_eax; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10311f20;
    case 0x10311f24u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10311f24;
    case 0x10311f2au: eax = machine_eax; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10311f2a;
    case 0x10311f31u: eax = machine_eax; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10311f31;
    case 0x10311f34u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10311f34;
    case 0x10311f3bu: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10311f3b;
    case 0x10311f44u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10311f44;
    case 0x10311f4bu: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10311f4b;
    case 0x10311f55u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10311f55;
    case 0x10311f57u: eax = machine_eax; edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10311f57;
    case 0x10311f63u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = in_esi; edi = in_edi; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10311f63;
    case 0x10311f6au: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); esi = in_esi; *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10311f6a;
    default: break;
    }
E_10311ef0:
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) == 0u) goto L_10311f6a;
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
E_10311f01:
    if ((uint32_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) << 8u >> 8u == 0u)
    {
        edx = (edx & 0xffff00ffu) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) << 8u;
        goto L_10311f57;
    }
    eax = in_eax;
    edx = (edx & 0xffff00ffu) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) << 8u;
    edi = arg1;
L_10311f08: ;
E_10311f08:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == (uint8_t)edx)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        esi = edi + 1u;
        goto L_10311f2a;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    esi = edi + 1u;
E_10311f15:
    if ((uint8_t)eax == 0u) goto L_10311f24;
L_10311f19: ;
E_10311f19:
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    esi = esi + 1u;
L_10311f1c: ;
E_10311f1c:
    if ((uint8_t)eax == (uint8_t)edx) goto L_10311f2a;
E_10311f20:
    if ((uint8_t)eax != 0u) goto L_10311f19;
L_10311f24: ;
E_10311f24:
    return 0u;
L_10311f2a: ;
E_10311f2a:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != (uint8_t)(edx >> 8u))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        esi = esi + 1u;
        goto L_10311f1c;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    esi = esi + 1u;
E_10311f31:
    ecx = arg2;
    edi = esi - 1u;
L_10311f34: ;
E_10311f34:
    if ((uint32_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (2)) << 8u >> 8u == 0u) goto L_10311f63;
    eax = (eax & 0xffff00ffu) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (2)) << 8u;
E_10311f3b:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != (uint8_t)(eax >> 8u))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_10311f08;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    esi = esi + 2u;
E_10311f44:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (3)) == 0u) goto L_10311f63;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (3));
E_10311f4b:
    if ((uint8_t)eax == (uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (-1)) << 8u >> 8u)
    {
        eax = (eax & 0xffff00ffu) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (-1)) << 8u;
        ecx = ecx + 2u;
        goto L_10311f34;
    }
    eax = (eax & 0xffff00ffu) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (-1)) << 8u;
E_10311f55:
    goto L_10311f08;
L_10311f57: ;
E_10311f57:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    return pnx_gcall_at(pnx_esp, 0x10315216u, 0xfu, (uint32_t)(uintptr_t)((uint8_t)edx), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(edx), 0u);
L_10311f63: ;
E_10311f63:
    return edi - 1u;
L_10311f6a: ;
E_10311f6a:
    return arg1;
    return eax;
}
