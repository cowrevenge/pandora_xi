/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e65f0 */
#define XI_TYPED
#include "menu_link8_send_group_change_101e65f0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "send_0x077_group_change2_100e9420.h"

/* not converted yet: YkWndSearchList_GetCurData */
#ifdef XI_JUDGE32
#include "YkWndSearchList_GetCurData_1020a420.h"
#ifdef XI_STACK
#define YkWndSearchList_GetCurData(sp, a0) ((uintptr_t)(uint32_t)(YkWndSearchList_GetCurData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define YkWndSearchList_GetCurData(sp, a0) ((uintptr_t)(uint32_t)(YkWndSearchList_GetCurData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t YkWndSearchList_GetCurData(uintptr_t);
#define YkWndSearchList_GetCurData(sp, ...) (YkWndSearchList_GetCurData)(__VA_ARGS__)
#endif
void menu_link8_send_group_change(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = (uintptr_t)(*(&g_10662e98.f_68c));
    uintptr_t iVar1;
    iVar1 = YkWndSearchList_GetCurData(-4, (uintptr_t)((struct o_101d1e90_v163 *)(*out_ecx)));
    if (iVar1 != 0)
    {
        *out_eax = send_0x077_group_change2((void *)((struct o_101d1e90_v163 *)(*out_ecx)), 1, (uint32_t)iVar1 + 8, 3, 0u, out_eax, &pnx_callee_ecx, out_edx);
    }
    *out_eax = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f3e4), 0u, out_edx));
    return;
}

#undef YkWndSearchList_GetCurData

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_link8_send_group_change(a0, a1, a2, a3) (XI_SP(a0) menu_link8_send_group_change((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
