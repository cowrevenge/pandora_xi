/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7700 */
#define XI_TYPED
#include "gcPolMessageProc_100f7700.h"

/* not converted yet: FFPMsg_Ctrl_DoProc */
#ifdef XI_JUDGE32
#include "FFPMsg_Ctrl_DoProc_100f1d20.h"
#define FFPMsg_Ctrl_DoProc(a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(FFPMsg_Ctrl_DoProc)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
extern uintptr_t FFPMsg_Ctrl_DoProc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void gcPolMessageProc(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ecx = g_104df908;
    if (g_104df908 == 0)
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    *out_eax = ((uint32_t)FFPMsg_Ctrl_DoProc((*out_ecx), 0u, 0u, 0u, (uintptr_t)((struct o_10052a60_v3 *)(*out_edx)), 0u, out_eax, out_edx));
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPolMessageProc(a0, a1, a2, a3) gcPolMessageProc((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
