/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fc7b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneRescueSend_100fc7b0.h"

uint32_t gcZoneRescueSend(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100fc7ce;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0xf0u, 0u, 0u);
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100fc7d1;
    }
    eax = t1;
L_100fc7ce: ;
    return eax & 0xffffff00u;
L_100fc7d1: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(arg1));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100ddd20u)(eax, 8u, 0u);
    return (t3 & 0xffffff00u) | 1u;
    return eax;
}
