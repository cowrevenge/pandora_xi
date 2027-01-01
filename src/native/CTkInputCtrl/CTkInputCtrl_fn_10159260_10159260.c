/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159260 */
#define XI_TYPED
#include "CTkInputCtrl_fn_10159260_10159260.h"
#include "CTkInputCtrl_fn_10159380_10159380.h"
#include "YkPartyListBase_IsParty_102031f0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

/* not converted yet: ChatLog_AddMessage */
#ifdef XI_JUDGE32
#include "ChatLog_AddMessage_10127c00.h"
#ifdef XI_STACK
#define ChatLog_AddMessage(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a24, a25, a26, a27, a28, a29, a30) ((uintptr_t)(uint32_t)(ChatLog_AddMessage)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30)))
#else
#define ChatLog_AddMessage(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a24, a25, a26, a27, a28, a29, a30) ((uintptr_t)(uint32_t)(ChatLog_AddMessage)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(a22), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30)))
#endif
#else
extern uintptr_t ChatLog_AddMessage(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define ChatLog_AddMessage(sp, ...) (ChatLog_AddMessage)(__VA_ARGS__)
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
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t CTkInputCtrl_fn_10159260(uint32_t pnx_entry, struct o_101579b0_0 *self, struct o_100f3c20_6 *arg1, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_101579b0_0 *machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_124 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(uintptr_t *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(uint8_t *)(uintptr_t)(xi_my + (-260)))
#define l_103 (*(uint8_t *)(uintptr_t)(xi_my + (-259)))
#define l_102 (*(uint8_t *)(uintptr_t)(xi_my + (-258)))
#define l_100 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_100013c0_t3 l_124;
    struct o_10010020_4 l_120;
    struct o_10010020_4 l_11c;
    struct o_10010020_4 l_118;
    struct o_10010020_4 l_114;
    struct o_10010020_4 l_110;
    uintptr_t l_10c;
    struct o_100013c0_t3 l_108;
    uint8_t l_104;
    uint8_t l_103;
    uint8_t l_102;
    struct x_YmMcb l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_10c;
            in_esi = l_108.f_0;
            *out_edi = l_10c;
            *out_esi = l_108.f_0;
            goto E_1015927a;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_10c;
            in_esi = l_108.f_0;
            *out_edi = l_10c;
            *out_esi = l_108.f_0;
            goto E_10159284;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_10c;
            in_esi = l_108.f_0;
            *out_edi = l_10c;
            *out_esi = l_108.f_0;
            goto E_1015928e;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_10c;
            in_esi = l_108.f_0;
            *out_edi = l_10c;
            *out_esi = l_108.f_0;
            goto E_1015929f;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            goto E_101592e1;
        default:
            break;
    }
    l_108.f_0 = in_esi;
    l_10c = in_edi;
    *out_edx = in_edx;
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_10159284;
    }
    eax = t1;
    edx = t2;
E_1015927a:;
    if (((struct o_1008f500_v402 *)eax)->f_78 == arg1->f_4)
    {
        ecx = arg1->f_4;
        goto L_1015929f;
    }
    eax = ((struct o_1008f500_v402 *)eax)->f_78;
L_10159284:;
E_10159284:;
    if (g_106643a8 == 0)
    {
        ecx = g_106643a8;
        goto L_1015929f;
    }
    ecx = g_106643a8;
E_1015928e:;
    l_110.f_0 = 0u;
    l_114.f_0 = 1u;
    t3 = arg1->f_4;
    l_118.f_0 = t3;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = t3;
    t4 = YkPartyListBase_IsParty(t3, 1u, 0u, eax, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        eax = t4;
        goto L_101592e1;
    }
    ecx = t5;
    edx = t6;
L_1015929f:;
E_1015929f:;
    l_110.f_0 = 0u;
    l_114.f_0 = 1u;
    l_118.f_0 = 0u;
    l_11c.f_0 = (uintptr_t)(&l_104);
    l_120.f_0 = 0xc3u;
    l_124.f_0 = 7u;
    l_104 = (uint8_t)0x7bu;
    l_103 = (uint8_t)0u;
    l_102 = (uint8_t)0u;
    *out_eax = (uintptr_t)(&l_104);
    *out_edx = edx;
    t17 = StringPageDestroyAll(-296, (uintptr_t)((void *)(*out_ecx)), 0xc3u, (*out_edx), 7u, 0xc3u, &pnx_callee_eax, out_ecx, out_edx);
    t18 = (*out_edx);
    l_120.f_0 = t17;
    {
        pnx_callee_eax = (*out_eax);
        t19 = ChatLog_AddMessage(-292, 0x0u, (uintptr_t)g_10578158, 1u, 0u, t17, (uintptr_t)(&l_104), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)t19 & 0xffffff00u;
L_101592e1:;
E_101592e1:;
    self->f_84 = arg1->f_0;
    t7 = arg1->f_4;
    self->f_88 = t7;
    *out_eax = eax;
    *out_edx = t7;
    t8 = CTkInputCtrl_fn_10159380((void *)self, (*out_edx), out_edx);
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    l_110.f_0 = t8;
    l_114.f_0 = 0x13au;
    l_118.f_0 = 9u;
    *out_ecx = (uintptr_t)t9;
    *out_edx = t10;
    t11 = StringPageDestroyAll(-284, (uintptr_t)((void *)(*out_ecx)), 0x13au, (*out_edx), 9u, 0x13au, &pnx_callee_eax, out_ecx, out_edx);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    l_114.f_0 = t11;
    l_118.f_0 = (uintptr_t)(&g_10372140);
    l_11c.f_0 = (uintptr_t)(&l_100);
    *out_eax = (uintptr_t)(&l_100);
    *out_edx = t13;
    {
        l_114.f_0 = t11;
        l_110.f_0 = l_110.f_0;
        l_10c = l_10c;
        pnx_callee_eax = (*out_eax);
        t14 = ((uint32_t)fn_10312031(-288, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_10372140), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_10372140)));
    }
    t15 = (*out_edx);
    l_110.f_0 = (uintptr_t)(&l_100);
    t16 = CTkMsgWinData_AddSystemString(-276, (uintptr_t)g_10578158, (uintptr_t)(&l_100), in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax);
    *out_esi = l_108.f_0;
    *out_edi = l_10c;
    return ((uint32_t)t16 & 0xffffff00u) | 1u;
}

#undef ChatLog_AddMessage
#undef CTkMsgWinData_AddSystemString
#undef StringPageDestroyAll
#undef fn_10312031
#undef l_100
#undef l_102
#undef l_103
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_10159260(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a17) CTkInputCtrl_fn_10159260(((a0) == 0x1015927au ? 1u : (a0) == 0x10159284u ? 2u : (a0) == 0x1015928eu ? 3u : (a0) == 0x1015929fu ? 4u : (a0) == 0x101592e1u ? 5u : 0u), (struct o_101579b0_0 *)(uintptr_t)(a1), (struct o_100f3c20_6 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a15), (struct o_101579b0_0 *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
