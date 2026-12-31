/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10125f70 */
#define XI_TYPED
#include "CTkMouse_fn_10125f70_10125f70.h"
#include "CTkMouse_OnLButtonUp_101252c0.h"

/* not converted yet: CTkMouse_SetDrawStatus */
#ifdef XI_JUDGE32
#include "CTkMouse_SetDrawStatus_101252f0.h"
#ifdef XI_STACK
#define CTkMouse_SetDrawStatus(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(CTkMouse_SetDrawStatus)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define CTkMouse_SetDrawStatus(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(CTkMouse_SetDrawStatus)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t CTkMouse_SetDrawStatus(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMouse_SetDrawStatus(sp, ...) (CTkMouse_SetDrawStatus)(__VA_ARGS__)
#endif
uintptr_t CTkMouse_fn_10125f70(struct o_10125f70_0 *self, uint32_t arg1, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_10125f86;
    }
    *out_eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1);
    t1 = CTkMouse_SetDrawStatus(-12, 0x0u, (uintptr_t)self, 1u, in_ebx, in_edx, in_esi, in_ebx, in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_10125f86:;
    if ((((struct o_100088f0_v37 *)(*(&g_104e1958.a_0[0].f_3f4)))->f_4d - 3u) > 3u)
    {
        eax = ((struct o_100088f0_v37 *)(*(&g_104e1958.a_0[0].f_3f4)))->f_4d - 3u;
        edx = in_edx;
        goto L_10125fb4;
    }
    eax = ((struct o_100088f0_v37 *)(*(&g_104e1958.a_0[0].f_3f4)))->f_4d - 3u;
    switch ((uint32_t)eax)
    {
        case 1:
            ;
        case 2:
            goto L_10125fa0;
        case 0:
            ;
        case 3:
            goto L_10125fad;
        default:
            XI_TRAP(0x125f99u, "switch");
    }
    return 0;
L_10125fa0:;
    *out_eax = eax;
    t6 = CTkMouse_SetDrawStatus(-12, 0x0u, (uintptr_t)self, 1u, in_ebx, in_edx, in_esi, in_ebx, in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_10125fad:;
    *out_eax = eax;
    *out_edx = in_edx;
    t4 = (CTkMouse_OnLButtonUp((struct o_101252c0_0 *)self, eax, &pnx_callee_ecx, out_edx), 0u);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_10125fb4:;
    *out_eax = eax;
    t8 = CTkMouse_SetDrawStatus(-12, 0x0u, (uintptr_t)self, 0u, in_ebx, edx, in_esi, in_ebx, in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
}

#undef CTkMouse_SetDrawStatus

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_fn_10125f70(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkMouse_fn_10125f70((struct o_10125f70_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
