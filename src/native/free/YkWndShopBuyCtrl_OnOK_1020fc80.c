/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020fc80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShopBuyCtrl_OnOK_1020fc80.h"
#include "CTkItemCtrl_Open_1013a870.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_1020f860.h"
#include "gcItemOneSpeaceGet_100eb800.h"
#include "gcShopItemList_100f8a80.h"

uint32_t YkWndShopBuyCtrl_OnOK(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = in_eax;
        edx = xi_ld32(self + (8));
        goto L_1020fd4a;
    }
    edx = xi_ld32(self + (8));
    if ((int32_t)(uint8_t)arg1 >= (int16_t)xi_ld16(self + (4)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (4));
        goto L_1020fd4a;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, edx + (uint8_t)arg1 * 0x54u + 0x48u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_eax = (uint8_t)arg1 * 8u - (uint8_t)arg1;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-28)));
    t2 = gcShopItemList((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), t1, eax);
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_1020fd4a;
    }
    edx = t3;
    ebx = t1;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12))) + (0)) > arg2)
    {
        eax = arg2;
        goto L_1020fd4a;
    }
    ebp = xi_ld32(pnx_sp0 + (-12));
    if (ebp + 0xcu == 0u)
    {
        eax = arg2;
        goto L_1020fd4a;
    }
    ebp = ebp + 0xcu;
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-32), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, ebp) + (0))));
    *out_eax = arg2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t4 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), xi_ld16(XI_PTR(unsigned char *, ebp) + (0)), eax, ebp, ebx, edi, edx, esi, ebp, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_1020fd4a;
    }
    eax = t4;
    edi = t4;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t6 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t7 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(edi)));
    t8 = (*out_edx);
    if (t7 == 0u)
    {
        eax = t7;
        edx = t8;
        goto L_1020fd4a;
    }
    eax = t7;
    edx = t8;
    if (eax == 0x80404040u) goto L_1020fd4a;
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    t9 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t9));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = t9;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t10 = (uint32_t)(uintptr_t)((YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row((uint32_t)(uintptr_t)(self), t9, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), edi, esi, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 == 0x80404040u)
    {
        eax = t10;
        edx = t12;
        goto L_1020fd4a;
    }
    ecx = t11;
    edx = t12;
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t13 = gcItemOneSpeaceGet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), ebx, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    if ((uint8_t)t13 != 0u) goto L_1020fd56;
    eax = t13;
    edx = t14;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t15 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x80u, 0u, 0u, ebp, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, edx, 0x80u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
L_1020fd4a: ;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1020fd56: ;
    t17 = xi_ld32(pnx_sp0 + (-12));
    xi_st8(self + (16), (uint8_t)(1u));
    xi_st8(self + (17), (uint8_t)((uint8_t)ebx));
    if (xi_ld32(XI_PTR(unsigned char *, t17) + (0)) == 0u)
    {
        eax = t17;
        ecx = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (5312))) + (0));
        edx = xi_ld32(XI_PTR(unsigned char *, edi) + (5312));
    }
    else
    {
        ecx = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (5312))) + (0));
        esi = xi_ld32(XI_PTR(unsigned char *, t17) + (0));
        t18 = xi_divu(arg2, esi);
        t19 = xi_modu(arg2, esi);
        if ((int32_t)ecx <= (int32_t)t18)
        {
            eax = t18;
            edx = t19;
        }
        else
        {
            eax = t18;
            edx = t19;
            ecx = eax;
        }
    }
    if (ecx == 0u) goto L_1020fd4a;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x1020fdb0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t20 = (CTkItemCtrl_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578200u))), 1u, ecx, 0x1020fdb0u, 0u, 0u, ebx, edi, edx, esi, in_zf, ebx, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), 0u);
    t21 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    *out_edx = t21;
    return (t20 & 0xffffff00u) | 1u;
    return eax;
}
