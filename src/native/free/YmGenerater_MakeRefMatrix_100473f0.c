/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100473f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_MakeRefMatrix_100473f0.h"

uint32_t YmGenerater_MakeRefMatrix(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    ;
    switch (pnx_entry)
    {
    case 0x100473fau: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_100473fa;
    case 0x10047404u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_10047404;
    case 0x10047408u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_10047408;
    case 0x1004740eu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_1004740e;
    case 0x10047412u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_10047412;
    case 0x10047416u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_10047416;
    case 0x10047418u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_10047418;
    case 0x10047424u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_10047424;
    case 0x10047428u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_10047428;
    case 0x10047430u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_10047430;
    case 0x10047436u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_10047436;
    case 0x1004743au: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1004743a;
    case 0x10047443u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_10047443;
    case 0x1004744cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1004744c;
    case 0x1004744eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1004744e;
    default: break;
    }
E_100473f0:
    if (xi_ld32(self + (264)) != 0u)
    {
        eax = xi_ld32(self + (264));
        edx = in_edx;
        goto L_1004744e;
    }
E_100473fa:
    if (xi_ld32(self + (256)) == 0u)
    {
        edx = xi_ld32(self + (256));
E_10047408:
        eax = xi_ld32(self + (252));
    }
    else
    {
        edx = xi_ld32(self + (256));
E_10047404:
        eax = edx;
    }
E_1004740e:
    if (eax == 0u)
    {
E_10047416:
        eax = 0u;
    }
    else
    {
E_10047412:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10047418:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (164)) == 0u) goto L_1004744c;
E_10047424:
    if (edx == 0u)
    {
E_10047430:
        ecx = xi_ld32(self + (252));
    }
    else
    {
E_10047428:
        ecx = xi_ld32(self + (256));
    }
E_10047436:
    if (ecx == 0u) goto L_10047443;
E_1004743a:
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (164));
L_10047443: ;
E_10047443:
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, 0xa4u) + (0));
L_1004744c: ;
E_1004744c:
    eax = 0u;
L_1004744e: ;
E_1004744e:
    *out_edx = edx;
    return eax;
    return eax;
}
