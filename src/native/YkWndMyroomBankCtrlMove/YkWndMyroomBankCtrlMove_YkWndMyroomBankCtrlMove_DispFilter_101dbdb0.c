/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dbdb0 */
#define XI_TYPED
#include "YkWndMyroomBankCtrlMove_YkWndMyroomBankCtrlMove_DispFilter_101dbdb0.h"
#include "CTkEquip_IsEquipment_10131f10.h"
#include "CTkInspect_CTkInspect_do_GetSlotForEntry_101334c0.h"
#include "YkMyroom_fn_100f1080_100f1080.h"

uint32_t YkWndMyroomBankCtrlMove_YkWndMyroomBankCtrlMove_DispFilter(struct o_101dbdb0_0 *self, struct o_101dbdb0_1 *arg1, struct o_101dbdb0_2 *arg2, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_4 == 0u)
    {
        goto L_101dbdd3;
    }
    eax = (in_eax & 0xffffff00u) | self->f_4;
    if (self->f_6 != arg1->f_2)
    {
        goto L_101dbdd3;
    }
    return 0x80804020u;
L_101dbdd3:;
    if ((uint32_t)self->f_c > 0x10u)
    {
        edx = in_edx;
        goto L_101dbe08;
    }
    eax = self->f_c;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 8:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            goto L_101dbdea;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 9:
            edx = in_edx;
            goto L_101dbe08;
        default:
            XI_TRAP(0x1dbde3u, "switch");
    }
    return 0;
L_101dbdea:;
    t2 = ((uint32_t)in_edx & 0xffffff00u) | arg1->f_2;
    t3 = (uint32_t)CTkEquip_IsEquipment(g_105781a8, t2, eax, in_ebx, t2, &pnx_callee_ebx, out_ecx, out_edx);
    t4 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        edx = t4;
        goto L_101dbe08;
    }
    edx = t4;
    *out_edx = edx;
    return 0x80509050u;
L_101dbe08:;
    if (self->f_c != 2u)
    {
        goto L_101dbe52;
    }
    eax = (uint32_t)self->f_c - 2u;
    t5 = (((uint32_t)eax) & 0xffffff00u) | arg1->f_2;
    *out_edx = edx;
    t6 = g_105781b8;
    t7 = (XI_AT(-24) CTkInspect_CTkInspect_do_GetSlotForEntry(0u, (void *)t6, t5, 0xffffffffu, 1u, in_ebp, in_ebx, in_edi, (*out_edx), esi, in_ebp, in_ebx, (struct o_10005a40_v6162 *)in_edi, (struct o_101334c0_13 *)esi, 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_101dbe31;
    }
    edx = t9;
    *out_edx = edx;
    return 0x80404040u;
L_101dbe31:;
    t10 = ((uint32_t)ecx & 0xffffff00u) | arg1->f_2;
    *out_edx = edx;
    t11 = (XI_AT(-24) CTkInspect_CTkInspect_do_GetSlotForEntry(0u, (void *)g_105781b8, t10, 0xffffffffu, 9u, in_ebp, in_ebx, in_edi, (*out_edx), esi, in_ebp, in_ebx, (struct o_10005a40_v6162 *)in_edi, (struct o_101334c0_13 *)esi, 9u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t12 = (*out_edx);
    if (((uint8_t)t11) == 0u)
    {
        edx = t12;
        goto L_101dbe52;
    }
    edx = t12;
    *out_edx = edx;
    return 0x80404040u;
L_101dbe52:;
    if (self->f_c == 1u)
    {
        goto L_101dbe5d;
    }
    esi = (uint32_t)self->f_c - 1u;
    if (((uint32_t)esi) != 8u)
    {
        goto L_101dbea1;
    }
L_101dbe5d:;
    if ((*arg2->f_14b4) == 0xau)
    {
        ecx = (uintptr_t)arg2->f_14b4;
        goto L_101dbe7b;
    }
    eax = (*arg2->f_14b4) - 0xau;
    ecx = (uintptr_t)arg2->f_14b4;
    if (((uint32_t)eax) == 2u)
    {
        goto L_101dbe7b;
    }
    eax = ((uint32_t)eax) - 2u;
    if (((uint32_t)eax) != 2u)
    {
        edx = (uintptr_t)arg2;
        goto L_101dbea1;
    }
L_101dbe7b:;
    if ((arg1->f_11 & 0x40u) == 0u)
    {
        edx = (uintptr_t)arg2;
        goto L_101dbea1;
    }
    *out_edx = (uintptr_t)arg2;
    t13 = (YkMyroom_fn_100f1080(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t14 = (*out_edx);
    *out_edx = arg1->f_11 & 3u;
    return ((-(t13 != (arg1->f_11 & 3u))) & 0x1fdfe0u) - 0x7fbfbfc0u;
L_101dbea1:;
    *out_edx = edx;
    return 0x80808080u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMyroomBankCtrlMove_YkWndMyroomBankCtrlMove_DispFilter(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) YkWndMyroomBankCtrlMove_YkWndMyroomBankCtrlMove_DispFilter((struct o_101dbdb0_0 *)(uintptr_t)(a0), (struct o_101dbdb0_1 *)(uintptr_t)(a1), (struct o_101dbdb0_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
