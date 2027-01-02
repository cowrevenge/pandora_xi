/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a9f40 */
#define XI_TYPED
#include "CXiControlActor_SetTarget_100a9f40.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_GetId_10082fa0.h"
#include "XiControlActor_XiControlActor_return_true_10096610.h"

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
uintptr_t CXiControlActor_SetTarget(uintptr_t self, struct o_10082fa0_0 *arg1, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_100f1f00_v251 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_11c;
    struct o_100013c0_t3 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_10005a40_v6732 l_10c;
    struct o_100013c0_t3 l_108;
    struct o_100013c0_t3 l_104;
    struct o_100f1f00_v251 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_104.f_0 = in_esi;
    l_108.f_0 = in_edi;
    if (((struct o_10001520_v99 *)g_104568fc)->f_8_1 == 0u)
    {
        eax = g_104568fc;
        edx = in_edx;
        goto L_100a9fa0;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_10001520_v99 *)g_104568fc)->f_8_1;
    if (((struct o_100a9f40_0 *)self)->f_70 == 0)
    {
        eax = ((struct o_100a9f40_0 *)self)->f_70;
        edx = in_edx;
        goto L_100a9fa0;
    }
    eax = ((struct o_100a9f40_0 *)self)->f_70;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t1 = (XiControlActor_XiControlActor_return_true(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100a9fab;
    }
    eax = t1;
    edx = t2;
    if (arg1 != 0)
    {
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t3 = (XiActor_GetId(arg1, &pnx_callee_eax), pnx_callee_eax);
        }
        t4 = (*out_edx);
        l_10c.f_0 = t3;
        l_110.f_0 = (uintptr_t)(&g_1035bd1c);
        l_114.f_0 = (uintptr_t)(&l_100);
        *out_ecx = (uintptr_t)(&l_100);
        {
            l_10c.f_0 = t3;
            l_108.f_0 = l_108.f_0;
            l_104.f_0 = l_104.f_0;
            pnx_callee_eax = (uint32_t)(*out_eax);
            ((uint32_t)fn_10312031(-280, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_1035bd1c), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_1035bd1c)));
        }
        t5 = (uint32_t)(*out_ecx);
        l_118.f_0 = 0u;
        l_11c.f_0 = (uintptr_t)(&l_100);
        *out_edx = (uintptr_t)(&l_100);
        t6 = XI_CALL_AT(-276, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_100), (uintptr_t)0u);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    l_10c.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = edx;
    t8 = XiActorHandle_SetActor((struct o_100814f0_0 *)(self + 0x5cu), (struct o_100814f0_1 *)arg1, (*out_edx), out_edx);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_100a9fa0:;
    l_10c.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = edx;
    t10 = XiActorHandle_SetActor((struct o_100814f0_0 *)(&g_10487f58), (struct o_100814f0_1 *)arg1, (*out_edx), out_edx);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_100a9fab:;
    *out_esi = l_104.f_0;
    *out_edi = l_108.f_0;
    *out_edx = edx;
    return eax;
}

#undef fn_10312031
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiControlActor_SetTarget(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) CXiControlActor_SetTarget((uintptr_t)(uintptr_t)(a0), (struct o_10082fa0_0 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
