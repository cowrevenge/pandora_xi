/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101df020 */
#define XI_TYPED
#include "KaMenuMagicSort_open_selected_menu_101df020.h"
#include "BlueMagicSetListMenu_open_list_101ebf10.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkPersonaMain_menu_bluehelp_101ec220.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "KaMenuMagicSort_wraps_CeilDiv10Max10_wrapper_101df130.h"
#include "NetCellFont_GetTableByteForTens_10101bc0.h"

uintptr_t KaMenuMagicSort_open_selected_menu(uintptr_t self, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (!(g_10485824.f_0_1 & 1u))
    {
        goto L_101df117;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | g_10485824.f_0_1;
    if (g_10485640.f_0_1 == 0x10u)
    {
        eax = (eax & 0xffffff00u) | g_10485640.f_0_1;
        ecx = ((uint32_t)self & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2)));
        goto L_101df04c;
    }
    eax = (eax & 0xffffff00u) | g_10485640.f_0_1;
    ecx = ((uint32_t)self & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2)));
    if (((uint8_t)ecx) != 0x10u)
    {
        goto L_101df117;
    }
    if (((uint8_t)eax) != ((uint8_t)ecx))
    {
        goto L_101df069;
    }
L_101df04c:;
    ((struct o_101df020_0 *)self)->f_5c = (uint8_t)0u;
    t5 = (eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1)));
    *out_edx = in_edx;
    t6 = (uint32_t)NetCellFont_GetTableByteForTens(t5);
    t7 = (*out_edx);
    ((struct o_101df020_0 *)self)->f_5f = (uint8_t)((uint8_t)t6);
    ecx = *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1));
    edx = t7;
    loc_c = *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1));
L_101df08d:;
    *out_edx = edx;
    t8 = KaMenuMagicSort_wraps_CeilDiv10Max10_wrapper(((void *)(*out_ecx)), loc_c, (*out_edx), out_ecx, out_edx);
    t9 = (*out_edx);
    ((struct o_101df020_0 *)self)->f_5e = (uint8_t)((uint8_t)t8);
    ((struct o_10132b90_v59 *)g_105783e4)->f_1c = (uint8_t)2u;
    *out_edx = t9;
    {
        pnx_callee_eax = reg_eax;
        t10 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1036f818), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (*out_edx);
    t12 = (XI_AT(-24) CTkPersonaMain_menu_bluehelp((struct o_101ec220_0 *)g_106636a0, 0u, 0xfffffc19u, 0xfffffc19u, 0u, reg_ebx, reg_edi, t11, in_zf, out_edx));
    t13 = g_106634a8;
    ((XI_AT(-24) BlueMagicSetListMenu_open_list((struct o_101ebf10_0 *)g_1066369c, 0x81u, (uintptr_t *)t13, 0xfffffc19u, 0xfffffc19u, reg_ebx, reg_edi, t13, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t14 = (*out_edx);
    *out_edx = t14;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037f220), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (*out_edx);
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037f20c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return reg_eax;
L_101df069:;
    if (((uint8_t)ecx) != 0x10u)
    {
        goto L_101df124;
    }
    ((struct o_101df020_0 *)self)->f_5c = (uint8_t)1u;
    t1 = ((uint32_t)in_edx & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 3)));
    *out_ecx = ecx;
    *out_edx = t1;
    t2 = (uint32_t)NetCellFont_GetTableByteForTens(t1);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    ((struct o_101df020_0 *)self)->f_5f = (uint8_t)((uint8_t)t2);
    ecx = t3;
    edx = t4;
    loc_c = *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 3));
    goto L_101df08d;
L_101df117:;
    (XI_AT(-12) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, in_zf, 0x57u, 0x57u >> 8, 0x57u >> 16, &pnx_callee_eax, out_edx));
L_101df124:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSort_open_selected_menu(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) KaMenuMagicSort_open_selected_menu((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
