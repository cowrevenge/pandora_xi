/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e08e0 */
#define XI_TYPED
#include "YkWndCombine_send_or_beep_101e08e0.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "YkWndCombine_Send_101e0770.h"
#include "YkWndCombine_save_ingredients_101e0710.h"
#include "YkWndCombine_send_or_beep_step_gcItemIndex_101e1f40.h"
#include "YkWndCombine_try_send_101e0f20.h"
#include "YmSePlayBeep_10037c50.h"

uintptr_t YkWndCombine_send_or_beep(uintptr_t self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    double d5;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = self;
    t1 = (uint32_t)(XI_AT(-20) YkMyroom_fn_101cc0d0((*out_ecx), 0x77u, 0u, in_eax, reg_ebx, in_edx, &pnx_callee_ebx, out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t3;
        goto L_101e08fe;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = (uint32_t)eax;
    t4 = (XI_AT(-12) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    d5 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d5);
    return (uint32_t)t4 & 0xffffff00u;
L_101e08fe:;
    *out_esi = self;
    *out_edx = edx;
    t6 = g_10666e2c;
    {
        l_c.f_0 = t6;
        t7 = (XI_AT(-16) YkWndCombine_send_or_beep_step_gcItemIndex(self + 0x14u, t6, (*out_esi), out_ecx));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_101e0915;
    }
    eax = t7;
    *out_esi = in_esi;
    return eax;
L_101e0915:;
    t10 = (XI_AT(-20) YkWndCombine_Send((uintptr_t)c_101e0940, eax, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), self + 0x14u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t11 = (*out_edx);
    if (((uint8_t)t10) != 0u)
    {
        eax = t10;
        edx = t11;
        goto L_101e092a;
    }
    eax = t10;
    *out_esi = in_esi;
    return (uint32_t)eax;
L_101e092a:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    YkWndCombine_save_ingredients(self, out_ecx);
    t12 = 0u;
    t13 = (*out_edx);
    t14 = (XI_AT(-16) YkWndCombine_try_send((struct o_101e0f20_0 *)self, t13, 0u, out_edx));
    *out_esi = in_esi;
    return ((uint32_t)t14 & 0xffffff00u) | 1u;
}

#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_send_or_beep(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndCombine_send_or_beep((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
