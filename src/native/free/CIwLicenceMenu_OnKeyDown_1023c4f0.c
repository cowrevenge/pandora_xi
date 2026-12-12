/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023c4f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwLicenceMenu_OnKeyDown_1023c4f0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"

void CIwLicenceMenu_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld32(self + (28)) == 1u)
    {
        eax = xi_ld32(self + (28));
        edx = 1u;
        goto L_1023c539;
    }
    if ((uint32_t)(int16_t)arg1 - 3u > 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 3u;
        edx = 1u;
        goto L_1023c539;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1023c540u + xi_ld8(XI_PTR(unsigned char *, 0x1023c54cu + (uint32_t)(int16_t)arg1 - 3u)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1023c519u: goto L_1023c519;
    case 0x1023c522u: goto L_1023c522;
    case 0x1023c539u: eax = (uint32_t)(int16_t)arg1 - 3u; edx = 1u; goto L_1023c539;
    default: XI_TRAP(0x1023c512u, "switch");
    }
    return;
L_1023c519: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 3u;
    *out_edx = 1u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t6 = (uint32_t)(uintptr_t)((CTkMouse_fn_10037b30((struct CTkMouse *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u));
    t7 = in_edx;
    *out_edx = t7;
    return;
L_1023c522: ;
    t2 = xi_ld32(self + (8));
    xi_st32(self + (28), (uint32_t)(1u));
    xi_st8(XI_PTR(unsigned char *, t2) + (93), (uint8_t)(1u));
    t3 = (uint32_t)(int16_t)arg2 - 1u;
    xi_st32(self + (24), (uint32_t)(t3));
    *out_eax = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (uint32_t)(uintptr_t)((CTkMoneyCtrl_fn_10037b90((struct CTkMoneyCtrl *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u));
    t5 = in_edx;
    eax = t4;
    edx = t5;
L_1023c539: ;
    *out_edx = edx;
    return;
}
