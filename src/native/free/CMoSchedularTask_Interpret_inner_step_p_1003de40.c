/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003de40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_inner_step_p_1003de40.h"

void CMoSchedularTask_Interpret_inner_step_p(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    ;
    switch (pnx_entry)
    {
    case 0x1003de46u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003de46;
    case 0x1003de52u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003de52;
    case 0x1003de5du: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003de5d;
    case 0x1003de5fu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003de5f;
    case 0x1003de64u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003de64;
    case 0x1003de6du: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003de6d;
    case 0x1003de72u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003de72;
    case 0x1003de79u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003de79;
    case 0x1003de7du: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1003de7d;
    default: break;
    }
E_1003de40:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    esi = 0u;
L_1003de46: ;
E_1003de46:
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) == 0u)
    {
        edx = (uint8_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
E_1003de5d:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        edx = (uint8_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
E_1003de52:
        eax = ecx + (eax >> 8u & 0x1fu) * 4u;
    }
E_1003de5f:
    if (edx != 0x69u) goto L_1003de6d;
E_1003de64:
    xi_st16(XI_PTR(unsigned char *, ecx) + (4), (uint16_t)(0u));
    ecx = eax;
    esi = esi + 1u;
    goto L_1003de46;
L_1003de6d: ;
E_1003de6d:
    if (edx != 0x6au) goto L_1003de79;
E_1003de72:
    xi_st16(XI_PTR(unsigned char *, ecx) + (4), (uint16_t)(0u));
    if (esi == 1u) goto L_1003de7d;
    esi = esi - 1u;
L_1003de79: ;
E_1003de79:
    ecx = eax;
    goto L_1003de46;
L_1003de7d: ;
E_1003de7d:
    return;
}
