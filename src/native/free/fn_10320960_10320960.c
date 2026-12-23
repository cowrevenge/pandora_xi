/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10320960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10320960_10320960.h"

uint32_t fn_10320960(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_cf, uint32_t in_eax, uint32_t in_ecx, uint32_t machine_eax, uint32_t *out_edx)
{
uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    ;
    switch (pnx_entry)
    {
    case 0x10320970u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); cf = in_cf; goto E_10320970;
    case 0x10320976u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); cf = in_cf; goto E_10320976;
    case 0x1032097au: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); cf = in_cf; goto E_1032097a;
    case 0x1032097fu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); cf = in_cf; goto E_1032097f;
    case 0x10320983u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); cf = in_cf; goto E_10320983;
    case 0x1032098bu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); cf = in_cf; goto E_1032098b;
    case 0x1032098fu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); cf = in_cf; goto E_1032098f;
    case 0x10320994u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); cf = in_cf; goto E_10320994;
    case 0x1032099eu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); cf = in_cf; goto E_1032099e;
    case 0x103209a0u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); cf = in_cf; goto E_103209a0;
    case 0x103209a4u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); cf = in_cf; goto E_103209a4;
    case 0x103209acu: in_eax = machine_eax; cf = in_cf; goto E_103209ac;
    case 0x103209b4u: in_eax = machine_eax; cf = in_cf; goto E_103209b4;
    case 0x103209bbu: eax = machine_eax; cf = in_cf; goto E_103209bb;
    case 0x103209c0u: eax = machine_eax; cf = in_cf; goto E_103209c0;
    case 0x103209c8u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); cf = in_cf; goto E_103209c8;
    case 0x103209d2u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); cf = in_cf; goto E_103209d2;
    case 0x103209d6u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); cf = in_cf; goto E_103209d6;
    case 0x103209dbu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); cf = in_cf; goto E_103209db;
    case 0x103209dfu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); cf = in_cf; goto E_103209df;
    default: break;
    }
E_10320960:
    if ((arg1 & 3u) != 0u) goto L_103209ac;
    ecx = arg2;
    edx = arg1;
L_10320970: ;
E_10320970:
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, edx) + (0)) != xi_ld8(XI_PTR(unsigned char *, ecx) + (0)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
        cf = (uint8_t)xi_ld32(XI_PTR(unsigned char *, edx) + (0)) < xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        goto L_103209a4;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
E_10320976:
    if ((uint8_t)eax == 0u) goto L_103209a0;
    eax = (eax & 0xffffff00u) | (uint8_t)eax;
E_1032097a:
    if ((uint8_t)(eax >> 8u) != xi_ld8(XI_PTR(unsigned char *, ecx) + (1)))
    {
        cf = (uint8_t)(eax >> 8u) < xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        goto L_103209a4;
    }
E_1032097f:
    if ((uint8_t)(eax >> 8u) == 0u) goto L_103209a0;
    eax = (eax & 0xffff00ffu) | (uint32_t)(uint8_t)(eax >> 8u) << 8u;
E_10320983:
    if ((uint8_t)(eax >> 0x10u) != xi_ld8(XI_PTR(unsigned char *, ecx) + (2)))
    {
        cf = (uint8_t)(eax >> 0x10u) < xi_ld8(XI_PTR(unsigned char *, ecx) + (2));
        eax = eax >> 0x10u;
        goto L_103209a4;
    }
    eax = eax >> 0x10u;
E_1032098b:
    if ((uint8_t)eax == 0u) goto L_103209a0;
    eax = (eax & 0xffffff00u) | (uint8_t)eax;
E_1032098f:
    if ((uint8_t)(eax >> 8u) != xi_ld8(XI_PTR(unsigned char *, ecx) + (3)))
    {
        cf = (uint8_t)(eax >> 8u) < xi_ld8(XI_PTR(unsigned char *, ecx) + (3));
        goto L_103209a4;
    }
E_10320994:
    if ((uint8_t)(eax >> 8u) != 0u)
    {
        ecx = ecx + 4u;
        edx = edx + 4u;
        goto L_10320970;
    }
    edx = edx + 4u;
E_1032099e:
L_103209a0: ;
E_103209a0:
    *out_edx = edx;
    return 0u;
L_103209a4: ;
E_103209a4:
    *out_edx = edx;
    return (-cf << 1u) + 1u;
L_103209ac: ;
E_103209ac:
    if (!(arg1 & 1u))
    {
        eax = in_eax;
        ecx = arg2;
        edx = arg1;
        goto L_103209c8;
    }
E_103209b4:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) != xi_ld8(XI_PTR(unsigned char *, arg2) + (0)))
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
        edx = arg1 + 1u;
        cf = xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) < xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
        goto L_103209a4;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
E_103209bb:
    if ((uint8_t)eax == 0u)
    {
        edx = arg1 + 1u;
        goto L_103209a0;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)eax;
E_103209c0:
    if ((arg1 + 1u & 2u) == 0u)
    {
        ecx = arg2 + 1u;
        edx = arg1 + 1u;
        goto L_10320970;
    }
    ecx = arg2 + 1u;
    edx = arg1 + 1u;
L_103209c8: ;
E_103209c8:
    if ((uint8_t)xi_ld16(XI_PTR(unsigned char *, edx) + (0)) != xi_ld8(XI_PTR(unsigned char *, ecx) + (0)))
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edx) + (0));
        cf = (uint8_t)xi_ld16(XI_PTR(unsigned char *, edx) + (0)) < xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        edx = edx + 2u;
        goto L_103209a4;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edx) + (0));
    edx = edx + 2u;
E_103209d2:
    if ((uint8_t)eax == 0u) goto L_103209a0;
    eax = (eax & 0xffffff00u) | (uint8_t)eax;
E_103209d6:
    if ((uint8_t)(eax >> 8u) != xi_ld8(XI_PTR(unsigned char *, ecx) + (1)))
    {
        cf = (uint8_t)(eax >> 8u) < xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        goto L_103209a4;
    }
E_103209db:
    if ((uint8_t)(eax >> 8u) == 0u) goto L_103209a0;
E_103209df:
    ecx = ecx + 2u;
    goto L_10320970;
    return eax;
}
