/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f2da0 */
#define XI_TYPED
#include "YkWndItem_get_rent_message_101f2da0.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"

/* not converted yet: CTkMsgWinData_AddSystemString */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#ifdef XI_STACK
#define CTkMsgWinData_AddSystemString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15) ((uintptr_t)(uint32_t)(CTkMsgWinData_AddSystemString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15)))
#else
#define CTkMsgWinData_AddSystemString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15) ((uintptr_t)(uint32_t)(CTkMsgWinData_AddSystemString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t CTkMsgWinData_AddSystemString(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkMsgWinData_AddSystemString(sp, ...) (CTkMsgWinData_AddSystemString)(__VA_ARGS__)
#endif
/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
void YkWndItem_get_rent_message(struct o_1007e440_15 *in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_1007e440_15 *edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    struct o_1007e440_15 *t4;
    uintptr_t t5;
    struct o_1007e440_15 *t6;
    uintptr_t t7;
    *out_ecx = *(&g_10662e98.f_33c);
    *out_edx = (uintptr_t)in_edx;
    t1 = *(&g_10662e98.f_33c);
    t2 = (YkMyroom_YkMyroom_IsRent(out_eax), (uint32_t)(*out_eax));
    t3 = (*out_ecx);
    t4 = ((struct o_1007e440_15 *)(*out_edx));
    if (((uint8_t)t2) != 0u)
    {
        goto L_101f2ddb;
    }
    ecx = t3;
    edx = t4;
    if ((((struct o_101ce7a0_v320 *)arg_0x4)->f_11 & 0x40u) == 0u)
    {
        goto L_101f2ddb;
    }
    eax = (uintptr_t)((struct o_101ce7a0_v320 *)arg_0x4);
    *out_eax = eax;
    *out_edx = (uintptr_t)edx;
    t5 = StringPageDestroyAll(0, 0u, 0x128u, 0u, 9u, 0x128u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t6 = ((struct o_1007e440_15 *)(*out_edx));
    if (t5 == 0)
    {
        goto L_101f2ddb;
    }
    eax = t5;
    edx = t6;
    t7 = (uintptr_t)g_10578158;
    arg_0x4 = eax;
    *out_edx = (uintptr_t)edx;
    CTkMsgWinData_AddSystemString(0, (uintptr_t)edx, t7, 0u, 0u, 0u, 0u, 0u, 0u, (uintptr_t)edx, 0u, 0u, 0u, 0u, 0u, out_eax);
    return;
    return;
L_101f2ddb:;
    return;
}

#undef CTkMsgWinData_AddSystemString
#undef StringPageDestroyAll

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItem_get_rent_message(a0, a1, a2, a3, a4, a5) (XI_SP(a1) YkWndItem_get_rent_message((struct o_1007e440_15 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
