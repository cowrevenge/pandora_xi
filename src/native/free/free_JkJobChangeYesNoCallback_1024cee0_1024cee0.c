/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024cee0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_JkJobChangeYesNoCallback_1024cee0_1024cee0.h"
#include "StDancer_SetJobLock_102518b0.h"
#include "gcMyroomJobChangeSet_100f0f30.h"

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
uintptr_t free_JkJobChangeYesNoCallback_1024cee0(void *self, uint32_t arg2, uint32_t in_ebp, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_10014c10_v18 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_10014c10_v18 *t6;
    uint32_t t7;
    uint32_t t8;
    if (((uint8_t)arg2) == 0u)
    {
        t6 = *((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784);
        *((uintptr_t *)&g_10668c78.a_0[0].p_4b8) = 4u;
        if (t6 == 0)
        {
            edx = in_edx;
        }
        else
        {
            ecx = t6;
            l_14.f_0 = 0u;
            (XI_AT(-24) StDancer_SetJobLock((struct o_102518b0_0 *)ecx, 0u, in_edx));
            t7 = (uint32_t)(*out_edx);
            edx = t7;
        }
    }
    else
    {
        l_14.f_0 = 0xbbcu;
        l_18.f_0 = (uintptr_t)(&g_10350958);
        l_1c.f_0 = (uintptr_t)(&l_10);
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        {
            l_14.f_0 = 0xbbcu;
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            pnx_callee_eax = reg_eax;
            ((uint32_t)fn_10312031(-32, 0x0u, (*out_ecx), (uintptr_t)(&l_10), (uintptr_t)(&g_10350958), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_10), (uintptr_t)(&g_10350958)));
        }
        t1 = (*out_ecx);
        t2 = (uint32_t)(*out_edx);
        t3 = ((uint32_t)t1 & 0xffffff00u) | ((struct o_1066913c *)&g_10668c78.a_0[0].p_4c4)->f_0_1;
        l_20.f_0 = t3;
        t4 = (t2 & 0xffffff00u) | ((struct o_10669138 *)&g_10668c78.a_0[0].p_4c0)->f_0_1;
        l_24.f_0 = t4;
        *((uintptr_t *)&g_10668c78.a_0[0].p_4b8) = 2u;
        *out_edx = t4;
        gcMyroomJobChangeSet((void *)(*out_ecx), t4, t3, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
        t5 = (*out_edx);
        edx = t5;
    }
    if (g_105783ec->f_8 == 0)
    {
        eax = (uintptr_t)g_105783ec->f_8;
        goto L_1024cf5f;
    }
    eax = (uintptr_t)g_105783ec->f_8;
    t8 = ((struct o_1024cee0_v36 *)eax)->f_34 | 1u;
    ((struct o_1024cee0_v36 *)eax)->f_34 = t8;
    *(uint8_t *)(r_10621838 + XI_BY(0xae, 0x136)) = (uint8_t)1u;
    *out_edx = t8;
    return (uintptr_t)((struct o_1024cee0_v36 *)eax);
L_1024cf5f:;
    *(uint8_t *)(r_10621838 + XI_BY(0xae, 0x136)) = (uint8_t)1u;
    *out_edx = edx;
    return eax;
}

#undef fn_10312031
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_JkJobChangeYesNoCallback_1024cee0(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) free_JkJobChangeYesNoCallback_1024cee0((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
