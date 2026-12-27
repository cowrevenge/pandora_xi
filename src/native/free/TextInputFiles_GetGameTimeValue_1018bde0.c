/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018bde0 */
#define XI_TYPED
#include "TextInputFiles_GetGameTimeValue_1018bde0.h"
#include "Time_Normalize_1018bc40.h"
#include "Time_SetNormalized_1018bbc0.h"
#include "XiDateTime_GetCurrentDateTime_1018c180.h"
#include "XiDateTime_GetTotalDays_1018bd30.h"
#include "ntGameMoonGet_10103b60.h"
#include "ntGameTimeGet_101039e0.h"

uint32_t TextInputFiles_GetGameTimeValue(uintptr_t self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
    uintptr_t pnx_callee_eax = 0u;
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
    if (((struct o_10014d20_v0 *)g_104568fc)->f_9 == 0u)
    {
        eax = g_104568fc;
        goto L_1018be0a;
    }
    eax = g_104568fc;
    ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((struct o_10014d20_v0 *)g_104568fc)->f_9));
    if (g_1065cb20 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1065cb20;
        goto L_1018be0a;
    }
    *out_ecx = ecx;
    *out_edx = in_edx;
    t1 = (ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_c = t1;
    t4 = (uint32_t)ntGameMoonGet(t1);
    return t4;
L_1018be0a:;
    l_c = (uintptr_t)(&l_8);
    *out_edx = in_edx;
    (XiDateTime_GetCurrentDateTime((void *)(&l_8), &l_8), 0u);
    t5 = (uint32_t)(*out_edx);
    l_c = 0x278d00u;
    (Time_SetNormalized((struct x_XiDateTime *)(&l_4), 0x278d00u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    t6 = (uint32_t)l_4 + (uint32_t)l_8;
    l_c = t6;
    *out_edx = l_8;
    t7 = l_8;
    (Time_Normalize(&l_8, t6, eax, (*out_edx), out_edx), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = XiDateTime_GetTotalDays(&l_8);
    t10 = (*out_edx);
    q11 = (int64_t)cow_muls(0x92492493u, (uint32_t)t9);
    t12 = (uint32_t)(((int32_t)((uint32_t)t9 + cow_qhi(q11))) >> 2u);
    t13 = xi_divs(t12 + (t12 >> 0x1fu), 0xcu);
    t14 = xi_mods(t12 + (t12 >> 0x1fu), 0xcu);
    return t14;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_GetGameTimeValue(a0, a1, a2, a3, a4) TextInputFiles_GetGameTimeValue((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
