/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101afce0 */
#define XI_TYPED
#include "FsKeyLayoutMenu_menu_key_topu_shared_step_101afce0.h"
#include "FsKeyLayoutMenu_menu_key_topu_shared_step_inner_step_101afd10.h"

void FsKeyLayoutMenu_menu_key_topu_shared_step(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = g_10456a28;
    *out_eax = FsKeyLayoutMenu_menu_key_topu_shared_step_inner_step((*out_ecx), 0u);
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)g_10662c40.a_0[(int32_t)((uint32_t)param_1 & 0xff)]) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyLayoutMenu_menu_key_topu_shared_step(a0, a1, a2, a3) FsKeyLayoutMenu_menu_key_topu_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
