/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101499f0 */
#define XI_TYPED
#include "MeritConfirmMenu_OnDrawCalc_101499f0.h"

/* not converted yet: CTkMenuCtrlData_SetButtonStatus */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#define CTkMenuCtrlData_SetButtonStatus(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (CTkMenuCtrlData_SetButtonStatus)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
extern void CTkMenuCtrlData_SetButtonStatus(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: CTkMenuCtrlData_GetButtonStatus */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#define CTkMenuCtrlData_GetButtonStatus(a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonStatus)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
extern uintptr_t CTkMenuCtrlData_GetButtonStatus(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: CTkPersonaMainSubB_do_wraps_GetCurPos_a_a */
#ifdef XI_JUDGE32
#include "CTkPersonaMainSubB_do_wraps_GetCurPos_a_a_101490c0.h"
#define CTkPersonaMainSubB_do_wraps_GetCurPos_a_a(a0, a1, a3, a4, a5, a6) (CTkPersonaMainSubB_do_wraps_GetCurPos_a_a)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void CTkPersonaMainSubB_do_wraps_GetCurPos_a_a(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: CTkPersonaMainSubB_do_wraps_GetCurPos_a */
#ifdef XI_JUDGE32
#include "CTkPersonaMainSubB_do_wraps_GetCurPos_a_10149130.h"
#define CTkPersonaMainSubB_do_wraps_GetCurPos_a(a0, a1, a3, a4) ((uintptr_t)(uint32_t)(CTkPersonaMainSubB_do_wraps_GetCurPos_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t CTkPersonaMainSubB_do_wraps_GetCurPos_a(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac */
#ifdef XI_JUDGE32
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(a0, a1, a2, a3, a4, a6, a7) (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void MeritConfirmMenu_OnDrawCalc(uintptr_t self, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_14;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uintptr_t t4;
    struct o_101499f0_v21 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (CTkPersonaMainSubB_do_wraps_GetCurPos_a_a((uintptr_t)g_10578408, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = CTkPersonaMainSubB_do_wraps_GetCurPos_a((uintptr_t)g_10578408, edx, &pnx_callee_ecx, out_edx);
    t4 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t3;
        edx = t4;
        ebx = (in_ebx & 0xffffff00u) | ((uint8_t)t1);
        loc_4 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffffu) | (((uint8_t)t3) << 0x18u)));
        goto L_10149a1f;
    }
    eax = t3;
    edx = t4;
    ebx = (in_ebx & 0xffffff00u) | ((uint8_t)t1);
    loc_4 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffffu) | (((uint8_t)t3) << 0x18u)));
    if (((uint8_t)eax) == 0u)
    {
        goto L_10149a29;
    }
    if (((struct o_101499f0_0 *)self)->f_14 == 1u)
    {
        goto L_10149a29;
    }
L_10149a1f:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10149a6f;
    }
    if (((struct o_101499f0_0 *)self)->f_14 != 2u)
    {
        goto L_10149a6f;
    }
L_10149a29:;
    t5 = g_10578438;
    t5->f_3a = (uint8_t)0u;
    t5->f_14 = 0u;
    t6 = t5->f_8;
    t7 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), t6, 1u, t6, (*out_edx), out_eax, out_edx), (*out_eax));
    t8 = g_10666ea4->f_8;
    *out_edx = t8;
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), t8, 1u, t7, (*out_edx), out_eax, out_edx), (*out_eax));
    t9 = (*out_edx);
    t10 = ((struct o_101499f0_0 *)self)->f_8;
    *out_edx = t9;
    t11 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), t10, 1u, t10, (*out_edx), out_eax, out_edx), (*out_eax));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_10149a6f:;
    if (((uint8_t)ebx) != 0u)
    {
        ecx = ((struct o_101499f0_0 *)self)->f_8;
        goto L_10149a7c;
    }
    ecx = ((struct o_101499f0_0 *)self)->f_8;
    loc_14 = 5u;
L_10149a8d:;
    *out_eax = eax;
    *out_edx = edx;
    t15 = (CTkMenuCtrlData_SetButtonStatus(ecx, loc_14, 1u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
L_10149a92:;
    if ((loc_4 >> 0x18u) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (loc_4 >> 0x18u);
        ecx = ((struct o_101499f0_0 *)self)->f_8;
        goto L_10149aac;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (loc_4 >> 0x18u);
    ecx = ((struct o_101499f0_0 *)self)->f_8;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t17 = (CTkMenuCtrlData_SetButtonStatus(ecx, 5u, 2u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    t18 = (*out_edx);
    *out_edx = t18;
    return;
L_10149a7c:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = CTkMenuCtrlData_GetButtonStatus(ecx, 1u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t14 = (*out_edx);
    if (t13 != 5u)
    {
        eax = t13;
        edx = t14;
        goto L_10149a92;
    }
    eax = t13;
    edx = t14;
    ecx = ((struct o_101499f0_0 *)self)->f_8;
    loc_14 = 0xbu;
    goto L_10149a8d;
L_10149aac:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t19 = CTkMenuCtrlData_GetButtonStatus(ecx, 2u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t20 = (*out_edx);
    if (t19 != 5u)
    {
        eax = t19;
        edx = t20;
    }
    else
    {
        eax = t19;
        edx = t20;
        *out_eax = eax;
        *out_edx = edx;
        t21 = (CTkMenuCtrlData_SetButtonStatus(((struct o_101499f0_0 *)self)->f_8, 0xbu, 2u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeritConfirmMenu_OnDrawCalc(a0, a1, a2, a3, a4, a5) MeritConfirmMenu_OnDrawCalc((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
