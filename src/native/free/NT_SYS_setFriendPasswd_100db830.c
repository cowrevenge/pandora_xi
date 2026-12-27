/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db830 */
#define XI_TYPED
#include "NT_SYS_setFriendPasswd_100db830.h"
#include "gcLoginSetFriendPasswd_100ef9d0.h"

void NT_SYS_setFriendPasswd(struct x_menu_conf1 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_1;
    *out_eax = gcLoginSetFriendPasswd(((struct x_menu_conf1 *)(*out_ecx)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_setFriendPasswd(a0, a1, a2, a3, a4) NT_SYS_setFriendPasswd((struct x_menu_conf1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
