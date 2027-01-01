/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9a30 */
#define XI_TYPED
#include "gcLoginCliinitProc_begin_zone_100f9a30.h"
#include "gcLogin_set_character_name_100fa150.h"
#include "gcMainDivisionYouProcSet_100f0510.h"

/* not converted yet: gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a */
#ifdef XI_JUDGE32
#include "gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_100f9940.h"
#ifdef XI_STACK
#define gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a(sp, ...) (gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a)(__VA_ARGS__)
#endif
/* not converted yet: gcZoneInit */
#ifdef XI_JUDGE32
#include "gcZoneInit_100f9eb0.h"
#ifdef XI_STACK
#define gcZoneInit(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(gcZoneInit)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#else
#define gcZoneInit(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(gcZoneInit)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#endif
#else
extern uintptr_t gcZoneInit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcZoneInit(sp, ...) (gcZoneInit)(__VA_ARGS__)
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
uint32_t gcLoginCliinitProc_begin_zone(uint32_t pnx_entry, void *self, uintptr_t arg4, uintptr_t arg5, uint32_t arg6, uintptr_t arg8, uintptr_t arg9, uintptr_t arg10, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_130 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-256)))
#define l_fe (*(struct o_100c2d00_1 *)(uintptr_t)(xi_my + (-254)))
#else
    struct o_100013c0_t3 l_130;
    struct o_10010020_4 l_12c;
    struct o_100013c0_t3 l_128;
    struct o_10010020_4 l_124;
    struct o_10010020_4 l_120;
    struct o_10010020_4 l_11c;
    struct o_10010020_4 l_118;
    struct o_10010020_4 l_114;
    struct o_10010020_4 l_110;
    struct o_10010020_4 l_10c;
    struct o_100013c0_t3 l_108;
    struct o_10010020_4 l_104;
    struct x_YmMcb l_100;
    struct o_100c2d00_1 l_fe;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_108.f_0;
            in_esi = l_104.f_0;
            *out_edi = l_108.f_0;
            *out_esi = l_104.f_0;
            goto E_100f9a46;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100f9a5b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100f9a65;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100f9a72;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100f9a79;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100f9a89;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100f9a90;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100f9aca;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100f9ad1;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100f9adc;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100f9af2;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100f9b00;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100f9b03;
        default:
            break;
    }
    l_104.f_0 = in_esi;
    l_108.f_0 = in_edi;
    l_10c.f_0 = arg2;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-264, (uintptr_t)g_10329458, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg2);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_100f9a46:;
    l_10c.f_0 = (uint32_t)((uint16_t)eax);
    l_110.f_0 = (uintptr_t)(&g_10352ff0);
    l_114.f_0 = (uintptr_t)(&l_100);
    *out_eax = (uintptr_t)(&l_100);
    *out_edx = edx;
    {
        l_10c.f_0 = (uint32_t)((uint16_t)eax);
        l_108.f_0 = in_edi;
        l_104.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t4 = fn_10312031(-280, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_10352ff0), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_10352ff0));
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_100f9a5b:;
    l_118.f_0 = (uintptr_t)(&l_fe);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_fe);
    t6 = gcMainDivisionYouProcSet((uintptr_t)(&l_fe), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_100f9a65:;
    l_11c.f_0 = arg9;
    *out_eax = eax;
    t9 = gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a(-288, (uintptr_t)((void *)(*out_ecx)), arg9, in_df, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    eax = t9;
E_100f9a72:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100f9ad1;
    }
E_100f9a79:;
    if (g_104e0af0->f_15c != 0u)
    {
        eax = g_104e0af0->f_15c;
    }
    else
    {
    E_100f9a89:;
        eax = arg6;
    }
E_100f9a90:;
    l_10c.f_0 = arg10;
    l_110.f_0 = arg9;
    l_114.f_0 = arg8;
    l_118.f_0 = arg5;
    l_11c.f_0 = arg4;
    l_120.f_0 = eax;
    l_124.f_0 = arg3;
    l_128.f_0 = (uint32_t)arg2;
    l_12c.f_0 = arg1;
    l_130.f_0 = 0u;
    *out_eax = arg3;
    *out_ecx = arg1;
    {
        pnx_callee_eax = (*out_eax);
        t10 = gcZoneInit(-308, 0x0u, arg3, eax, arg4, arg5, arg8, arg9, arg10, 0u, arg1, arg2, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), reg_ebp, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t11 = (*out_ecx);
    eax = t10;
    ecx = t11;
E_100f9aca:;
    if (((uint8_t)eax) == 1u)
    {
        goto L_100f9adc;
    }
L_100f9ad1:;
E_100f9ad1:;
    *out_esi = l_104.f_0;
    *out_edi = l_108.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_100f9adc:;
E_100f9adc:;
    if (g_104e0af0->f_140 != 0u)
    {
        eax = (uintptr_t)(&g_104e0af0->f_140);
        edx = (uintptr_t)g_104e0af0;
    E_100f9af2:;
        l_10c.f_0 = eax;
        t12 = ((struct o_100f9ca0_v1 *)g_104dfd94)->f_0;
        l_110.f_0 = t12;
        {
            l_108.f_0 = l_108.f_0;
            gcLogin_set_character_name((struct o_100fa150_0 *)t12, eax, out_ecx, out_edx);
        }
    E_100f9b00:;
    }
E_100f9b03:;
    t13 = ((struct o_100f9ca0_v1 *)g_104dfd94)->f_0;
    t14 = l_104.f_0;
    t15 = l_108.f_0;
    g_104dfd98 = t13;
    *out_esi = t14;
    *out_edi = t15;
    return ((uint32_t)t13 & 0xffffff00u) | 1u;
}

#undef gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a
#undef gcZoneInit
#undef fn_10312031
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_fe

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginCliinitProc_begin_zone(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a17) gcLoginCliinitProc_begin_zone(((a0) == 0x100f9a46u ? 1u : (a0) == 0x100f9a5bu ? 2u : (a0) == 0x100f9a65u ? 3u : (a0) == 0x100f9a72u ? 4u : (a0) == 0x100f9a79u ? 5u : (a0) == 0x100f9a89u ? 6u : (a0) == 0x100f9a90u ? 7u : (a0) == 0x100f9acau ? 8u : (a0) == 0x100f9ad1u ? 9u : (a0) == 0x100f9adcu ? 10u : (a0) == 0x100f9af2u ? 11u : (a0) == 0x100f9b00u ? 12u : (a0) == 0x100f9b03u ? 13u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
