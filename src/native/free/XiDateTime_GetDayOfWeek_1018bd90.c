/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018bd90 */
#define XI_TYPED
#include "XiDateTime_GetDayOfWeek_1018bd90.h"
#include "XiDateTime_GetTotalDays_1018bd30.h"
#include "ntGameDayWeekGet_10103ae0.h"
#include "ntGameTimeGet_101039e0.h"

/* not converted yet: XiDateTime_GetCurrentDateTime */
#ifdef XI_JUDGE32
#include "XiDateTime_GetCurrentDateTime_1018c180.h"
#ifdef XI_STACK
#define XiDateTime_GetCurrentDateTime(sp, a0, a2) ((uintptr_t)(uint32_t)(XiDateTime_GetCurrentDateTime)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2)))
#else
#define XiDateTime_GetCurrentDateTime(sp, a0, a2) ((uintptr_t)(uint32_t)(XiDateTime_GetCurrentDateTime)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t XiDateTime_GetCurrentDateTime(uintptr_t, uintptr_t);
#define XiDateTime_GetCurrentDateTime(sp, ...) (XiDateTime_GetCurrentDateTime)(__VA_ARGS__)
#endif
uint32_t XiDateTime_GetDayOfWeek(uintptr_t self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10037ef0_v12 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_8;
    struct o_10037ef0_v12 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    struct x_XiDateTime *t5;
    uint32_t t6;
    uintptr_t t7;
    l_4.f_0 = self;
    if (((struct o_10014cf0_v5 *)g_104568fc)->f_9_1 == 0u)
    {
        eax = g_104568fc;
        goto L_1018bdb6;
    }
    eax = g_104568fc;
    ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_10014cf0_v5 *)g_104568fc)->f_9_1;
    if (g_1065cb20 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1065cb20;
        goto L_1018bdb6;
    }
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = ((XI_AT(-8) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_8.f_0 = t1;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t4 = (ntGameDayWeekGet(t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    return t4;
L_1018bdb6:;
    l_8.f_0 = (uintptr_t)(&l_4);
    *out_eax = eax;
    *out_edx = in_edx;
    t5 = ((struct x_XiDateTime *)XiDateTime_GetCurrentDateTime(-12, (uintptr_t)(&l_4), (uintptr_t)(&l_4)));
    t6 = (uint32_t)(*out_edx);
    t7 = XiDateTime_GetTotalDays((struct o_10037b30_v12 *)t5);
    if (((int32_t)((uint32_t)t7 & 0x80000007u)) >= 0)
    {
        eax = (uint32_t)t7 & 0x80000007u;
    }
    else
    {
        eax = (uint32_t)t7 & 0x80000007u;
        eax = ((((uint32_t)eax) - 1u) | 0xfffffff8u) + 1u;
    }
    return (uint32_t)eax;
}

#undef XiDateTime_GetCurrentDateTime
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_GetDayOfWeek(a0, a1, a2, a3, a4, a5) (XI_SP(a2) XiDateTime_GetDayOfWeek((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
