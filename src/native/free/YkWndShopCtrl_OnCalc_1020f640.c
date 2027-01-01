/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020f640 */
#define XI_TYPED
#include "YkWndShopCtrl_OnCalc_1020f640.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkItemInfo_OpenInfo_1013e410.h"

uintptr_t YkWndShopCtrl_OnCalc(struct o_1020f640_0 *self, uint32_t in_edi, uint32_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_1020f640_v4 *esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (g_10578204 == 0)
    {
        eax = 0u;
        edx = in_edx;
        goto L_1020f6ae;
    }
    ecx = g_10578204;
    if (self->f_8 == 0)
    {
        eax = 0u;
        edi = (uintptr_t)self;
    }
    else
    {
        esi = self->f_8;
        if (((int32_t)((uint8_t)arg_0x8)) >= ((int16_t)self->f_4))
        {
            eax = 0u;
            edi = (uint32_t)((int16_t)self->f_4);
        }
        else
        {
            edx = (uint8_t)arg_0x8;
            edi = (uint32_t)((int16_t)self->f_4);
            eax = (uintptr_t)esi->a_48[(int32_t)((uint32_t)edx)].f_0;
        }
    }
    if (((struct o_100ae3f0_v552 *)ecx)->f_8 == 0)
    {
        edx = ((struct o_100ae3f0_v552 *)ecx)->f_8;
        goto L_1020f693;
    }
    edx = ((struct o_100ae3f0_v552 *)ecx)->f_8;
    arg_0x8 = 0u;
    arg_0x4 = eax;
    *out_edx = edx;
    return CTkItemInfo_CTkItemInfo_show_for_item(ecx, (struct o_1013e2f0_1 *)arg_0x4, arg_0x8, eax, edx, &reg_ecx, out_edx);
L_1020f693:;
    if (eax != 0)
    {
        t1 = ((uint32_t)edx & 0xffffff00u) | ((struct o_10135190_8 *)eax)->f_2;
        t2 = ((uint32_t)eax & 0xffff0000u) | ((struct o_10135190_8 *)eax)->f_0;
        *out_edi = edi;
        *out_edx = t1;
        t3 = ((XI_AT(-36) CTkItemInfo_OpenInfo((struct o_1013e410_0 *)ecx, 0u, 0u, 0u, 0u, 1u, t2, t1, reg_ebx, (*out_edi), reg_esi, 0u, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
L_1020f6ae:;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShopCtrl_OnCalc(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndShopCtrl_OnCalc((struct o_1020f640_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
