/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CliLocalTask_shared_step_10097bc0.h"

uint32_t CliLocalTask_shared_step(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_zf, uint32_t machine_eax, uint32_t machine_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x10097bd0u: in_eax = machine_eax; ecx = in_ecx; edx = machine_edx; zf = in_zf; goto E_10097bd0;
    case 0x10097bd7u: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; zf = in_zf; goto E_10097bd7;
    case 0x10097be7u: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; zf = in_zf; goto E_10097be7;
    case 0x10097bedu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; zf = in_zf; goto E_10097bed;
    case 0x10097bfbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; zf = in_zf; goto E_10097bfb;
    case 0x10097c0au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; zf = in_zf; goto E_10097c0a;
    case 0x10097c1au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; zf = in_zf; goto E_10097c1a;
    case 0x10097c1bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; zf = in_zf; goto E_10097c1b;
    case 0x10097c27u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; zf = in_zf; goto E_10097c27;
    case 0x10097c28u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; zf = in_zf; goto E_10097c28;
    case 0x10097c34u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; zf = in_zf; goto E_10097c34;
    case 0x10097c35u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; zf = in_zf; goto E_10097c35;
    case 0x10097c41u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; zf = in_zf; goto E_10097c41;
    case 0x10097c42u: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; zf = in_zf; goto E_10097c42;
    case 0x10097c49u: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; zf = in_zf; goto E_10097c49;
    case 0x10097c4bu: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; zf = in_zf; goto E_10097c4b;
    case 0x10097c52u: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; zf = in_zf; goto E_10097c52;
    case 0x10097c55u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; zf = in_zf; goto E_10097c55;
    case 0x10097c61u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; zf = in_zf; goto E_10097c61;
    case 0x10097c62u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; zf = in_zf; goto E_10097c62;
    case 0x10097c6eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; zf = in_zf; goto E_10097c6e;
    case 0x10097c6fu: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; zf = in_zf; goto E_10097c6f;
    case 0x10097c7bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; zf = in_zf; goto E_10097c7b;
    case 0x10097c7cu: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; zf = in_zf; goto E_10097c7c;
    case 0x10097c83u: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; zf = in_zf; goto E_10097c83;
    case 0x10097c8au: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; zf = in_zf; goto E_10097c8a;
    case 0x10097c96u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; zf = in_zf; goto E_10097c96;
    case 0x10097c97u: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; zf = in_zf; goto E_10097c97;
    case 0x10097ca3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; zf = in_zf; goto E_10097ca3;
    case 0x10097ca5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; zf = in_zf; goto E_10097ca5;
    default: break;
    }
E_10097bc0:
    if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265602)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_10097bd7;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_10097bd0:
    return (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (265652));
L_10097bd7: ;
E_10097bd7:
    if ((int32_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (265600)) > 288)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, ecx) + (265600));
        goto L_10097c42;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, ecx) + (265600));
    zf = xi_ld16(XI_PTR(unsigned char *, ecx) + (265600)) == 0x120u;
E_10097be7:
    if (zf) goto L_10097c6f;
E_10097bed:
    if (eax - 0xc7u > 0x3bu)
    {
        eax = eax - 0xc7u;
        goto L_10097ca3;
    }
    eax = eax - 0xc7u;
E_10097bfb:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10097ca8u + xi_ld8(XI_PTR(unsigned char *, 0x10097cc4u + eax)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10097c0au: edx = xi_ld8(XI_PTR(unsigned char *, 0x10097cc4u + eax)); goto L_10097c0a;
    case 0x10097c1bu: edx = xi_ld8(XI_PTR(unsigned char *, 0x10097cc4u + eax)); goto L_10097c1b;
    case 0x10097c28u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10097cc4u + eax)); goto L_10097c28;
    case 0x10097c35u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10097cc4u + eax)); goto L_10097c35;
    case 0x10097c55u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10097cc4u + eax)); goto L_10097c55;
    case 0x10097c62u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10097cc4u + eax)); goto L_10097c62;
    case 0x10097ca3u: goto L_10097ca3;
    default: XI_TRAP(0x10097c03u, "switch");
    }
    return 0;
L_10097c0a: ;
E_10097c0a:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (265652)) != 4u)
    {
        eax = (eax & 0xffffff00u) | 4u;
        goto L_10097ca3;
    }
    eax = (eax & 0xffffff00u) | 4u;
E_10097c1a:
    return eax;
L_10097c1b: ;
E_10097c1b:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (265652)) != 5u)
    {
        eax = (eax & 0xffffff00u) | 5u;
        goto L_10097ca3;
    }
    eax = (eax & 0xffffff00u) | 5u;
E_10097c27:
    return eax;
L_10097c28: ;
E_10097c28:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (265652)) != 7u)
    {
        eax = (eax & 0xffffff00u) | 7u;
        goto L_10097ca3;
    }
    eax = (eax & 0xffffff00u) | 7u;
E_10097c34:
    return eax;
L_10097c35: ;
E_10097c35:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (265652)) != 8u)
    {
        eax = (eax & 0xffffff00u) | 8u;
        goto L_10097ca3;
    }
    eax = (eax & 0xffffff00u) | 8u;
E_10097c41:
    return eax;
L_10097c42: ;
E_10097c42:
    if ((int32_t)eax > 291) goto L_10097c7c;
    zf = eax == 0x123u;
E_10097c49:
    if (zf) goto L_10097c6f;
E_10097c4b:
    if (eax == 0x121u)
    {
        eax = eax - 0x121u;
        edx = in_edx;
        goto L_10097c62;
    }
    eax = eax - 0x121u;
E_10097c52:
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_10097ca3;
    }
    eax = eax - 1u;
    edx = in_edx;
L_10097c55: ;
E_10097c55:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (265652)) != 2u)
    {
        eax = (eax & 0xffffff00u) | 2u;
        goto L_10097ca3;
    }
    eax = (eax & 0xffffff00u) | 2u;
E_10097c61:
    return eax;
L_10097c62: ;
E_10097c62:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (265652)) != 1u)
    {
        eax = (eax & 0xffffff00u) | 1u;
        goto L_10097ca3;
    }
    eax = (eax & 0xffffff00u) | 1u;
E_10097c6e:
    return eax;
L_10097c6f: ;
E_10097c6f:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (265652)) != 3u)
    {
        eax = (eax & 0xffffff00u) | 3u;
        goto L_10097ca3;
    }
    eax = (eax & 0xffffff00u) | 3u;
E_10097c7b:
    return eax;
L_10097c7c: ;
E_10097c7c:
    if (eax == 0x124u) goto L_10097c97;
E_10097c83:
    if (eax != 0x2e9u) goto L_10097ca3;
E_10097c8a:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (265652)) != 6u)
    {
        eax = (eax & 0xffffff00u) | 6u;
        goto L_10097ca3;
    }
    eax = (eax & 0xffffff00u) | 6u;
E_10097c96:
    return eax;
L_10097c97: ;
E_10097c97:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (265652)) == 9u)
    {
        eax = (eax & 0xffffff00u) | 9u;
        goto L_10097ca5;
    }
    eax = (eax & 0xffffff00u) | 9u;
L_10097ca3: ;
E_10097ca3:
    eax = eax & 0xffffff00u;
L_10097ca5: ;
E_10097ca5:
    return eax;
    return eax;
}
