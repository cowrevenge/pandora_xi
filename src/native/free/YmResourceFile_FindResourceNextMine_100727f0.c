/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100727f0 */
#define XI_TYPED
#include "YmResourceFile_FindResourceNextMine_100727f0.h"
#include "CMoResource_FindInScope_10072430.h"
#include "YmResourceFile_FindResourceNextMine_shared_step_10072850.h"

uintptr_t YmResourceFile_FindResourceNextMine(uintptr_t arg4, uint32_t arg5, struct x_XiDateTime *arg1, struct o_10072770_v25 *arg2, uintptr_t arg3, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (arg5 != 0xffffffffu)
    {
        goto L_10072819;
    }
    *out_edx = arg3;
    CMoResource_FindInScope((struct o_10037ef0_v12 *)arg1, (struct o_10072430_1 *)arg2, arg3, arg4);
    t1 = (*out_edx);
    *out_edx = t1;
    return (uintptr_t)arg1;
L_10072819:;
    t2 = g_1047d130 + 1u;
    g_1047d130 = t2;
    *out_edx = (uintptr_t)arg2;
    {
        l_c.f_0 = t2;
        YmResourceFile_FindResourceNextMine_shared_step(0u, (uint32_t)arg4 & arg5, arg5, 0u, (struct o_10037ef0_v12 *)arg1, arg2, arg3, (struct o_10072850_7 *)arg3, &pnx_callee_edi, &pnx_callee_esi);
    }
    t3 = (*out_edx);
    *out_edx = t3;
    return (uintptr_t)arg1;
}

#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_FindResourceNextMine(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) YmResourceFile_FindResourceNextMine((uintptr_t)(uintptr_t)(a0), (a1), (struct x_XiDateTime *)(uintptr_t)(a2), (struct o_10072770_v25 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
