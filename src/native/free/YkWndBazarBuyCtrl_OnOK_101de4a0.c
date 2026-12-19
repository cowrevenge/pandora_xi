/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101de4a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarBuyCtrl_OnOK_101de4a0.h"
#include "CTkItemCtrl_Open_1013a870.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "menu_itemctrl_fn_101de080_101de080.h"
#include "pgcBazaarYouList_100e0300.h"

uint32_t YkWndBazarBuyCtrl_OnOK(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = in_eax;
        edx = xi_ld32(self + (8));
        goto L_101de59e;
    }
    edx = xi_ld32(self + (8));
    if ((int32_t)(uint8_t)arg1 >= (int16_t)xi_ld16(self + (4)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (4));
        goto L_101de59e;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, edx + (uint8_t)arg1 * 0x54u + 0x48u));
    *out_ecx = (uint8_t)arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t2 = pgcBazaarYouList(t1);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        edx = t4;
        goto L_101de59e;
    }
    ecx = t3;
    edi = t2;
    t5 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (44));
    t6 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
    *out_edx = t6;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    t7 = pnx_gcall(0x100fd820u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t6), 1u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp));
    t8 = (*out_edx);
    if (t7 > arg2)
    {
        eax = arg2;
        edx = t8;
        goto L_101de59e;
    }
    edx = t8;
    ebx = t7;
    *out_edx = edx;
    t9 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    t10 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), t9, eax, ebp, ebx, edi, edx, in_esi, ebp, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_edx);
    if (t10 == 0u)
    {
        eax = t10;
        edx = t11;
        goto L_101de59e;
    }
    eax = t10;
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t12 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t13 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (uint32_t)(uintptr_t)(eax)));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (t13 == 0u)
    {
        eax = t13;
        edx = t15;
        goto L_101de59e;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    if (eax == 0x80404040u) goto L_101de59e;
    t16 = xi_ld32(self + (8));
    xi_st8(self + (16), (uint8_t)(1u));
    t17 = xi_ld8(XI_PTR(unsigned char *, t16 + (uint8_t)arg1 * 0x54u + 0x48u));
    xi_st16(self + (18), (uint16_t)((uint8_t)arg1));
    xi_st8(self + (17), (uint8_t)((uint8_t)t17));
    if (ebx == 0u)
    {
        eax = t16;
        edx = (edx & 0xffff0000u) | (uint8_t)arg1;
        ebp = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    }
    else
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
        t18 = xi_divu(arg2, ebx);
        t19 = xi_modu(arg2, ebx);
        if ((int32_t)ebp <= (int32_t)t18)
        {
            eax = t18;
            edx = t19;
        }
        else
        {
            eax = t18;
            edx = t19;
            ebp = eax;
        }
    }
    if (ebp == 0u) goto L_101de59e;
    XI_GLOBAL(uint32_t, 0x1066347cu) = (uint32_t)(ebx);
;
    t20 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
    XI_GLOBAL(uint16_t, 0x10663478u) = (uint16_t)((uint16_t)t20);
;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t21 = (uint32_t)(uintptr_t)((menu_itemctrl_fn_101de080((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t22 = (*out_edx);
    *out_ebx = ebx;
    *out_edx = t22;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    t23 = (CTkItemCtrl_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578200u))), 1u, ebp, 0x101de5b0u, t21, 0u, ebx, edi, edx, in_esi, in_zf, ebx, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), 0u);
    t24 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t24;
    return (t23 & 0xffffff00u) | 1u;
L_101de59e: ;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
