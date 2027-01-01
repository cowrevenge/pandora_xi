/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007ca90 */
#define XI_TYPED
#include "cmd_friendlist_1007ca90.h"

/* not converted yet: YkWndFriendMain_OpenFriend */
#ifdef XI_JUDGE32
#include "YkWndFriendMain_OpenFriend_101eb660.h"
#ifdef XI_STACK
#define YkWndFriendMain_OpenFriend(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) (YkWndFriendMain_OpenFriend)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define YkWndFriendMain_OpenFriend(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) (YkWndFriendMain_OpenFriend)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void YkWndFriendMain_OpenFriend(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndFriendMain_OpenFriend(sp, ...) (YkWndFriendMain_OpenFriend)(__VA_ARGS__)
#endif
void cmd_friendlist(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    if (g_10663684 == 0)
    {
        edx = in_edx;
    }
    else
    {
        ecx = g_10663684;
        if (((struct o_1007ca90_v6 *)ecx)->f_8 != 0u)
        {
            edx = in_edx;
        }
        else
        {
            eax = ((struct o_1007ca90_v6 *)ecx)->f_8;
            *out_edx = in_edx;
            {
                pnx_callee_eax = (uintptr_t)((uintptr_t *)(*out_eax));
                (YkWndFriendMain_OpenFriend(-8, 0x0u, ecx, 0u, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            t1 = (*out_edx);
            edx = t1;
        }
    }
    *out_edx = edx;
    {
        *out_eax = param_3;
        return;
    }
}

#undef YkWndFriendMain_OpenFriend

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_friendlist(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) cmd_friendlist((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
