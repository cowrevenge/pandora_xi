/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f89d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcShopSellReq_100f89d0.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcShopSellReq(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = 0u;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100f89fa;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_eax = eax;
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), (uint8_t)arg1, (uint8_t)arg1, reg_ebp, (*out_ecx), reg_edi, reg_edx, reg_edx, 0x84u, &pnx_callee_eax, out_ecx, &reg_edx);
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
    xi_st8(XI_PTR(unsigned char *, eax + 0xau), (uint8_t)((uint8_t)arg1));
    xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(arg2));
    t3 = xi_ld16(XI_PTR(unsigned char *, t2 + (uint8_t)arg1 * 0x2cu + 0x9868u));
    xi_st16(XI_PTR(unsigned char *, eax + 8u), (uint16_t)((uint16_t)t3));
    *out_eax = eax;
    t4 = enQueSet(eax, 0xcu, 0u, &reg_edx);
    return (t4 & 0xffffff00u) | 1u;
}
