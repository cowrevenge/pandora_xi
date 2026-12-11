/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103228dc.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fix_grouping_103228dc.h"

void fix_grouping(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_esi)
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
    case 0x103228e6u: eax = machine_eax; in_edx = machine_edx; goto E_103228e6;
    case 0x103228e7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103228e7;
    case 0x103228ebu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103228eb;
    case 0x103228efu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103228ef;
    case 0x103228f3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103228f3;
    case 0x103228f4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103228f4;
    case 0x103228fau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103228fa;
    case 0x103228fbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_103228fb;
    case 0x103228fcu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_103228fc;
    case 0x10322900u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10322900;
    case 0x10322902u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10322902;
    case 0x10322911u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10322911;
    default: break;
    }
E_103228dc:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
E_103228e6:
        ecx = arg1;
        edx = in_edx;
L_103228e7: ;
E_103228e7:
        if ((int8_t)eax < 48) goto L_103228fc;
E_103228eb:
        if ((int8_t)eax > 57) goto L_103228fc;
E_103228ef:
        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)((uint8_t)eax - 0x30u)));
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax - 0x30u);
L_103228f3: ;
E_103228f3:
        ecx = ecx + 1u;
L_103228f4: ;
E_103228f4:
        if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
            goto L_103228e7;
        }
E_103228fa: ;
    }
E_103228fb:
    return;
L_103228fc: ;
E_103228fc:
    if ((uint8_t)eax != 0x3bu) goto L_103228f3;
E_10322900:
    eax = ecx;
L_10322902: ;
E_10322902:
    t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t1));
    t2 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    if ((uint8_t)t2 != 0u)
    {
        eax = eax + 1u;
        edx = (edx & 0xffffff00u) | t1;
        goto L_10322902;
    }
    eax = eax + 1u;
    edx = (edx & 0xffffff00u) | t1;
E_10322911:
    goto L_103228f4;
}
