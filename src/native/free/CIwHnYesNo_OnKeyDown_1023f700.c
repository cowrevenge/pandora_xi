/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023f700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnYesNo_OnKeyDown_1023f700.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "SetMusicTrackVolume_B_10037bf0.h"

void CIwHnYesNo_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1023f70cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); goto E_1023f70c;
    case 0x1023f719u: self = XI_CAST(unsigned char *, (*out_ecx)); goto E_1023f719;
    case 0x1023f720u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); goto E_1023f720;
    case 0x1023f730u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); goto E_1023f730;
    case 0x1023f73bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); goto E_1023f73b;
    case 0x1023f755u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); goto E_1023f755;
    case 0x1023f75cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); goto E_1023f75c;
    case 0x1023f771u: eax = (*out_eax); edx = (*out_edx); goto E_1023f771;
    default: break;
    }
E_1023f700:
    if (xi_ld32(self + (24)) == 1u)
    {
        eax = xi_ld32(self + (24));
        edx = 1u;
        goto L_1023f771;
    }
E_1023f70c:
    if ((uint32_t)(int16_t)arg1 - 3u > 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 3u;
        edx = 1u;
        goto L_1023f771;
    }
E_1023f719:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1023f774u + (uint32_t)(int16_t)arg1 * 4u - 0xcu));
    switch (t1 - XI_RD)
    {
    case 0x1023f720u: goto L_1023f720;
    case 0x1023f73bu: goto L_1023f73b;
    case 0x1023f755u: goto L_1023f755;
    case 0x1023f771u: eax = (uint32_t)(int16_t)arg1 - 3u; edx = 1u; goto L_1023f771;
    default: XI_TRAP(0x1023f719u, "switch");
    }
    return;
L_1023f720: ;
E_1023f720:
    t9 = (uint32_t)(int16_t)arg2 - 1u;
    t10 = xi_ld32(self + (48));
    xi_st32(self + (44), (uint32_t)(t9));
    if ((uint32_t)(int16_t)arg2 - 1u == t10)
    {
        eax = t9;
        edx = t10;
        goto L_1023f771;
    }
    eax = t9;
    edx = t10;
E_1023f730:
    xi_st32(self + (48), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t11 = (uint32_t)(uintptr_t)((CTkMouse_fn_10037b30((struct CTkMouse *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t12 = (*out_edx);
    *out_edx = t12;
    return;
L_1023f73b: ;
E_1023f73b:
    t5 = xi_ld32(self + (8));
    xi_st32(self + (24), (uint32_t)(1u));
    xi_st8(XI_PTR(unsigned char *, t5) + (93), (uint8_t)(1u));
    t6 = (uint32_t)(int16_t)arg2 - 1u;
    xi_st32(self + (44), (uint32_t)(t6));
    *out_eax = t5;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t7 = (uint32_t)(uintptr_t)((CTkMoneyCtrl_fn_10037b90((struct CTkMoneyCtrl *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t8 = (*out_edx);
    *out_edx = t8;
    return;
L_1023f755: ;
E_1023f755:
    if (xi_ld32(self + (20)) != 0u)
    {
        eax = xi_ld32(self + (20));
        edx = 1u;
    }
    else
    {
E_1023f75c:
        t2 = xi_ld32(self + (8));
        xi_st32(self + (24), (uint32_t)(1u));
        xi_st8(XI_PTR(unsigned char *, t2) + (93), (uint8_t)(1u));
        xi_st32(self + (44), (uint32_t)(0xffffffffu));
        *out_eax = t2;
        *out_edx = 1u;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (uint32_t)(uintptr_t)((SetMusicTrackVolume_B((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
L_1023f771: ;
E_1023f771:
    *out_edx = edx;
    return;
}
