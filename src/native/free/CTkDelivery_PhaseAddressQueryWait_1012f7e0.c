/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012f7e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseAddressQueryWait_1012f7e0.h"
#include "CTkDelivery_commonTimeOutCheck_10130150.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YmSePlayBeep_10037c50.h"

void CTkDelivery_PhaseAddressQueryWait(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7d0u)) & 0x4000000u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7d0u));
        edx = in_edx;
        goto L_1012f870;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7d0u));
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld32(XI_PTR(unsigned char *, ecx + 0x2c7c8u)) != 0xcu)
    {
        edx = in_edx;
        goto L_1012f870;
    }
    xi_st32(XI_PTR(unsigned char *, ecx + 0x2c7d0u), (uint32_t)(eax & 0xfbffffffu));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7ccu)) == 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7ccu));
        edx = in_edx;
        goto L_1012f870;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7ccu));
    if (eax != 1u) goto L_1012f851;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_eax = eax;
    t2 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, in_edx, out_edx);
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, t3 + 0x5du), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u), (uint16_t)(9u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u), (uint32_t)(0xffffffffu));
    *out_edx = t3;
    CTkDelivery_commonTimeOutCheck(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)));
    return;
L_1012f851: ;
    *out_edx = in_edx;
    YmSePlayBeep(XI_CAST(unsigned char *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    t4 = (*out_edx);
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, t5 + 0x5du), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u), (uint16_t)(5u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u), (uint32_t)(0xffffffffu));
    eax = t5;
    edx = t4;
L_1012f870: ;
    *out_edx = edx;
    CTkDelivery_commonTimeOutCheck(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)));
    return;
}
