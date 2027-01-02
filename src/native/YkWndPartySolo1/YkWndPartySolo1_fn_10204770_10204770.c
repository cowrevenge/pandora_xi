/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204770 */
#define XI_TYPED
#include "YkWndPartySolo1_fn_10204770_10204770.h"
#include "AllianceList2Menu_do_GetButtonLocate_10204793.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uintptr_t YkWndPartySolo1_fn_10204770(uint32_t pnx_entry, void *self, uint32_t in_eax, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            in_edi = l_c.f_0;
            *out_edi = l_c.f_0;
            goto E_1020477f;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_edi = l_c.f_0;
            *out_edi = l_c.f_0;
            goto E_1020478e;
        case 3:
            eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_c.f_0;
            *out_edi = l_c.f_0;
            goto E_10010204793;
        default:
            break;
    }
    if ((*((uint8_t *)((unsigned char *)&g_10664390.a_4[3] + 2))) != 0xfu)
    {
        eax = (in_eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10664390.a_4[3] + 2)));
        goto L_10010204793;
    }
    eax = (in_eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10664390.a_4[3] + 2)));
E_1020477f:;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t1 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385424), reg_esi, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1020478e:;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10010204793:;
E_10010204793:;
    l_c.f_0 = in_edi;
    *out_edi = (uintptr_t)self;
    return (XI_AT(0) AllianceList2Menu_do_GetButtonLocate(0u, 0u, (uint32_t)eax, reg_ebp, reg_ebx, (*out_edi), in_edx, reg_esi, 0u, 0u, 0u, 0u, 0u, (struct o_10204683_v72 *)reg_ebp, (struct o_10204793_5 *)(*out_edi), reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
}

#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartySolo1_fn_10204770(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndPartySolo1_fn_10204770(((a0) == 0x1020477fu ? 1u : (a0) == 0x1020478eu ? 2u : (a0) == 0x10010204793u ? 3u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
