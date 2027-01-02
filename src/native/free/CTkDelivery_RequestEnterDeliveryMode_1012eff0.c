/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012eff0 */
#define XI_TYPED
#include "CTkDelivery_RequestEnterDeliveryMode_1012eff0.h"
#include "CTkDelivery_CTkDelivery_CanEnterDeliveryBox_1012f100.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkStringDlg_SetCaptionString_1014f7d0.h"
#include "KmItem_SortSet_1021c7a0.h"
#include "SendReqPost_work_100f7b70.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndItem_Open_101f23a0.h"

uintptr_t CTkDelivery_RequestEnterDeliveryMode(uint32_t pnx_entry, struct o_1012eff0_1 *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uint32_t machine_edi, struct o_1012eff0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012effe;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012f000;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012f01e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012f022;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = (XI_AT(-12) CTkDelivery_CTkDelivery_CanEnterDeliveryBox((struct o_1012f100_0 *)self, 1u, 0u, 0u, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, in_zf, out_ecx, out_edx));
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t2;
        goto L_1012f000;
    }
    eax = t1;
E_1012effe:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_1012f000:;
E_1012f000:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, g_1057819c, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, (struct o_101f23a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (((struct o_10130a80_v322 *)g_10663740)->f_8 != 0)
    {
        eax = ((struct o_10130a80_v322 *)g_10663740)->f_8;
        edx = t3;
        goto L_1012f022;
    }
    eax = ((struct o_10130a80_v322 *)g_10663740)->f_8;
E_1012f01e:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_1012f022:;
E_1012f022:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1036f718), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (uint32_t)KmItem_SortSet((struct o_101f4160_2 *)g_10666e2c, 0u, 1u);
    t7 = (*out_edx);
    *out_edx = t7;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1036f704), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1036f6f0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    edi = (uintptr_t)(&self->p_14);
    eax = 0u;
    ecx = 0x68u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t10 = g_104dfd98;
    ((struct o_10014220_v6 *)t10)->f_2c7c8 = (uint32_t)eax;
    t11 = g_104dfd98;
    ((struct o_10014220_v6 *)t11)->f_2c7cc = 0u;
    t12 = g_104dfd98;
    ((struct o_10014220_v6 *)t12)->f_2c7d0 = 0u;
    *out_ecx = t12;
    *out_edx = t10;
    {
        pnx_callee_eax = t11;
        t13 = (uint32_t)(SendReqPost_work(2u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = StringPageDestroyAll((void *)(*out_ecx), 0x2eu, (*out_edx), 9u, 0x2eu, &pnx_callee_eax, out_ecx, out_edx);
    t17 = (*out_edx);
    CTkStringDlg_SetCaptionString((struct o_1014f7d0_0 *)g_10578470, t16, out_ecx, out_edx);
    self->f_1bc = 0xffffffffu;
    self->f_1c0 = 0xffffffffu;
    self->f_1b4 = (uint16_t)1u;
    self->f_1b6 = (uint16_t)0x18u;
    self->f_1b8 = (uint16_t)0x18u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_RequestEnterDeliveryMode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a11) CTkDelivery_RequestEnterDeliveryMode(((a0) == 0x1012effeu ? 1u : (a0) == 0x1012f000u ? 2u : (a0) == 0x1012f01eu ? 3u : (a0) == 0x1012f022u ? 4u : 0u), (struct o_1012eff0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (struct o_1012eff0_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
