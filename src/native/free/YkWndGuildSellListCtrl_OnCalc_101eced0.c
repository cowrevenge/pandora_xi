/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eced0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndGuildSellListCtrl_OnCalc_101eced0.h"
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkItemInfo_Open_1013e3b0.h"

uintptr_t YkWndGuildSellListCtrl_OnCalc(struct o_101eced0_0 *self, uint32_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (((uint8_t)((uint32_t)arg_0x4)) == 0u)
    {
        eax = (uintptr_t)self;
        edx = in_edx;
        goto L_101ecf40;
    }
    if (g_10578204 == 0)
    {
        eax = (uintptr_t)self;
        edx = in_edx;
        goto L_101ecf40;
    }
    ecx = g_10578204;
    if (self->f_8 == 0)
    {
        eax = (uintptr_t)self;
        edx = in_edx;
        goto L_101ecf40;
    }
    esi = (uintptr_t)self->f_8;
    if (((int32_t)((uint8_t)arg_0x8)) >= ((int16_t)self->f_4))
    {
        eax = (uint32_t)((int16_t)self->f_4);
        edx = (uint8_t)arg_0x8;
        goto L_101ecf40;
    }
    edx = (uint8_t)arg_0x8;
    if (((struct o_100b9d90_v220 *)ecx)->f_8 != 0)
    {
        eax = ((struct o_100b9d90_v220 *)ecx)->f_8;
        esi = *(uintptr_t *)((unsigned char *)((struct o_1014bdb0_v416 *)esi) + XI_BY(0x48, 0x88) + ((int32_t)((uint32_t)edx)) * XI_BY(84, 156));
        edx = ((uint32_t)edx) * 0x15u;
    }
    else
    {
        eax = ((struct o_100b9d90_v220 *)ecx)->f_8;
        esi = *(uintptr_t *)((unsigned char *)((struct o_1014bdb0_v416 *)esi) + XI_BY(0x48, 0x88) + ((int32_t)((uint32_t)edx)) * XI_BY(84, 156));
        edx = ((uint32_t)edx) * 0x15u;
        {
            *out_edx = (uint32_t)edx;
            t1 = (XI_AT(-24) CTkItemInfo_Open((struct o_1013e3b0_0 *)ecx, 0u, 1u, 1u, 0u, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_edx));
        }
        t2 = (*out_edx);
        eax = t1;
        ecx = g_10578204;
        edx = t2;
    }
    if (esi == 0)
    {
        goto L_101ecf44;
    }
    if (esi == 1u)
    {
        goto L_101ecf44;
    }
    t3 = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)esi));
    *out_edx = edx;
    t4 = CTkItemInfo_CTkItemInfo_open_or_reset((struct o_1013e260_0 *)ecx, 0u, t3, 0u, 0u, t3, (*out_edx), &pnx_callee_eax);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_101ecf40:;
    *out_edx = edx;
    return eax;
L_101ecf44:;
    arg_0x8 = 0u;
    arg_0x4 = 0u;
    *out_edx = edx;
    return CTkItemInfo_CTkItemInfo_show_for_item(ecx, (struct o_1013e2f0_1 *)((struct o_10005a40_v6162 *)arg_0x4), arg_0x8, eax, edx, &reg_ecx, out_edx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildSellListCtrl_OnCalc(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndGuildSellListCtrl_OnCalc((struct o_101eced0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5))))
