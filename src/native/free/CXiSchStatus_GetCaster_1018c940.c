/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSchStatus_GetCaster_1018c940.h"

uint32_t CXiSchStatus_GetCaster(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    ;
    switch (pnx_entry)
    {
    case 0x1018c947u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_1018c947;
    case 0x1018c94eu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_1018c94e;
    case 0x1018c954u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1018c954;
    case 0x1018c962u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1018c962;
    case 0x1018c96eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1018c96e;
    case 0x1018c975u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1018c975;
    default: break;
    }
E_1018c940:
    if (xi_ld32(self + (12)) == 0u)
    {
        edx = in_edx;
        goto L_1018c975;
    }
    ecx = xi_ld32(self + (12));
E_1018c947:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) == 0u)
    {
        edx = in_edx;
        goto L_1018c975;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
E_1018c94e:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        edx = in_edx;
        goto L_1018c975;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1018c954:
    if (!(xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u & 1u))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u;
        goto L_1018c975;
    }
E_1018c962:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (120)) != xi_ld32(XI_PTR(unsigned char *, ecx) + (8)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
        goto L_1018c975;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
E_1018c96e:
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, eax) + (160));
L_1018c975: ;
E_1018c975:
    *out_edx = edx;
    return 0u;
    return eax;
}
