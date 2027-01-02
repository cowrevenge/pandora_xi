/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ae840 */
#define XI_TYPED
#include "FsShortcutManager_DoItemOpen_101ae840.h"
#include "KmItem_SortSet_1021c7a0.h"
#include "YkWndItem_Open_101f23a0.h"

void FsShortcutManager_DoItemOpen(uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    KmItem_SortSet((struct o_101f4160_2 *)g_10666e2c, 0u, 1u);
    t1 = (*out_edx);
    edx = t1;
    t2 = g_10663740;
    ((struct o_10130a80_v322 *)t2)->f_90 = (uint8_t)1u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-8) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, g_10663754, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, (struct o_101f23a0_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    edx = t3;
    *out_edx = edx;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutManager_DoItemOpen(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) FsShortcutManager_DoItemOpen((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
