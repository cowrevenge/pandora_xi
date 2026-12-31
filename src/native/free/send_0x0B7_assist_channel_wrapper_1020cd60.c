/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020cd60 */
#define XI_TYPED
#include "send_0x0B7_assist_channel_wrapper_1020cd60.h"

/* not converted yet: send_0x0B7_assist_channel */
#ifdef XI_JUDGE32
#include "send_0x0B7_assist_channel_100e3650.h"
#ifdef XI_STACK
#define send_0x0B7_assist_channel(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(send_0x0B7_assist_channel)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define send_0x0B7_assist_channel(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(send_0x0B7_assist_channel)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t send_0x0B7_assist_channel(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define send_0x0B7_assist_channel(sp, ...) (send_0x0B7_assist_channel)(__VA_ARGS__)
#endif
void send_0x0B7_assist_channel_wrapper(struct o_10001e70_v183 *arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
        goto L_1020cd91;
    }
    *out_edx = in_edx;
    t1 = ((uint32_t)send_0x0B7_assist_channel(-20, (uintptr_t)(&g_1034f2b8), (uintptr_t)arg1, 0x27u, 0u, 0u, (uintptr_t)arg1, &pnx_callee_eax, out_ecx));
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1020cd91;
    }
    eax = t1;
    edx = t2;
    if (g_10664494 == 0)
    {
        goto L_1020cd91;
    }
    ecx = g_10664494;
    *out_edx = ((struct o_1007ca40_v12 *)ecx)->f_0;
    (void)XI_CALL_AT(0, (uintptr_t)((struct o_101d1e90_v190 *)((struct o_1007ca40_v12 *)ecx)->f_0)->f_74, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)ecx, (uintptr_t)((struct o_1007ca40_v12 *)ecx)->f_0);
    return;
L_1020cd91:;
    *out_edx = edx;
    return;
}

#undef send_0x0B7_assist_channel

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x0B7_assist_channel_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) send_0x0B7_assist_channel_wrapper((struct o_10001e70_v183 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
