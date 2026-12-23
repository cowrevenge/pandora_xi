/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012f450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseCheckPostReceiptWait_1012f450.h"
#include "CTkDelivery_commonTimeOutCheck_10130150.h"

void CTkDelivery_PhaseCheckPostReceiptWait(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224)) & 0x1000000u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224));
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_1012f49e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224));
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, edx) + (182224), (uint32_t)(eax & 0xfeffffffu));
    xi_st32(self + (448), (uint32_t)(0xffffffffu));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182808)) <= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182808));
        goto L_1012f495;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182808));
    xi_st16(self + (436), (uint16_t)(3u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    CTkDelivery_commonTimeOutCheck((unsigned char *)(uintptr_t)(uintptr_t)(self)); return;
    return;
L_1012f495: ;
    xi_st16(self + (436), (uint16_t)(5u));
L_1012f49e: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    CTkDelivery_commonTimeOutCheck((unsigned char *)(uintptr_t)(uintptr_t)(self)); return;
    return;
}
