/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e9090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGroupBreakupSet_100e9090.h"

uint32_t gcGroupBreakupSet(uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        goto L_100e90bc;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if ((uint8_t)arg1 == 0u) goto L_100e90c9;
    if ((uint8_t)arg1 == 1u) goto L_100e90c0;
    if ((uint8_t)arg1 - 1u != 4u)
    {
        eax = (uint8_t)arg1 - 5u;
        goto L_100e90bc;
    }
    eax = (uint8_t)arg1 - 5u;
    zf = (xi_ld8(XI_PTR(unsigned char *, ecx) + (38904)) & 8u) == 0u;
L_100e90ba: ;
    if (!zf) goto L_100e90d2;
L_100e90bc: ;
    return eax & 0xffffff00u;
L_100e90c0: ;
    eax = (uint8_t)arg1 - 1u;
    zf = (xi_ld8(XI_PTR(unsigned char *, ecx) + (38904)) & 0x40u) == 0u;
    goto L_100e90ba;
L_100e90c9: ;
    if ((xi_ld8(XI_PTR(unsigned char *, ecx) + (38904)) & 4u) == 0u)
    {
        eax = (uint8_t)arg1;
        goto L_100e90bc;
    }
L_100e90d2: ;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x70u, 0u, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        goto L_100e90bc;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)((uint8_t)arg1));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 6u, 0u);
    return (t4 & 0xffffff00u) | 1u;
    return eax;
}
