/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eba60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcItemTradeMakeCancellSet_100eba60.h"

uint32_t gcItemTradeMakeCancellSet(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100eba7b;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x33u, 2u, 2u);
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100eba7e;
    }
    eax = t1;
L_100eba7b: ;
    return eax & 0xffffff00u;
L_100eba7e: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(3u));
    t3 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t4 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (103704));
    xi_st16(XI_PTR(unsigned char *, eax) + (8), (uint16_t)((uint16_t)t4));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 0xcu, 0u);
    return (t5 & 0xffffff00u) | 1u;
    return eax;
}
