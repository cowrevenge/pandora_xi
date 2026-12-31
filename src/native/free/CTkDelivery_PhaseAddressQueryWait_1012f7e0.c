/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012f7e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseAddressQueryWait_1012f7e0.h"
#include "CTkDelivery_commonTimeOutCheck_10130150.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YmSePlayBeep_10037c50.h"

void CTkDelivery_PhaseAddressQueryWait(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224)) & 0x4000000u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224));
        edx = in_edx;
        goto L_1012f870;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224));
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (182216)) != 0xcu)
    {
        edx = in_edx;
        goto L_1012f870;
    }
    xi_st32(XI_PTR(unsigned char *, ecx) + (182224), (uint32_t)(eax & 0xfbffffffu));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182220)) == 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182220));
        edx = in_edx;
        goto L_1012f870;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182220));
    if (eax != 1u) goto L_1012f851;
    t1 = xi_ld32(self + (8));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, in_edx, (uint32_t *)(uintptr_t)(out_edx));
    t3 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t3) + (93), (uint8_t)(0u));
    xi_st16(self + (436), (uint16_t)(9u));
    xi_st32(self + (448), (uint32_t)(0xffffffffu));
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t3;
    CTkDelivery_commonTimeOutCheck((unsigned char *)(uintptr_t)(uintptr_t)(self)); return;
    return;
L_1012f851: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    t5 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t5) + (93), (uint8_t)(0u));
    xi_st16(self + (436), (uint16_t)(5u));
    xi_st32(self + (448), (uint32_t)(0xffffffffu));
    eax = t5;
    edx = t4;
L_1012f870: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    CTkDelivery_commonTimeOutCheck((unsigned char *)(uintptr_t)(uintptr_t)(self)); return;
    return;
}
