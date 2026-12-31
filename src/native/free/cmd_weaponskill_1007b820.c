/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007b820 */
#define XI_TYPED
#include "cmd_weaponskill_1007b820.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "send_0x01A_action_wrapper_100780a0.h"

/* not converted yet: SeekIdByString */
#ifdef XI_JUDGE32
#include "SeekIdByString_1007a1c0.h"
#ifdef XI_STACK
#define SeekIdByString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, ...) ((uintptr_t)(uint32_t)(SeekIdByString)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (a22), (a23), (a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31)))
#else
#define SeekIdByString(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, ...) ((uintptr_t)(uint32_t)(SeekIdByString)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (a22), (a23), (a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31)))
#endif
#else
extern uintptr_t SeekIdByString(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define SeekIdByString(sp, ...) (SeekIdByString)(__VA_ARGS__)
#endif
/* not converted yet: CTkMsgWinData_CTkMsgWinData_AddErrMsg */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#ifdef XI_STACK
#define CTkMsgWinData_CTkMsgWinData_AddErrMsg(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(CTkMsgWinData_CTkMsgWinData_AddErrMsg)((a0), (struct CTkMsgWinData *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define CTkMsgWinData_CTkMsgWinData_AddErrMsg(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(CTkMsgWinData_CTkMsgWinData_AddErrMsg)((a0), (struct CTkMsgWinData *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t CTkMsgWinData_CTkMsgWinData_AddErrMsg(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMsgWinData_CTkMsgWinData_AddErrMsg(sp, ...) (CTkMsgWinData_CTkMsgWinData_AddErrMsg)(__VA_ARGS__)
#endif
/* not converted yet: YkMyroom_fn_101cbdf0 */
#ifdef XI_JUDGE32
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"
#define YkMyroom_fn_101cbdf0(a0, a1) ((uintptr_t)(uint32_t)(YkMyroom_fn_101cbdf0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t YkMyroom_fn_101cbdf0(uintptr_t, uintptr_t);
#endif
/* not converted yet: MenuPanels_FindEntryByCallback */
#ifdef XI_JUDGE32
#include "MenuPanels_FindEntryByCallback_10223240.h"
#ifdef XI_STACK
#define MenuPanels_FindEntryByCallback(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(MenuPanels_FindEntryByCallback)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define MenuPanels_FindEntryByCallback(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(MenuPanels_FindEntryByCallback)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t MenuPanels_FindEntryByCallback(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MenuPanels_FindEntryByCallback(sp, ...) (MenuPanels_FindEntryByCallback)(__VA_ARGS__)
#endif
uint32_t cmd_weaponskill(void *self, uint32_t arg3, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    void *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    t1 = (XI_AT(-20) YkMyroom_fn_101cc0d0(((void *)(*out_ecx)), 0x7fu, 0u, in_eax, in_ebx, in_edx, &pnx_callee_ebx, out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1007b839;
    }
    edx = t3;
    *out_edx = edx;
    return arg3;
L_1007b839:;
    *out_edx = edx;
    t4 = YkMyroom_fn_101cbdf0(1u, eax);
    t5 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        edx = t5;
        goto L_1007b85b;
    }
    edx = t5;
    *out_edx = edx;
    CTkMsgWinData_CTkMsgWinData_AddErrMsg(-16, 0x0u, (uintptr_t)g_10578158, 0x10u, in_af, in_cf, in_df, in_ebp, in_ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, edi, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t6 = (*out_edx);
    *out_edx = t6;
    return arg3;
L_1007b85b:;
    t7 = ((struct o_10078260_v91 *)g_103551e0)->f_4;
    *out_ecx = t7;
    t8 = g_103551e0;
    t9 = MenuPanels_FindEntryByCallback(-28, 0x0u, 0u, t7, 0u, 0u, in_ebp, in_ebx, edi, esi, in_ebp, edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t10 = ((void *)(*out_ecx));
    t11 = ((struct o_10078260_v91 *)g_103551e0)->f_8;
    *out_ecx = (uintptr_t)t10;
    *out_edx = g_103551e0;
    t12 = g_103551e0;
    t13 = SeekIdByString(-44, 0x0u, (uintptr_t)((void *)(*out_ecx)), 0u, t11, 0u, 1u, in_af, in_cf, in_df, in_ebp, in_ebx, edi, (*out_edx), esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, esi, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t11, 0u, 1u, 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (t13 == 0)
    {
        edx = t15;
        goto L_1007b8ef;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    esi = t9;
    edi = t13;
    if (((int32_t)esi) < 0)
    {
        goto L_1007b8ef;
    }
    if (((int32_t)esi) >= 512)
    {
        goto L_1007b8ef;
    }
    if (g_1047d498 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1047d498;
        goto L_1007b8b4;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_1047d498;
    *out_edx = edx;
    XI_CALL_AT(-24, (uintptr_t)c_10223760, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
    t16 = (*out_edx);
    *out_edx = t16;
    return arg3;
L_1007b8b4:;
    *out_eax = (uint32_t)eax;
    t17 = XI_CALL_AT(-8, (uintptr_t)c_10223760, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0xffffffffu);
    if (esi == 0)
    {
        eax = t17;
        esi = 0u;
    }
    else
    {
        eax = t17;
        if (((int32_t)esi) >= 256)
        {
            esi = esi + 0x2000u;
        }
    }
    t18 = ((struct o_1007a150_v29 *)edi)->f_4;
    *out_edx = ((struct o_1007a150_v29 *)edi)->f_0;
    t19 = ((struct o_1007a150_v29 *)edi)->f_0;
    ((XI_AT(-32) send_0x01A_action_wrapper(t19, t18, 7u, esi, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t20 = (uint32_t)(*out_edx);
    *out_edx = t20;
    return arg3;
L_1007b8ef:;
    *out_edx = edx;
    return -arg3;
    return (uint32_t)eax;
}

#undef SeekIdByString
#undef CTkMsgWinData_CTkMsgWinData_AddErrMsg
#undef YkMyroom_fn_101cbdf0
#undef MenuPanels_FindEntryByCallback

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_weaponskill(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a14) cmd_weaponskill((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
