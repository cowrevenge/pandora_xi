/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024ce30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DancerJobChangeExit_1024ce30.h"
#include "StDancer_SetJobLock_102518b0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "gcMyroomDancerGet_100f0fa0.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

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
void DancerJobChangeExit(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1024ce3a;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1024ce4f;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1024ce58;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1024ce9f;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1024ceb3;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1024ceba;
        case 7:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1024cecb;
        case 8:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1024cece;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (gcMyroomDancerGet(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1024ce9f;
    }
    eax = t1;
E_1024ce3a:;
    if (((struct o_10005a40_v6148 *)eax)->f_4 != ((struct o_10669138 *)&g_10668c78.a_0[0].p_4c0)->f_0_4)
    {
        ecx = ((struct o_10669138 *)&g_10668c78.a_0[0].p_4c0)->f_0_4;
        edx = ((struct o_10005a40_v6148 *)eax)->f_4;
        goto L_1024ce58;
    }
    ecx = ((struct o_10669138 *)&g_10668c78.a_0[0].p_4c0)->f_0_4;
    esi = ((struct o_1066913c *)&g_10668c78.a_0[0].p_4c4)->f_0_4;
E_1024ce4f:;
    if (((struct o_1004e8d0_v13212 *)eax)->f_7 == esi)
    {
        edx = ((struct o_1004e8d0_v13212 *)eax)->f_7;
        goto L_1024ce9f;
    }
    edx = ((struct o_1004e8d0_v13212 *)eax)->f_7;
L_1024ce58:;
E_1024ce58:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t3 = StringPageDestroyAll((void *)(*out_ecx), ecx, (*out_edx), 0x12u, ecx, &pnx_callee_eax, out_ecx, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_ecx = t4;
    *out_edx = t5;
    t6 = StringPageDestroyAll((void *)(*out_ecx), 0x24u, (*out_edx), 0xau, 0x24u, &pnx_callee_eax, out_ecx, out_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_edx = t8;
    {
        pnx_callee_eax = (*out_eax);
        t9 = ((uint32_t)fn_10312031(-20, 0x0u, (*out_ecx), (uintptr_t)(((struct o_10669110 *)&g_10668c78.a_0[0].p_498)), t6, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(((struct o_10669110 *)&g_10668c78.a_0[0].p_498)), t6));
    }
    t10 = (*out_edx);
    (XI_AT(-36) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_1024cee0, 0u, (uintptr_t)(((struct o_10669110 *)&g_10668c78.a_0[0].p_498)), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    *out_esi = in_esi;
    return;
L_1024ce9f:;
E_1024ce9f:;
    t11 = (uintptr_t)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784));
    *((uintptr_t *)&g_10668c78.a_0[0].p_4b8) = 4u;
    if (t11 != 0)
    {
        ecx = t11;
    E_1024ceb3:;
        (XI_AT(-12) StDancer_SetJobLock((struct o_102518b0_0 *)((struct o_10014c10_v18 *)ecx), 0u, edx));
    }
E_1024ceba:;
    if (g_105783ec->f_8 != 0)
    {
        eax = (uintptr_t)g_105783ec->f_8;
    E_1024cecb:;
        ((struct o_1008db40_v808 *)eax)->f_34 = (uint32_t)(((struct o_1008db40_v808 *)eax)->f_34 | 1u);
    }
E_1024cece:;
    *(uint8_t *)(r_10621838 + XI_BY(0xae, 0x136)) = (uint8_t)1u;
    *out_esi = in_esi;
    return;
}

#undef fn_10312031
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define DancerJobChangeExit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) DancerJobChangeExit(((a0) == 0x1024ce3au ? 1u : (a0) == 0x1024ce4fu ? 2u : (a0) == 0x1024ce58u ? 3u : (a0) == 0x1024ce9fu ? 4u : (a0) == 0x1024ceb3u ? 5u : (a0) == 0x1024cebau ? 6u : (a0) == 0x1024cecbu ? 7u : (a0) == 0x1024ceceu ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
