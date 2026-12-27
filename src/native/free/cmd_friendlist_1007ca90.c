/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007ca90 */
#define XI_TYPED
#include "cmd_friendlist_1007ca90.h"

/* not converted yet: YkWndFriendMain_OpenFriend */
#ifdef XI_JUDGE32
#include "YkWndFriendMain_OpenFriend_101eb660.h"
#define YkWndFriendMain_OpenFriend(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) (YkWndFriendMain_OpenFriend)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
extern void YkWndFriendMain_OpenFriend(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void cmd_friendlist(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t in_ebx, uintptr_t in_edi, void *in_esi, uint32_t in_zf, uint32_t *out_eax, uintptr_t *out_ecx, uint32_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = g_10663684;
    if ((g_10663684 != 0) && (((int32_t)((struct o_n5207 *)g_10663684)->f_8) == 0))
    {
        (YkWndFriendMain_OpenFriend(0x0u, 0u, (*out_ecx), 0u, in_edi, *out_edx, (uintptr_t)in_esi, in_zf, in_ebx, in_edi, (uintptr_t)in_esi, (uintptr_t)out_eax, &pnx_callee_ebx, (uintptr_t)&pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi), *out_eax);
    }
    *out_eax = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_friendlist(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) cmd_friendlist((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (void *)(uintptr_t)(a5), (a6), (a8), (uintptr_t *)(uintptr_t)(a9), (a10))
