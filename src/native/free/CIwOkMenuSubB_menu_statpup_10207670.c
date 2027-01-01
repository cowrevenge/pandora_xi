/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10207670 */
#define XI_TYPED
#include "CIwOkMenuSubB_menu_statpup_10207670.h"
#include "BlueMagicSetListMenu_open_list_101ebf10.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkPersonaMain_menu_bluehelp_101ec220.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"

uintptr_t CIwOkMenuSubB_menu_statpup(struct o_10207670_0 *self, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (!(g_10485824.f_0_1 & 1u))
    {
        edx = in_edx;
        goto L_102076f7;
    }
    if (g_10485640.f_0_1 == 0x12u)
    {
        edx = ((uint32_t)in_edx & 0xffffff00u) | g_10485640.f_0_1;
        goto L_102076f1;
    }
    edx = ((uint32_t)in_edx & 0xffffff00u) | g_10485640.f_0_1;
    if ((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2))) != 0x12u)
    {
        goto L_102076f7;
    }
    self->f_1c = (uint8_t)1u;
L_10207691:;
    (XI_AT(-20) CTkPersonaMain_menu_bluehelp((struct o_101ec220_0 *)g_106636a0, 0u, 0xfffffc19u, 0xfffffc19u, 0u, reg_ebx, reg_edi, edx, in_zf, out_edx));
    t1 = (*out_edx);
    ((XI_AT(-20) BlueMagicSetListMenu_open_list((struct o_101ebf10_0 *)g_1066369c, 0x81u, (uintptr_t *)g_10664438, 0xfffffc19u, 0xfffffc19u, reg_ebx, reg_edi, t1, in_zf, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10385554), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_edx);
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10385540), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return reg_eax;
L_102076f1:;
    self->f_1c = (uint8_t)0u;
    goto L_10207691;
L_102076f7:;
    (XI_AT(-8) ChatLog_AddMessage7Code37B((struct o_100a31d0_v56 *)g_10578158, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, in_zf, 0x57u, 0x57u >> 8, 0x57u >> 16, &pnx_callee_eax, out_edx));
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwOkMenuSubB_menu_statpup(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) CIwOkMenuSubB_menu_statpup((struct o_10207670_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7))))
