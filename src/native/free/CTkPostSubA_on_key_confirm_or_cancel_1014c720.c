/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014c720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPostSubA_on_key_confirm_or_cancel_1014c720.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"

uint32_t CTkPostSubA_on_key_confirm_or_cancel(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_1014c745;
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        edx = in_edx;
        goto L_1014c74a;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578450u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10578450u));
    t2 = (XI_GLOBAL(uint32_t, 0x10578450u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, in_edx, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_1014c745: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 5u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = (uint32_t)(uintptr_t)(CTkMoneyCtrl_fn_10037b90((struct CTkMoneyCtrl *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_1014c74a: ;
    *out_edx = edx;
    return eax;
}
