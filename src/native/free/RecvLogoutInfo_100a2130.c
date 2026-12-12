/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvLogoutInfo_100a2130.h"

uint32_t RecvLogoutInfo(uint32_t pnx_entry, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x100a2139u: eax = machine_eax; in_edx = machine_edx; goto E_100a2139;
    case 0x100a213cu: eax = machine_eax; in_edx = machine_edx; goto E_100a213c;
    case 0x100a2145u: eax = machine_eax; in_edx = machine_edx; goto E_100a2145;
    case 0x100a2152u: eax = machine_eax; edx = machine_edx; goto E_100a2152;
    default: break;
    }
E_100a2130:
    if ((XI_GLOBAL(uint32_t, 0x10487ef4u)) != 0u) goto L_100a213c;
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10487ef4u));
E_100a2139:
    return eax & 0xffffff00u;
L_100a213c: ;
E_100a213c:
    if ((XI_GLOBAL(uint32_t, 0x10487ef0u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487ef0u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487ef0u));
E_100a2145:
        t1 = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (4));
        *out_eax = eax;
        *out_edx = t1;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(eax))(arg3, t1);
        t3 = machine_edx;
        eax = t2;
        edx = t3;
    }
E_100a2152:
    XI_GLOBAL(uint32_t, 0x10487ef4u) = (uint8_t)(0u);
;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
