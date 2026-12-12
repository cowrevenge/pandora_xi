/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcBazaarExitSet_100e0110.h"

uint32_t gcBazaarExitSet(uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        goto L_100e013e;
    }
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    edi = edx + 0x3aeb0u;
    eax = 0u;
    ecx = 0x3ccu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x104u, 0u, 0u);
    t2 = in_ecx;
    t3 = in_edx;
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100e0141;
    }
    eax = t1;
L_100e013e: ;
    return eax & 0xffffff00u;
L_100e0141: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 4u, 0u);
    return (t4 & 0xffffff00u) | 1u;
    return eax;
}
