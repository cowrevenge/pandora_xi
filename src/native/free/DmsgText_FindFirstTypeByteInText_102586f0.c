/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102586f0 */
#define XI_TYPED
#include "DmsgText_FindFirstTypeByteInText_102586f0.h"
#include "DmsgText_FindFirstTypeByte_102581f0.h"

/* not converted yet: XiString_c_str */
#ifdef XI_JUDGE32
#include "XiString_c_str_1018d470.h"
#define XiString_c_str(a0, a1) (XiString_c_str)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void XiString_c_str(uintptr_t, uintptr_t *);
#endif
void DmsgText_FindFirstTypeByteInText(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    struct x_menu_conf1 *uVar1;
    uVar1 = (XiString_c_str((uintptr_t)((struct o_100964a0_v10 *)(*out_ecx)), &pnx_callee_eax), ((struct x_menu_conf1 *)pnx_callee_eax));
    DmsgText_FindFirstTypeByte((uint8_t *)uVar1, (uint32_t)(*out_edx), &pnx_callee_ecx, out_edx);
    return;
}

#undef XiString_c_str

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_FindFirstTypeByteInText(a0, a1, a2, a3) DmsgText_FindFirstTypeByteInText((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
