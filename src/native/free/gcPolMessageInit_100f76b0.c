/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f76b0 */
#define XI_TYPED
#include "gcPolMessageInit_100f76b0.h"

/* not converted yet: FFPMsg_Ctrl_DoInit */
#ifdef XI_JUDGE32
#include "FFPMsg_Ctrl_DoInit_100f1ba0.h"
#ifdef XI_STACK
#define FFPMsg_Ctrl_DoInit(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(FFPMsg_Ctrl_DoInit)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define FFPMsg_Ctrl_DoInit(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(FFPMsg_Ctrl_DoInit)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t FFPMsg_Ctrl_DoInit(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FFPMsg_Ctrl_DoInit(sp, ...) (FFPMsg_Ctrl_DoInit)(__VA_ARGS__)
#endif
uintptr_t gcPolMessageInit(uintptr_t eax, uintptr_t ecx, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t val = g_104df908;
    if (val != 0)
    {
        return ((uint32_t)val & 0xFFFFFF00u) | 1u;
    }
    g_104df908 = (uintptr_t)(&g_104df8a8);
    *out_eax = 0u;
    *out_ecx = (uintptr_t)(&g_104df8a8);
    *out_eax = FFPMsg_Ctrl_DoInit(-4, (uintptr_t)(&g_104df8a8), 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return (*out_eax);
    return eax;
}

#undef FFPMsg_Ctrl_DoInit

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPolMessageInit(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) gcPolMessageInit((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
