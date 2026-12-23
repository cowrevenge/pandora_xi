/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023f860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnCancel_OnKeyDown_1023f860.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"

void CIwHnCancel_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld32(self + (20)) == 1u)
    {
        eax = xi_ld32(self + (20));
        edx = 1u;
        goto L_1023f893;
    }
    if ((uint32_t)(int16_t)arg1 == 2u) goto L_1023f87e;
    if ((uint32_t)(int16_t)arg1 - 2u == 3u) goto L_1023f896;
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        edx = 1u;
        goto L_1023f893;
    }
L_1023f87e: ;
    t4 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t4) + (93), (uint8_t)(1u));
    xi_st32(self + (20), (uint32_t)(1u));
    xi_st32(self + (24), (uint32_t)(0u));
    *out_eax = t4;
    *out_edx = 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = (uint32_t)(uintptr_t)((CTkMouse_fn_10037b30((struct CTkMouse *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_1023f893: ;
    *out_edx = edx;
    return;
L_1023f896: ;
    t1 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t1) + (93), (uint8_t)(1u));
    xi_st32(self + (20), (uint32_t)(1u));
    xi_st32(self + (24), (uint32_t)(1u));
    *out_eax = t1;
    *out_edx = 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)((CTkMoneyCtrl_fn_10037b90((struct CTkMoneyCtrl *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t3 = (*out_edx);
    *out_edx = t3;
    return;
}
