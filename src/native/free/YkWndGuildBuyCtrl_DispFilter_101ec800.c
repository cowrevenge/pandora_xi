/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ec800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndGuildBuyCtrl_DispFilter_101ec800.h"
#include "CTkEquip_CanEquipment_10132050.h"
#include "CTkEquip_IsEquipmentNo_10131fa0.h"
#include "MenuPanels_do_known_abilities_bits_get_10223360.h"
#include "YkWndGuildBuyCtrl_DispFilter_shared_step_1022b680.h"
#include "YkWndGuildBuyCtrl_DispFilter_shared_step_a_1022b570.h"
#include "YkWndGuildBuyCtrl_DispFilter_shared_step_b_102092b0.h"

uint32_t YkWndGuildBuyCtrl_DispFilter(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (5328)) == 0u)
    {
        edx = in_edx;
        goto L_101ec851;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (5328));
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        edx = in_edx;
        goto L_101ec851;
    }
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0)));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = CTkEquip_IsEquipmentNo(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))), t1, eax, 0u, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        edx = t3;
        goto L_101ec837;
    }
    edx = t3;
    *out_edx = edx;
    return 0x80509050u;
L_101ec837: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = CTkEquip_CanEquipment(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))), arg2, 0u, edx, arg2, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        edx = t5;
        goto L_101ec851;
    }
    edx = t5;
    *out_edx = edx;
    return 0x80909040u;
L_101ec851: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (5300)) == 0u) goto L_101ec8e3;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (5300));
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) != 7u) goto L_101ec8e3;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (5460)) == 0u) goto L_101ec90d;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (5460));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 1u)
    {
        ecx = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        eax = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) - 1u;
        edi = (in_edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5464))) + (0));
        goto L_101ec8a3;
    }
    ecx = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    eax = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) - 1u;
    edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (5464));
    edi = (in_edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5464))) + (0));
    if (eax != 1u) goto L_101ec90d;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = (MenuPanels_do_known_abilities_bits_get(ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        edx = t7;
        goto L_101ec90d;
    }
    edx = t7;
    *out_edx = edx;
    return 0x80509050u;
L_101ec8a3: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (5320));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t9 = (YkWndGuildBuyCtrl_DispFilter_shared_step(XI_CAST(unsigned char *, ecx), t8, edi, 1u, (*out_eax), t8, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((uint8_t)t9 == 0u)
    {
        ecx = t10;
        edx = t11;
        goto L_101ec8c3;
    }
    edx = t11;
    *out_edx = edx;
    return 0x80509050u;
L_101ec8c3: ;
    t12 = xi_ld32(XI_PTR(unsigned char *, arg2) + (5320));
    *out_eax = t12;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t13 = (YkWndGuildBuyCtrl_DispFilter_shared_step_a(XI_CAST(unsigned char *, (*out_ecx)), t12, edi, 1u, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t14 = (*out_edx);
    if ((uint8_t)t13 == 0u)
    {
        edx = t14;
        goto L_101ec90d;
    }
    edx = t14;
    *out_edx = edx;
    return 0x80909040u;
L_101ec8e3: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (5460)) == 0u) goto L_101ec90d;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (5460));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 3u) goto L_101ec90d;
    t15 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5464))) + (0));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t16 = YkWndGuildBuyCtrl_DispFilter_shared_step_b(t15, 0u, 0u, 0u, 0u, 0u, t15, (uint32_t *)(uintptr_t)(out_eax));
    t17 = (*out_edx);
    if ((uint8_t)t16 != 0u)
    {
        eax = 0x80509050u;
        edx = t17;
        goto L_101ec912;
    }
    edx = t17;
L_101ec90d: ;
    eax = 0x80808080u;
L_101ec912: ;
    *out_edx = edx;
    return eax;
    return eax;
}
