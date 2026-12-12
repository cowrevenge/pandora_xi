/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f89d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcShopSellReq_100f89d0.h"

uint32_t gcShopSellReq(uint32_t arg1, uint32_t arg2, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100f89fa;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x84u, (uint8_t)arg1, (uint8_t)arg1);
    if (t1 != 0u)
    {
        eax = t1;
        goto L_100f89ff;
    }
    eax = t1;
L_100f89fa: ;
    return eax & 0xffffff00u;
L_100f89ff: ;
    t2 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st8(XI_PTR(unsigned char *, eax) + (10), (uint8_t)((uint8_t)arg1));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(arg2));
    t3 = xi_ld16(XI_PTR(unsigned char *, t2 + (uint8_t)arg1 * 0x2cu + 0x9868u));
    xi_st16(XI_PTR(unsigned char *, eax) + (8), (uint16_t)((uint16_t)t3));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 0xcu, 0u);
    return (t4 & 0xffffff00u) | 1u;
    return eax;
}
