/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018bde0 */
#define XI_TYPED
#include "TextInputFiles_GetGameTimeValue_1018bde0.h"
#include "Time_Normalize_1018bc40.h"
#include "Time_SetNormalized_1018bbc0.h"
#include "XiDateTime_GetTotalDays_1018bd30.h"
#include "ntGameMoonGet_10103b60.h"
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
uint32_t TextInputFiles_GetGameTimeValue(uintptr_t self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10037ef0_v12 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10037ef0_v12 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_c;
    struct o_10037ef0_v12 l_8;
    struct o_10037ef0_v12 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    int64_t q11;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_10014cf0_v5 *)g_104568fc)->f_9_1 == 0u)
    {
        eax = g_104568fc;
        goto L_1018be0a;
    }
    eax = g_104568fc;
    ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_10014cf0_v5 *)g_104568fc)->f_9_1;
    if (g_1065cb20 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1065cb20;
        goto L_1018be0a;
    }
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = ((XI_AT(-12) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_c.f_0 = t1;
    t4 = (uint32_t)ntGameMoonGet(t1);
    return t4;
L_1018be0a:;
    l_c.f_0 = (uintptr_t)(&l_8);
    *out_edx = in_edx;
    XiDateTime_GetCurrentDateTime(-16, (uintptr_t)(&l_8), (uintptr_t)(&l_8));
    t5 = (uint32_t)(*out_edx);
    l_c.f_0 = 0x278d00u;
    {
        pnx_callee_eax = reg_eax;
        (Time_SetNormalized((struct x_XiDateTime *)(&l_4), 0x278d00u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t6 = (uint32_t)l_4.f_0 + (uint32_t)l_8.f_0;
    l_c.f_0 = t6;
    *out_edx = l_8.f_0;
    t7 = l_8.f_0;
    Time_Normalize(&l_8, t6, reg_eax, (*out_edx), out_edx);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = XiDateTime_GetTotalDays((struct o_10037b30_v12 *)(&l_8));
    t10 = (*out_edx);
    q11 = (int64_t)cow_muls(0x92492493u, (uint32_t)t9);
    t12 = (uint32_t)(((int32_t)((uint32_t)t9 + cow_qhi(q11))) >> 2u);
    t13 = xi_divs(t12 + (t12 >> 0x1fu), 0xcu);
    t14 = xi_mods(t12 + (t12 >> 0x1fu), 0xcu);
    return t14;
}

#undef XiDateTime_GetCurrentDateTime
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_GetGameTimeValue(a0, a1, a2, a3, a4) (XI_SP(a2) TextInputFiles_GetGameTimeValue((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
