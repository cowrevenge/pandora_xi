/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101de790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarSellCtrl_DispFilter_101de790.h"
#include "CTkEquip_IsEquipment_10131f10.h"
#include "YkWndBazarSellCtrl_DispFilter_shared_step_101cba20.h"
#include "YkWndBazarSellCtrl_DispFilter_shared_step_a_101cb960.h"

uint32_t YkWndBazarSellCtrl_DispFilter(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-12)));
    t1 = (YkWndBazarSellCtrl_DispFilter_shared_step_a(arg1, arg2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), 0u);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101de7c2;
    }
    eax = t1;
    edx = t2;
    if ((arg2 & 2u) == 0u) goto L_101de7c2;
    *out_edx = edx;
    return 0x80404040u;
L_101de7c2: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t3 = (YkWndBazarSellCtrl_DispFilter_shared_step(arg1, arg2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), 0u);
    t4 = machine_edx;
    if ((uint8_t)t3 == 0u)
    {
        edx = t4;
        goto L_101de7e7;
    }
    edx = t4;
    if ((arg2 & 2u) == 0u) goto L_101de7e7;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return 0x80404040u;
L_101de7e7: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    t5 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t6 = CTkEquip_IsEquipment(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))), t5, 0u, 0u, (XI_GLOBAL(uint32_t, 0x105781a8u)), t5, t5, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t7 = machine_edx;
    if ((uint8_t)t6 == 0u)
    {
        edx = t7;
        goto L_101de807;
    }
    edx = t7;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return 0x80404040u;
L_101de807: ;
    if ((int32_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) < 513) goto L_101de825;
    eax = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    if ((int32_t)eax > 515) goto L_101de825;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return 0x80404040u;
L_101de825: ;
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5308))) + (0)) >> 8u & 0x40u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (5308));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5308))) + (0));
        goto L_101de83d;
    }
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return 0x80404040u;
L_101de83d: ;
    if (xi_ld8(self + (16)) == 0u) goto L_101de853;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (16));
    if (xi_ld8(self + (17)) == xi_ld8(XI_PTR(unsigned char *, arg1) + (2)))
    {
        eax = 0x80804020u;
        goto L_101de858;
    }
L_101de853: ;
    eax = 0x80808080u;
L_101de858: ;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
    return eax;
}
