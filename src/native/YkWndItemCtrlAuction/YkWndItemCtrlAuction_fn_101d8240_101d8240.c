/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d8240 */
#define XI_TYPED
#include "YkWndItemCtrlAuction_fn_101d8240_101d8240.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndList_SetLine_101f6700.h"

void YkWndItemCtrlAuction_fn_101d8240(struct o_101d8240_0 *param_1, uint32_t param_2, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    YkWndList_SetLine((struct o_101f6700_0 *)param_1, 0xau, in_eax);
    t1 = (uint32_t)(*out_edx);
    edx = t1;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = g_10456a28;
        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_101d8263;
    }
    eax = g_10456a28;
    ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    if (ecx == 2u)
    {
        goto L_101d8267;
    }
    if (ecx == 3u)
    {
        goto L_101d8267;
    }
L_101d8263:;
    if (ecx == 0)
    {
        goto L_101d8270;
    }
L_101d8267:;
    param_1->f_30 = (uintptr_t)(&g_1037ed4c);
L_101d8277:;
    param_1->f_16_2 = (uint16_t)6u;
    param_1->f_26 = (uint16_t)0x12u;
    param_1->f_2c = (uint8_t)4u;
    param_1->f_2d = (uint8_t)4u;
    {
        *out_edx = (uint32_t)edx;
        t2 = (XI_AT(-24) CTkItemInfo_Open((struct o_1013e3b0_0 *)g_10578204, 0u, 0u, 1u, 0u, reg_ebx, reg_edi, reg_esi, in_zf, &pnx_callee_eax, out_edx));
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037ee3c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    param_1->f_89a = (uint8_t)0u;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_101d8270:;
    param_1->f_30 = (uintptr_t)(&g_1037ed3c);
    goto L_101d8277;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlAuction_fn_101d8240(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YkWndItemCtrlAuction_fn_101d8240((struct o_101d8240_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
