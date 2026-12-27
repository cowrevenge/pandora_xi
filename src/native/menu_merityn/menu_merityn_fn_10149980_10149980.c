/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10149980 */
#define XI_TYPED
#include "menu_merityn_fn_10149980_10149980.h"

/* not converted yet: CTkMenuCtrlData_SetButtonStatus */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#define CTkMenuCtrlData_SetButtonStatus(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (CTkMenuCtrlData_SetButtonStatus)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
extern void CTkMenuCtrlData_SetButtonStatus(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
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
void menu_merityn_fn_10149980(uintptr_t self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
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
        loc_4 = ((uint32_t)self & 0xffffffu) | (((uint8_t)t3) << 0x18u);
        goto L_101499d2;
    }
    eax = t3;
    edx = t4;
    loc_4 = ((uint32_t)self & 0xffffffu) | (((uint8_t)t3) << 0x18u);
    if (((uint8_t)eax) != 0u)
    {
        goto L_101499c4;
    }
    t5 = ((struct o_10149980_0 *)self)->f_8;
    *out_edx = edx;
    t6 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), t5, 1u, t5, (*out_edx), out_eax, out_edx), (*out_eax));
    t7 = (*out_edx);
    ((struct o_10149980_0 *)self)->f_14 = 0u;
    *out_edx = t7;
    return;
L_101499c4:;
    *out_eax = eax;
    *out_edx = edx;
    t8 = (CTkMenuCtrlData_SetButtonStatus(((struct o_10149980_0 *)self)->f_8, 5u, 1u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    t9 = (*out_edx);
    eax = ((uint32_t)t8 & 0xffffff00u) | (loc_4 >> 0x18u);
    edx = t9;
L_101499d2:;
    if (((uint8_t)eax) == 0u)
    {
        *out_eax = eax;
        *out_edx = edx;
        t10 = (CTkMenuCtrlData_SetButtonStatus(((struct o_10149980_0 *)self)->f_8, 5u, 2u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    ((struct o_10149980_0 *)self)->f_14 = 0u;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_merityn_fn_10149980(a0, a1, a2, a3, a4) menu_merityn_fn_10149980((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
