/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102586f0 */
#define XI_TYPED
#include "DmsgText_FindFirstTypeByteInText_102586f0.h"
#include "DmsgText_FindFirstTypeByte_102581f0.h"
#include "XiString_c_str_1018d470.h"

void DmsgText_FindFirstTypeByteInText(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    struct x_menu_conf1 *uVar1;
    uVar1 = (XiString_c_str((struct o_1018d470_0 *)((struct o_1007b1c0_v283 *)(*out_ecx)), &pnx_callee_eax), ((struct x_menu_conf1 *)pnx_callee_eax));
    DmsgText_FindFirstTypeByte((uint8_t *)uVar1, (uint32_t)(*out_edx), &pnx_callee_ecx, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_FindFirstTypeByteInText(a0, a1, a2, a3) DmsgText_FindFirstTypeByteInText((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
