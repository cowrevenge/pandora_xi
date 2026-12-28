/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bd990 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_wraps_GetSingleton_100bd990.h"
#include "XiAtelMess_fn_1022bda0_1022bda0.h"

/* not converted yet: CastCallBack_do_GetCell */
#ifdef XI_JUDGE32
#include "CastCallBack_do_GetCell_1022bf10.h"
#ifdef XI_STACK
#define CastCallBack_do_GetCell(sp, a0, a1, a2) ((uintptr_t)(uint32_t)(CastCallBack_do_GetCell)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define CastCallBack_do_GetCell(sp, a0, a1, a2) ((uintptr_t)(uint32_t)(CastCallBack_do_GetCell)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t CastCallBack_do_GetCell(uintptr_t, uintptr_t, uintptr_t);
#define CastCallBack_do_GetCell(sp, ...) (CastCallBack_do_GetCell)(__VA_ARGS__)
#endif
void XiAtelMess_XiAtelMess_wraps_GetSingleton(uint32_t arg, uint32_t eax, uint32_t ecx, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_edx = 0u;
    l_4 = arg;
    *out_eax = (uintptr_t)((XI_AT(-8) XiAtelMess_fn_1022bda0(out_eax, out_ecx, &pnx_callee_edx)), ((struct o_1007bb90_v29 *)(*out_eax)));
    *out_ecx = (uintptr_t)((struct o_1007bb90_v29 *)(*out_eax));
    *out_eax = CastCallBack_do_GetCell(-8, (uintptr_t)((struct o_1007bb90_v29 *)(*out_ecx)), 0u, 0u);
}

#undef CastCallBack_do_GetCell
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_wraps_GetSingleton(a0, a1, a2, a3, a4, a5) (XI_SP(a3) XiAtelMess_XiAtelMess_wraps_GetSingleton((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
