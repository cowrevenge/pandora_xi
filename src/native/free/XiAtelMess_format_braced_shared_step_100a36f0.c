/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a36f0 */
#define XI_TYPED
#include "XiAtelMess_format_braced_shared_step_100a36f0.h"

/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
uintptr_t XiAtelMess_format_braced_shared_step(uintptr_t arg1, uintptr_t arg2, struct o_10004ed0_0 *arg3)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = 0u;
    if ((uint32_t)arg1 < 0xcu)
    {
        eax = arg1;
    }
    else
    {
        eax = 0u;
    }
    if (arg3 != 0)
    {
        arg3->f_0 = 0x80808080u;
        if (eax == 0)
        {
            arg3->f_0 = 0x80803040u;
        }
    }
    if (((uint8_t)arg2) != 0u)
    {
        goto L_100a372c;
    }
    return StringPageDestroyAll(0, 0u, (uint32_t)eax + 0x192u, 0u, 0xcu, (uint32_t)eax + 0x192u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
L_100a372c:;
    return StringPageDestroyAll(0, 0u, (uint32_t)eax + 0x1a2u, 0u, 0xcu, (uint32_t)eax + 0x1a2u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
}

#undef StringPageDestroyAll

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_format_braced_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) XiAtelMess_format_braced_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2))))
