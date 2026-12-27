/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7720 */
#define XI_TYPED
#include "gcPolMessagePause_100f7720.h"

/* not converted yet: FFPMsg_Ctrl_DoPause */
#ifdef XI_JUDGE32
#include "FFPMsg_Ctrl_DoPause_100f1e70.h"
#define FFPMsg_Ctrl_DoPause(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(FFPMsg_Ctrl_DoPause)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
extern uintptr_t FFPMsg_Ctrl_DoPause(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void gcPolMessagePause(struct o_100f7720_0 *in_edi, struct o_100f7720_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = g_104df908;
    if (g_104df908 != 0)
    {
        *out_eax = FFPMsg_Ctrl_DoPause(0x0u, 0u, (*out_ecx), (uintptr_t)in_edi, (*out_edx), (uintptr_t)in_esi, (uintptr_t)in_edi, (uintptr_t)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPolMessagePause(a0, a1, a2, a3, a4, a5) gcPolMessagePause((struct o_100f7720_0 *)(uintptr_t)(a0), (struct o_100f7720_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
