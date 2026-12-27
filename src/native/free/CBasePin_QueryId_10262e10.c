/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262e10 */
#define XI_TYPED
#include "CBasePin_QueryId_10262e10.h"

/* not converted yet: AMGetWideString */
#ifdef XI_JUDGE32
#include "AMGetWideString_10266860.h"
#ifdef XI_STACK
#define AMGetWideString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(AMGetWideString)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define AMGetWideString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(AMGetWideString)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t AMGetWideString(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define AMGetWideString(sp, ...) (AMGetWideString)(__VA_ARGS__)
#endif
uint32_t CBasePin_QueryId(uint32_t edx, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10262e10_6 *arg0 = ((struct o_10262e10_6 *)arg_0x4);
    struct o_10003710_v50 *new_arg0 = arg0->f_8;
    uintptr_t *arg1 = arg_0x8;
    arg_0x4 = (uintptr_t)new_arg0;
    uint32_t eax = ((uint32_t)AMGetWideString(-12, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)new_arg0, (uintptr_t)arg1, in_df, eax, in_ebx, in_edi, (uint32_t)(*out_edx), in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_edx = (uint32_t)(*out_edx);
    return eax;
    return eax;
}

#undef AMGetWideString

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_QueryId(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) CBasePin_QueryId((a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
