/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bdad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_FieldSep_100bdad0.h"

uint32_t XiAtelMess_FieldSep(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_edx, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t sf;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x100bdae7u: ecx = in_ecx; edx = machine_edx; esi = in_esi; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100bdae7;
    case 0x100bdaf0u: ecx = in_ecx; edx = machine_edx; esi = in_esi; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100bdaf0;
    case 0x100bdafbu: ecx = in_ecx; edx = machine_edx; esi = in_esi; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100bdafb;
    case 0x100bdb02u: ecx = in_ecx; edx = machine_edx; esi = in_esi; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100bdb02;
    case 0x100bdb06u: ecx = in_ecx; edx = machine_edx; esi = in_esi; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100bdb06;
    case 0x100bdb0bu: ecx = in_ecx; edx = machine_edx; esi = in_esi; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100bdb0b;
    case 0x100bdb0fu: ecx = in_ecx; edx = machine_edx; esi = in_esi; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100bdb0f;
    case 0x100bdb14u: ecx = in_ecx; edx = machine_edx; esi = in_esi; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100bdb14;
    case 0x100bdb15u: ecx = in_ecx; edx = machine_edx; esi = in_esi; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100bdb15;
    case 0x100bdb1cu: ecx = in_ecx; edx = machine_edx; esi = in_esi; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100bdb1c;
    case 0x100bdb22u: ecx = in_ecx; edx = machine_edx; esi = in_esi; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100bdb22;
    case 0x100bdb29u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100bdb29;
    case 0x100bdb2eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100bdb2e;
    case 0x100bdb32u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100bdb32;
    case 0x100bdb36u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100bdb36;
    case 0x100bdb3du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100bdb3d;
    case 0x100bdb47u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100bdb47;
    case 0x100bdb4eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100bdb4e;
    case 0x100bdb52u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100bdb52;
    case 0x100bdb54u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100bdb54;
    case 0x100bdb59u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100bdb59;
    case 0x100bdb5au: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100bdb5a;
    case 0x100bdb61u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100bdb61;
    case 0x100bdb62u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = in_esi; sf = in_sf; *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100bdb62;
    default: break;
    }
E_100bdad0:
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) == 0x5bu)
    {
        ecx = arg2;
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
        goto L_100bdaf0;
    }
    ecx = arg2;
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
L_100bdae7: ;
E_100bdae7:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) != 0x5bu)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        ecx = ecx + 1u;
        goto L_100bdae7;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
    ecx = ecx + 1u;
L_100bdaf0: ;
E_100bdaf0:
    if ((int32_t)arg4 <= 0)
    {
        ecx = ecx + 1u;
        goto L_100bdb22;
    }
    ecx = ecx + 1u;
    esi = 0u;
L_100bdafb: ;
E_100bdafb:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == 0x2fu)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        goto L_100bdb1c;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
L_100bdb02: ;
E_100bdb02:
    if ((uint8_t)edx == 0u)
    {
        eax = arg1;
        goto L_100bdb62;
    }
E_100bdb06:
    if ((uint8_t)edx == 0x5du)
    {
        eax = arg1;
        goto L_100bdb61;
    }
E_100bdb0b:
    if ((int8_t)edx >= 0)
    {
E_100bdb14:
        ecx = ecx + 1u;
    }
    else
    {
E_100bdb0f:
        ecx = ecx + 2u;
    }
E_100bdb15:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) != 0x2fu)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        goto L_100bdb02;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
L_100bdb1c: ;
E_100bdb1c:
    if ((int32_t)(esi + 1u) < (int32_t)arg4)
    {
        ecx = ecx + 1u;
        esi = esi + 1u;
        goto L_100bdafb;
    }
    ecx = ecx + 1u;
L_100bdb22: ;
E_100bdb22:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == 0x2fu)
    {
        eax = arg1;
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        goto L_100bdb47;
    }
    eax = arg1;
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
L_100bdb29: ;
E_100bdb29:
    if ((uint8_t)edx == 0x5du) goto L_100bdb61;
E_100bdb2e:
    if ((uint8_t)edx == 0u) goto L_100bdb62;
    sf = (int8_t)edx < 0;
E_100bdb32:
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)edx));
    if (sf)
    {
E_100bdb36:
        t1 = xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t1));
        eax = eax + 1u;
        ecx = ecx + 1u;
        edx = (edx & 0xffffff00u) | t1;
    }
E_100bdb3d:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) != 0x2fu)
    {
        eax = eax + 1u;
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        ecx = ecx + 1u;
        goto L_100bdb29;
    }
    eax = eax + 1u;
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
    ecx = ecx + 1u;
L_100bdb47: ;
E_100bdb47:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == 0x5du) goto L_100bdb61;
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
L_100bdb4e: ;
E_100bdb4e:
    if ((uint8_t)edx == 0u) goto L_100bdb62;
    sf = (int8_t)edx < 0;
E_100bdb52:
    if (!sf)
    {
E_100bdb59:
        ecx = ecx + 1u;
    }
    else
    {
E_100bdb54:
        ecx = ecx + 2u;
    }
E_100bdb5a:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) != 0x5du)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        goto L_100bdb4e;
    }
L_100bdb61: ;
E_100bdb61:
    ecx = ecx + 1u;
L_100bdb62: ;
E_100bdb62:
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(ecx - arg2));
    return eax - arg1;
    return eax;
}
