/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dc880 */
#define XI_TYPED
#include "Open_9YkWndBankFP13YkWndItemCtrl_native_101dc880.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndList_SetLine_101f6700.h"

void Open_9YkWndBankFP13YkWndItemCtrl_native(struct o_101dc880_0 *param_1, uintptr_t param_2, uintptr_t *param_3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t3;
    uintptr_t *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (param_3 == 0)
    {
        *out_eax = param_2;
        t3 = XI_CALL_AT(-8, (uintptr_t)g_10663470->f_0->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)g_10663470, (uintptr_t)0u, 1u, (uintptr_t)param_2);
        eax = t3;
        param_1->f_58 = (uintptr_t *)g_10663470;
    }
    else
    {
        *out_eax = *param_3;
        t1 = *param_3;
        t2 = XI_CALL_AT(-8, (uintptr_t)((struct o_101d3bf0_t3 *)t1)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)param_3, (uintptr_t)0u, 1u, (uintptr_t)param_2);
        eax = t2;
        param_1->f_58 = param_3;
    }
    t4 = param_1->f_58;
    param_1->f_72 = (uint8_t)0u;
    *out_eax = eax;
    *out_edx = *t4;
    t5 = *t4;
    t6 = XI_CALL_AT(-8, (uintptr_t)((struct o_101dc880_v19 *)t5)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 0u);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    if ((uint32_t)eax > 0x11u)
    {
        goto L_101dc976;
    }
    switch ((uint32_t)eax)
    {
        case 7:
            goto L_101dc8d2;
        case 6:
            goto L_101dc8df;
        case 5:
            goto L_101dc8ea;
        case 2:
            goto L_101dc8f8;
        case 4:
            goto L_101dc902;
        case 8:
            goto L_101dc90a;
        case 10:
            goto L_101dc915;
        case 11:
            goto L_101dc91f;
        case 12:
            goto L_101dc927;
        case 13:
            goto L_101dc932;
        case 14:
            goto L_101dc93c;
        case 15:
            goto L_101dc944;
        case 16:
            goto L_101dc94f;
        case 9:
            goto L_101dc959;
        case 17:
            goto L_101dc961;
        case 0:
            goto L_101dc96c;
        case 1:
            ;
        case 3:
            goto L_101dc976;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_101dc8d2:;
    t19 = g_10666e48;
    param_1->f_5c = t19;
    eax = t19;
L_101dc97f:;
    YkWndList_SetLine((struct o_101f6700_0 *)param_1, 0xau, eax);
    t20 = ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    if ((t20 & 0x80u) == 0u)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        goto L_101dc9a5;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    if (eax == 2u)
    {
        goto L_101dc9a9;
    }
    if (eax == 3u)
    {
        goto L_101dc9a9;
    }
L_101dc9a5:;
    if (eax == 0)
    {
        goto L_101dc9b2;
    }
L_101dc9a9:;
    param_1->f_30 = (uintptr_t)(&g_1037ef8c);
L_101dc9b9:;
    param_1->f_16 = (uint16_t)3u;
    param_1->f_26 = (uint16_t)0x12u;
    param_1->f_47 = (uint8_t)0u;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_1037f02c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
L_101dc8df:;
    ecx = (uintptr_t)g_10666e44;
L_101dc97c:;
    param_1->f_5c = ecx;
    goto L_101dc97f;
L_101dc8ea:;
    t18 = g_10666e40;
    param_1->f_5c = t18;
    edx = t18;
    goto L_101dc97f;
L_101dc8f8:;
    t17 = g_10666e34;
    param_1->f_5c = t17;
    eax = t17;
    goto L_101dc97f;
L_101dc902:;
    ecx = g_10666e3c;
    goto L_101dc97c;
L_101dc90a:;
    t16 = (uintptr_t)g_10666e4c;
    param_1->f_5c = t16;
    edx = t16;
    goto L_101dc97f;
L_101dc915:;
    t15 = g_10666e50;
    param_1->f_5c = t15;
    eax = t15;
    goto L_101dc97f;
L_101dc91f:;
    ecx = g_10666e54;
    goto L_101dc97c;
L_101dc927:;
    t14 = (uintptr_t)g_10666e58;
    param_1->f_5c = t14;
    edx = t14;
    goto L_101dc97f;
L_101dc932:;
    t13 = g_10666e5c;
    param_1->f_5c = t13;
    eax = t13;
    goto L_101dc97f;
L_101dc93c:;
    ecx = g_10666e60;
    goto L_101dc97c;
L_101dc944:;
    t12 = (uintptr_t)g_10666e64;
    param_1->f_5c = t12;
    edx = t12;
    goto L_101dc97f;
L_101dc94f:;
    t11 = g_10666e68;
    param_1->f_5c = t11;
    eax = t11;
    goto L_101dc97f;
L_101dc959:;
    ecx = g_10666e6c;
    goto L_101dc97c;
L_101dc961:;
    t10 = (uintptr_t)g_10666e70;
    param_1->f_5c = t10;
    edx = t10;
    goto L_101dc97f;
L_101dc96c:;
    t9 = g_10666e2c;
    param_1->f_5c = t9;
    eax = t9;
    goto L_101dc97f;
L_101dc976:;
    ecx = (uintptr_t)g_10666e30;
    goto L_101dc97c;
L_101dc9b2:;
    param_1->f_30 = (uintptr_t)(&g_1037ef84);
    goto L_101dc9b9;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Open_9YkWndBankFP13YkWndItemCtrl_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) Open_9YkWndBankFP13YkWndItemCtrl_native((struct o_101dc880_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
