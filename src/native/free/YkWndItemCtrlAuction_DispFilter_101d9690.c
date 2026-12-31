/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d9690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlAuction_DispFilter_101d9690.h"
#include "CTkEquip_IsEquipment_10131f10.h"
#include "YkWndBazarSellCtrl_DispFilter_shared_step_101cba20.h"
#include "YkWndBazarSellCtrl_DispFilter_shared_step_a_101cb960.h"

uint32_t YkWndItemCtrlAuction_DispFilter(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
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
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1cu);
    t1 = (YkWndBazarSellCtrl_DispFilter_shared_step_a(arg1, arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), (pnx_sp0_src - 0x1cu)), 0u);
    t2 = (*out_edx);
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
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t3 = (YkWndBazarSellCtrl_DispFilter_shared_step(arg1, arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(8))), 0u);
    t4 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = CTkEquip_IsEquipment(XI_CAST(unsigned char *, t6), t5, 0u, 0u, t5, (pnx_esp - 0xcu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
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
