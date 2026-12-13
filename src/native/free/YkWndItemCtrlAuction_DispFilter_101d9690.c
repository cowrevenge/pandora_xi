/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d9690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlAuction_DispFilter_101d9690.h"
#include "CTkEquip_IsEquipment_10131f10.h"
#include "YkWndBazarSellCtrl_DispFilter_shared_step_101cba20.h"
#include "YkWndBazarSellCtrl_DispFilter_shared_step_a_101cb960.h"

uint32_t YkWndItemCtrlAuction_DispFilter(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t t8;
    uint32_t t9;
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
        goto L_101d96c2;
    }
    eax = t1;
    edx = t2;
    if (!(arg2 & 1u)) goto L_101d96c2;
    *out_edx = edx;
    return 0x80404040u;
L_101d96c2: ;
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
        goto L_101d96e7;
    }
    edx = t4;
    if (!(arg2 & 1u)) goto L_101d96e7;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return 0x80404040u;
L_101d96e7: ;
    if ((int32_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) < 513) goto L_101d9705;
    eax = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    if ((int32_t)eax > 515) goto L_101d9705;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return 0x80404040u;
L_101d9705: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (8)) != 0x19u) goto L_101d9716;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return 0x80404040u;
L_101d9716: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    t5 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t5));
    t6 = (XI_GLOBAL(uint32_t, 0x105781a8u));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t7 = CTkEquip_IsEquipment(XI_CAST(unsigned char *, t6), t5, 0u, 0u, t6, t5, t5, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t8 = in_ecx;
    t9 = machine_edx;
    if ((uint8_t)t7 == 0u)
    {
        ecx = t8;
        edx = t9;
        goto L_101d9736;
    }
    edx = t9;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return 0x80404040u;
L_101d9736: ;
    if ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5308))) + (0)) & 0x40u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (5308));
        goto L_101d974c;
    }
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return 0x80404040u;
L_101d974c: ;
    if (xi_ld8(self + (4)) == 0u) goto L_101d9762;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (4));
    if (xi_ld8(self + (5)) == xi_ld8(XI_PTR(unsigned char *, arg1) + (2)))
    {
        eax = 0x80804020u;
        goto L_101d9767;
    }
L_101d9762: ;
    eax = 0x80808080u;
L_101d9767: ;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
    return eax;
}
