/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ae720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutManager_copy_decided_text_inner_step_101ae720.h"

uint32_t FsShortcutManager_copy_decided_text_inner_step(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebx, uint32_t machine_edx, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    ;
    switch (pnx_entry)
    {
    case 0x101ae72eu: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ae72e;
    case 0x101ae737u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ae737;
    case 0x101ae739u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ae739;
    case 0x101ae743u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ae743;
    case 0x101ae747u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ae747;
    case 0x101ae753u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ae753;
    case 0x101ae75du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ae75d;
    case 0x101ae761u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ae761;
    case 0x101ae766u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ae766;
    case 0x101ae76au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ae76a;
    case 0x101ae774u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ae774;
    case 0x101ae77bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ae77b;
    default: break;
    }
E_101ae720:
    if ((XI_GLOBAL(uint32_t, 0x1037ade8u)) == 0u)
    {
        eax = in_eax;
        goto L_101ae774;
    }
    esi = (XI_GLOBAL(uint32_t, 0x1037ade8u));
E_101ae72e:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = in_ebx;
    edi = 0x1037ade8u;
L_101ae737: ;
E_101ae737:
    eax = arg1;
L_101ae739: ;
E_101ae739:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_101ae761;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_101ae743:
    if ((uint8_t)ecx == 0u) goto L_101ae75d;
E_101ae747:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_101ae761;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
E_101ae753:
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_101ae739;
    }
L_101ae75d: ;
E_101ae75d:
    eax = 0u;
L_101ae766: ;
E_101ae766:
    if (eax == 0u) goto L_101ae77b;
E_101ae76a:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
        edi = edi + 4u;
        goto L_101ae737;
    }
L_101ae774: ;
E_101ae774:
    return eax & 0xffffff00u;
L_101ae761: ;
E_101ae761:
    eax = -cf + 1u - cf;
    goto L_101ae766;
L_101ae77b: ;
E_101ae77b:
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
