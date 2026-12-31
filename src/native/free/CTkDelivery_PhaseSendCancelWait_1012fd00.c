/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012fd00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseSendCancelWait_1012fd00.h"
#include "CTkDelivery_commonTimeOutCheck_10130150.h"
#include "CTkDelivery_syncFocusPostwork_10130120.h"

void CTkDelivery_PhaseSendCancelWait(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224)) & 0x4000000u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224));
        edx = in_edx;
        goto L_1012fd87;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224));
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (182224), (uint32_t)(eax & 0xfbffffffu));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182216)) != 4u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = in_edx;
        goto L_1012fd87;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (182220)) == 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (182220));
        edx = in_edx;
        goto L_1012fd87;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (182220));
    if (eax != 1u) goto L_1012fd66;
    xi_st32(self + (448), (uint32_t)(0xffffffffu));
    xi_st32(self + (444), (uint32_t)(0xffffffffu));
    t1 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t1) + (93), (uint8_t)(0u));
    xi_st16(self + (436), (uint16_t)(0x10u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CTkDelivery_commonTimeOutCheck((unsigned char *)(uintptr_t)(uintptr_t)(self)); return;
    return;
L_1012fd66: ;
    xi_st32(self + (448), (uint32_t)(0xffffffffu));
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)((CTkDelivery_syncFocusPostwork((uint32_t)(uintptr_t)(self), eax, (pnx_sp0_src - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t3 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (93), (uint8_t)(0u));
    xi_st16(self + (436), (uint16_t)(0x10u));
    eax = t2;
    edx = t3;
L_1012fd87: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    CTkDelivery_commonTimeOutCheck((unsigned char *)(uintptr_t)(uintptr_t)(self)); return;
    return;
}
