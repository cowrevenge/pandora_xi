/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7bc0 */
#define XI_TYPED
#include "ChatLog_AddMessage7Code37B_wrapper_a_101d7bc0.h"

/* not converted yet: ChatLog_AddMessage7Code37B */
#ifdef XI_JUDGE32
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#ifdef XI_STACK
#define ChatLog_AddMessage7Code37B(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, ...) ((uintptr_t)(uint32_t)(ChatLog_AddMessage7Code37B)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define ChatLog_AddMessage7Code37B(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, ...) ((uintptr_t)(uint32_t)(ChatLog_AddMessage7Code37B)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t ChatLog_AddMessage7Code37B(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define ChatLog_AddMessage7Code37B(sp, ...) (ChatLog_AddMessage7Code37B)(__VA_ARGS__)
#endif
/* not converted yet: ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex */
#ifdef XI_JUDGE32
#include "ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_101d73a0.h"
#ifdef XI_STACK
#define ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) (ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) (ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex(sp, ...) (ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex)(__VA_ARGS__)
#endif
void ChatLog_AddMessage7Code37B_wrapper_a(uintptr_t arg1, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    struct o_101d7600_2 *ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    if (g_10663444 == 0)
    {
        goto L_101d7c04;
    }
    ecx = g_10663444;
    if (((struct o_101d7bc0_0 *)arg1)->f_6 != 1u)
    {
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_101d7bc0_0 *)arg1)->f_6;
        goto L_101d7bf2;
    }
    t1 = (((struct o_101d7bc0_0 *)arg1)->f_10 & 0xffffff00u) | (((struct o_101d7bc0_0 *)arg1)->f_10 == 0u);
    t2 = ((struct o_101d7bc0_0 *)arg1)->f_8;
    t3 = (t2 & 0xffff0000u) | ((struct o_101d7bc0_0 *)arg1)->f_e;
    t4 = ((uint32_t)arg1 & 0xffffff00u) | ((struct o_101d7bc0_0 *)arg1)->f_c;
    (ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex(-20, (uintptr_t)ecx, t4, t3, t2, t1, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return;
L_101d7bf2:;
    if (((uint8_t)edx) == 0xf3u)
    {
        ChatLog_AddMessage7Code37B(-8, g_10578158, 0x6du, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, 0x6du, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx, 0u);
    }
L_101d7c04:;
    return;
}

#undef ChatLog_AddMessage7Code37B
#undef ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex

/* the judge's shim includes this file and calls it with 32-bit words */
#define ChatLog_AddMessage7Code37B_wrapper_a(a0, a1, a2) (XI_SP(a2) ChatLog_AddMessage7Code37B_wrapper_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
