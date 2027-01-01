/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10080830 */
#define XI_TYPED
#include "cmd_chatmode_10080830.h"
#include "FsPreParser_get_ptr_defaultHeader_101ad820.h"
#include "cmd_do_strncmp_10077ba0.h"
#include "normalize_player_name_case_10077c30.h"

/* not converted yet: ChatLog_AddFormattedMessage */
#ifdef XI_JUDGE32
#include "ChatLog_AddFormattedMessage_10077e30.h"
#ifdef XI_STACK
#define ChatLog_AddFormattedMessage(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(ChatLog_AddFormattedMessage)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define ChatLog_AddFormattedMessage(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(ChatLog_AddFormattedMessage)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t ChatLog_AddFormattedMessage(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define ChatLog_AddFormattedMessage(sp, ...) (ChatLog_AddFormattedMessage)(__VA_ARGS__)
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
/* not converted yet: FsPreParser_setDefaultHeader */
#ifdef XI_JUDGE32
#include "FsPreParser_setDefaultHeader_101ad670.h"
#ifdef XI_STACK
#define FsPreParser_setDefaultHeader(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25) (FsPreParser_setDefaultHeader)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25))
#else
#define FsPreParser_setDefaultHeader(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25) (FsPreParser_setDefaultHeader)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25))
#endif
#else
extern void FsPreParser_setDefaultHeader(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsPreParser_setDefaultHeader(sp, ...) (FsPreParser_setDefaultHeader)(__VA_ARGS__)
#endif
uint32_t cmd_chatmode(uint32_t pnx_entry, uint32_t arg3, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10024a70_8 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    void *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10024a70_8 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10080830_17 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008083b;
        case 2:
            in_eax = (uintptr_t)((struct o_10080830_17 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10080843;
        case 3:
            in_eax = (uintptr_t)((struct o_10080830_17 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008084c;
        case 4:
            eax = (uintptr_t)((struct o_10080830_17 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10080865;
        case 5:
            eax = (uintptr_t)((struct o_10080830_17 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10080881;
        case 6:
            eax = (uintptr_t)((struct o_10080830_17 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008088b;
        case 7:
            eax = (uintptr_t)((struct o_10080830_17 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100808a1;
        case 8:
            eax = (uintptr_t)((struct o_10080830_17 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100808aa;
        case 9:
            eax = (uintptr_t)((struct o_10080830_17 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100808bb;
        case 10:
            eax = (uintptr_t)((struct o_10080830_17 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100808c1;
        default:
            break;
    }
    if (g_10662da4 != 0)
    {
        ecx = (uintptr_t)g_10662da4;
        goto L_10080843;
    }
E_1008083b:;
    *out_esi = in_esi;
    return -arg3;
L_10080843:;
E_10080843:;
    if (g_1047d490 != 1u)
    {
        goto L_10080865;
    }
E_1008084c:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (uint32_t)(FsPreParser_get_ptr_defaultHeader(ecx, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    {
        l_8.f_0 = t1;
        ChatLog_AddFormattedMessage(-16, (uintptr_t)(&g_1035814c), in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_1035814c));
    }
    t4 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t4;
    return arg3;
L_10080865:;
E_10080865:;
    t5 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    t6 = g_103551e0;
    t7 = cmd_do_strncmp(t5, (struct o_10076ff0_v1865 *)(&g_10357ac8), t5, t6, reg_edi, in_edx, (*out_esi), out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0)
    {
        edx = t9;
        goto L_100808bb;
    }
    ecx = t8;
    esi = (uintptr_t)t7;
E_10080881:;
    if (((struct o_10076ff0_v1865 *)esi)->f_5 != 4u)
    {
        eax = 0u;
        goto L_100808aa;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10076ff0_v1865 *)esi)->f_5;
E_1008088b:;
    t10 = ((struct o_10078260_v92 *)g_103551e0)->f_8;
    *out_edx = g_103551e0;
    t11 = g_103551e0;
    t12 = (uint32_t)(XI_AT(-12) normalize_player_name_case(((void *)ecx), t10, (*out_edx), t10, t10, out_ecx, out_edx));
    t13 = ((void *)(*out_ecx));
    t14 = (*out_edx);
    if (((uint8_t)t12) != 1u)
    {
        eax = t12;
        ecx = (uintptr_t)t13;
        edx = t14;
        goto L_100808c1;
    }
E_100808a1:;
    eax = ((struct o_10078260_v92 *)g_103551e0)->f_8;
L_100808aa:;
E_100808aa:;
    t19 = (uint32_t)((int8_t)((struct o_10076ff0_v1865 *)esi)->f_5);
    *out_edx = t19;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10080830_17 *)(*out_eax));
        (FsPreParser_setDefaultHeader(-16, 0x0u, (uintptr_t)g_10662da4, t19, eax, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    t20 = (*out_edx);
    edx = t20;
L_100808bb:;
E_100808bb:;
    *out_esi = in_esi;
    *out_edx = edx;
    return arg3;
L_100808c1:;
E_100808c1:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t15 = StringPageDestroyAll(-16, (uintptr_t)((void *)(*out_ecx)), 0x65u, (*out_edx), 9u, 0x65u, &pnx_callee_eax, out_ecx, out_edx);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_edx = t17;
    {
        l_c.f_0 = 9u;
        ChatLog_AddFormattedMessage(-20, t15, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx, t15);
    }
    t18 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t18;
    return -arg3;
}

#undef ChatLog_AddFormattedMessage
#undef StringPageDestroyAll
#undef FsPreParser_setDefaultHeader
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_chatmode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a16) cmd_chatmode(((a0) == 0x1008083bu ? 1u : (a0) == 0x10080843u ? 2u : (a0) == 0x1008084cu ? 3u : (a0) == 0x10080865u ? 4u : (a0) == 0x10080881u ? 5u : (a0) == 0x1008088bu ? 6u : (a0) == 0x100808a1u ? 7u : (a0) == 0x100808aau ? 8u : (a0) == 0x100808bbu ? 9u : (a0) == 0x100808c1u ? 10u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (struct o_10024a70_8 *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
