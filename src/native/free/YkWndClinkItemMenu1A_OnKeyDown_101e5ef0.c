/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e5ef0 */
#define XI_TYPED
#include "YkWndClinkItemMenu1A_OnKeyDown_101e5ef0.h"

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
/* not converted yet: YkWndClinkItem_fn_101e34d0 */
#ifdef XI_JUDGE32
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"
#define YkWndClinkItem_fn_101e34d0(a0, a1, a2) (YkWndClinkItem_fn_101e34d0)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void YkWndClinkItem_fn_101e34d0(uintptr_t, uintptr_t *, uintptr_t *);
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
void YkWndClinkItemMenu1A_OnKeyDown(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t in_edx, uint32_t in_esi, struct o_100e5e80_8 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e3510_0 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101e5efb;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e3510_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101e5f06;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e3510_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101e5f15;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e3510_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101e5f3c;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e3510_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101e5f5e;
        default:
            break;
    }
E_101e5ef0:;
    if ((*(&g_10662e98.f_688)) == 0)
    {
        goto L_101e5f5e;
    }
    ecx = *(&g_10662e98.f_688);
E_101e5efb:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = (YkWndClinkItem_fn_101e34d0((uintptr_t)((struct o_101e3510_0 *)ecx), out_eax, out_edx), (*out_eax));
    t2 = (uintptr_t)((struct o_101e3510_0 *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 == 0)
    {
        goto L_101e5f5e;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
E_101e5f06:;
    if (((struct o_1005e2a0_0 *)esi)->f_2 != 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e2a0_0 *)esi)->f_2;
        goto L_101e5f3c;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e2a0_0 *)esi)->f_2;
E_101e5f15:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = StringPageDestroyAll(-20, 0u, 0x157u, 0u, 9u, 0x157u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = (*out_edx);
    menu_holdtime_fn_10210e30(-36, g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_101e5e50, (uint32_t)(*((uint8_t *)esi)), t4, 0u, 0u, 0u, 0u, 0u, 0u, (uintptr_t)((uint8_t *)esi), 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, out_edx);
    *out_esi = in_esi;
    return;
L_101e5f3c:;
E_101e5f3c:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = StringPageDestroyAll(-20, 0u, 8u, 0u, 9u, 8u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t7 = (*out_edx);
    menu_holdtime_fn_10210e30(-36, g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_101e5ea0, (uint32_t)(*((uint8_t *)esi)), t6, 0u, 0u, 0u, 0u, 0u, 0u, (uintptr_t)((uint8_t *)esi), 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, out_edx);
L_101e5f5e:;
E_101e5f5e:;
    *out_esi = in_esi;
    return;
}

#undef StringPageDestroyAll
#undef YkWndClinkItem_fn_101e34d0
#undef menu_holdtime_fn_10210e30
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItemMenu1A_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) YkWndClinkItemMenu1A_OnKeyDown(((a0) == 0x101e5efbu ? 1u : (a0) == 0x101e5f06u ? 2u : (a0) == 0x101e5f15u ? 3u : (a0) == 0x101e5f3cu ? 4u : (a0) == 0x101e5f5eu ? 5u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_100e5e80_8 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
