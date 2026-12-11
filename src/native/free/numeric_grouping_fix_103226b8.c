/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103226b8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "numeric_grouping_fix_103226b8.h"

void numeric_grouping_fix(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x103226c2u: eax = machine_eax; in_edx = machine_edx; goto E_103226c2;
    case 0x103226c3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103226c3;
    case 0x103226c7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103226c7;
    case 0x103226cbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103226cb;
    case 0x103226cfu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103226cf;
    case 0x103226d0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103226d0;
    case 0x103226d6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103226d6;
    case 0x103226d7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_103226d7;
    case 0x103226d8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103226d8;
    case 0x103226dcu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103226dc;
    case 0x103226deu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103226de;
    case 0x103226edu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103226ed;
    default: break;
    }
E_103226b8:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
E_103226c2:
        ecx = arg1;
        edx = in_edx;
L_103226c3: ;
E_103226c3:
        if ((int8_t)eax < 48) goto L_103226d8;
E_103226c7:
        if ((int8_t)eax > 57) goto L_103226d8;
E_103226cb:
        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)((uint8_t)eax - 0x30u)));
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax - 0x30u);
L_103226cf: ;
E_103226cf:
        ecx = ecx + 1u;
L_103226d0: ;
E_103226d0:
        if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
            goto L_103226c3;
        }
E_103226d6: ;
    }
E_103226d7:
    return;
L_103226d8: ;
E_103226d8:
    if ((uint8_t)eax != 0x3bu) goto L_103226cf;
E_103226dc:
    eax = ecx;
L_103226de: ;
E_103226de:
    t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t1));
    t2 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    if ((uint8_t)t2 != 0u)
    {
        eax = eax + 1u;
        edx = (edx & 0xffffff00u) | t1;
        goto L_103226de;
    }
    eax = eax + 1u;
    edx = (edx & 0xffffff00u) | t1;
E_103226ed:
    goto L_103226d0;
}
