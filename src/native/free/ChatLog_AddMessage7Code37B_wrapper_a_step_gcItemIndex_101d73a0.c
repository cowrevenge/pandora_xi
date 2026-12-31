/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d73a0 */
#define XI_TYPED
#include "ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_101d73a0.h"
#include "ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_a_101d7600.h"
#include "format_number_with_separators_101c9440.h"

/* not converted yet: CTkInspect_fn_100eb490 */
#ifdef XI_JUDGE32
#include "CTkInspect_fn_100eb490_100eb490.h"
#define CTkInspect_fn_100eb490(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkInspect_fn_100eb490)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkInspect_fn_100eb490(uintptr_t, uintptr_t, uintptr_t *);
#endif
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
/* not converted yet: XiStrSnprintfStr */
#ifdef XI_JUDGE32
#include "XiStrSnprintfStr_10153180.h"
#ifdef XI_STACK
#define XiStrSnprintfStr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, ...) ((uintptr_t)(uint32_t)(XiStrSnprintfStr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a14)))
#else
#define XiStrSnprintfStr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, ...) ((uintptr_t)(uint32_t)(XiStrSnprintfStr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t XiStrSnprintfStr(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define XiStrSnprintfStr(sp, ...) (XiStrSnprintfStr)(__VA_ARGS__)
#endif
/* not converted yet: ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step */
#ifdef XI_JUDGE32
#include "ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_101d72c0.h"
#define ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step(a0, a1) ((uintptr_t)(uint32_t)(ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step(uintptr_t, uintptr_t);
#endif
/* not converted yet: menu_holdtime_fn_10210e30 */
#ifdef XI_JUDGE32
#include "menu_holdtime_fn_10210e30_10210e30.h"
#ifdef XI_STACK
#define menu_holdtime_fn_10210e30(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22) ((uintptr_t)(uint32_t)(menu_holdtime_fn_10210e30)((struct menu_holdtime *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define menu_holdtime_fn_10210e30(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22) ((uintptr_t)(uint32_t)(menu_holdtime_fn_10210e30)((struct menu_holdtime *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t menu_holdtime_fn_10210e30(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_holdtime_fn_10210e30(sp, ...) (menu_holdtime_fn_10210e30)(__VA_ARGS__)
#endif
void ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex(struct o_101d73a0_0 *self, uint32_t arg4, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_101d73a0_v4 *esi;
    struct o_101d73a0_v4 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = ((struct o_101d73a0_v4 *)ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step((uintptr_t)self, arg1));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        goto L_101d7488;
    }
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
    esi = t1;
    if (esi->f_8 != ((uint16_t)arg2))
    {
        goto L_101d7488;
    }
    ecx = ((uint32_t)ecx & 0xffff0000u) | esi->f_8;
    if (esi->f_b != ((uint8_t)arg4))
    {
        goto L_101d7488;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | esi->f_b;
    esi->f_4 = arg3;
    if (((uint8_t)((uint32_t)ecx)) == 0u)
    {
        goto L_101d7433;
    }
    t4 = ((uint32_t)edx & 0xffffff00u) | esi->f_a;
    *out_edx = t4;
    t5 = CTkInspect_fn_100eb490(0u, t4, out_edx);
    t6 = (*out_edx);
    if (t5 != 0)
    {
        eax = t5;
        goto L_101d7403;
    }
    eax = t5;
    edx = t6;
    t7 = ((uint32_t)eax & 0xffffff00u) | esi->f_a;
    (ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_a((uintptr_t)self, eax, out_ecx, out_edx), 0u);
    return;
L_101d7403:;
    t8 = esi->f_4;
    t9 = ((struct o_1000be50_v51 *)eax)->f_4;
    *out_ecx = t8;
    *out_edx = t9;
    t10 = (XI_AT(-32) format_number_with_separators(t8, 0u, 1u, 0u, 0u, in_edi, (uintptr_t)esi, out_ecx));
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    *out_edx = t12;
    t13 = ((uint32_t)XiStrSnprintfStr(-44, 0x1du, 1u, (uintptr_t)(&g_106631f0), 0x200u, 0xau, 0u, 0u, in_edi, (uintptr_t)esi, 0u, 0u, 0u, 0u, out_edx, (uintptr_t)(&g_106631f0), 0x200u, 0xau, 0x1du, 1u));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
L_101d745a:;
    *out_edx = edx;
    CTkMsgWinData_AddSystemString(-16, (uintptr_t)g_10578158, (uintptr_t)(&g_106631f0), 0u, 0u, 0u, 0u, 0u, in_edi, edx, (uintptr_t)esi, 0u, 0u, 0u, 0u, &pnx_callee_eax);
    t20 = (*out_edx);
    menu_holdtime_fn_10210e30(-40, g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_101d7490, (uintptr_t)esi, (uintptr_t)(&g_106631f0), 0u, 0u, 0u, 0u, 0u, in_edi, (uintptr_t)esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx);
L_101d7488:;
    return;
L_101d7433:;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t15 = (XI_AT(-28) format_number_with_separators(arg3, 0u, 1u, 0u, 0u, in_edi, (uintptr_t)esi, out_ecx));
    t16 = (*out_ecx);
    t17 = (uint32_t)(*out_edx);
    *out_edx = t17;
    t18 = ((uint32_t)XiStrSnprintfStr(-40, 0x1cu, 1u, (uintptr_t)(&g_106631f0), 0x200u, 0xau, 0u, 0u, in_edi, (uintptr_t)esi, 0u, 0u, 0u, 0u, out_edx, (uintptr_t)(&g_106631f0), 0x200u, 0xau, 0x1cu, 1u));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
    goto L_101d745a;
}

#undef CTkInspect_fn_100eb490
#undef CTkMsgWinData_AddSystemString
#undef XiStrSnprintfStr
#undef ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step
#undef menu_holdtime_fn_10210e30

/* the judge's shim includes this file and calls it with 32-bit words */
#define ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex((struct o_101d73a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
