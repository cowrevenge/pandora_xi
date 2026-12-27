/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10197030 */
#define XI_TYPED
#include "FsLanguageConfigMenu_LanguageConfigCallback_10197030.h"

/* not converted yet: menu_keylayou_fn_10196f60 */
#ifdef XI_JUDGE32
#include "menu_keylayou_fn_10196f60_10196f60.h"
#define menu_keylayou_fn_10196f60(a0, a1, a2) (menu_keylayou_fn_10196f60)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2))
#else
extern void menu_keylayou_fn_10196f60(uintptr_t, uintptr_t, uintptr_t);
#endif
void FsLanguageConfigMenu_LanguageConfigCallback(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_ecx = param_1;
    (menu_keylayou_fn_10196f60((*out_ecx), param_1, param_2), 0u);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsLanguageConfigMenu_LanguageConfigCallback(a0, a1, a2, a3, a4) FsLanguageConfigMenu_LanguageConfigCallback((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
