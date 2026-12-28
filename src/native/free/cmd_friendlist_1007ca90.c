/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007ca90 */
#define XI_TYPED
#include "cmd_friendlist_1007ca90.h"

/* not converted yet: YkWndFriendMain_OpenFriend */
#ifdef XI_JUDGE32
#include "YkWndFriendMain_OpenFriend_101eb660.h"
#ifdef XI_STACK
#define YkWndFriendMain_OpenFriend(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) (YkWndFriendMain_OpenFriend)((a0), (unsigned char *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(xi_my + (sp)), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))
#else
#define YkWndFriendMain_OpenFriend(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) (YkWndFriendMain_OpenFriend)((a0), (unsigned char *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))
#endif
#else
extern void YkWndFriendMain_OpenFriend(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndFriendMain_OpenFriend(sp, ...) (YkWndFriendMain_OpenFriend)(__VA_ARGS__)
#endif
void cmd_friendlist(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ecx = (uintptr_t)g_10663684;
    *out_ecx = ecx;
    if ((ecx != 0) && (((uintptr_t)((struct o_1007ca90_v0 *)ecx)->a_0[2].f_0) == 0))
    {
        (YkWndFriendMain_OpenFriend(-8, (uintptr_t)0x0u, (uintptr_t)0u, ecx, (uintptr_t)0u, in_edi, (*out_edx), in_esi, (uintptr_t)in_zf, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uintptr_t)(*out_eax));
    }
    *out_eax = (uintptr_t)param_3;
    return;
}

#undef YkWndFriendMain_OpenFriend

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_friendlist(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) cmd_friendlist((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))