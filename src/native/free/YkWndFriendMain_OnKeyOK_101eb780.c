/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eb780 */
#define XI_TYPED
#include "YkWndFriendMain_OnKeyOK_101eb780.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

/* not converted yet: YkWndFriendMenuMess_fn_101eacf0 */
#ifdef XI_JUDGE32
#include "YkWndFriendMenuMess_fn_101eacf0_101eacf0.h"
#define YkWndFriendMenuMess_fn_101eacf0(a0, a1, a2) (YkWndFriendMenuMess_fn_101eacf0)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void YkWndFriendMenuMess_fn_101eacf0(uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YkWndFriendMain_YkWndFriendMain_rebuild_rows */
#ifdef XI_JUDGE32
#include "YkWndFriendMain_YkWndFriendMain_rebuild_rows_101eb0d0.h"
#ifdef XI_STACK
#define YkWndFriendMain_YkWndFriendMain_rebuild_rows(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (YkWndFriendMain_YkWndFriendMain_rebuild_rows)((a0), (struct YkWndFriendMain *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define YkWndFriendMain_YkWndFriendMain_rebuild_rows(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (YkWndFriendMain_YkWndFriendMain_rebuild_rows)((a0), (struct YkWndFriendMain *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void YkWndFriendMain_YkWndFriendMain_rebuild_rows(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndFriendMain_YkWndFriendMain_rebuild_rows(sp, ...) (YkWndFriendMain_YkWndFriendMain_rebuild_rows)(__VA_ARGS__)
#endif
uint32_t YkWndFriendMain_OnKeyOK(uint32_t pnx_entry, struct o_101eb780_1 *self, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, struct o_101eb780_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101eb78c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101eb792;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101eb797;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101eb7c1;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (YkWndFriendMenuMess_fn_101eacf0((uintptr_t)self, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101eb792;
    }
    eax = t1;
    edx = t3;
E_101eb78c:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_101eb792:;
E_101eb792:;
    if ((*((uint8_t *)eax)) != 0u)
    {
        goto L_101eb7c1;
    }
E_101eb797:;
    t4 = ((struct o_1007b710_v97 *)eax)->f_2;
    self->a_a4[(int32_t)((uint32_t)((int16_t)t4))] = (uint8_t)(self->a_a4[(int32_t)((uint32_t)((int16_t)t4))] == 0u);
    t5 = ((uint32_t)edx & 0xffffff00u) | self->f_58;
    *out_eax = (uintptr_t)(&self->a_a4[(int32_t)((uint32_t)((int16_t)t4))]);
    *out_edx = t5;
    {
        l_8.f_0 = t5;
        pnx_callee_eax = (*out_eax);
        t6 = (YkWndFriendMain_YkWndFriendMain_rebuild_rows(-12, 0x0u, (uintptr_t)self, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t7;
    return ((uint32_t)t6 & 0xffffff00u) | 1u;
L_101eb7c1:;
E_101eb7c1:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10381fd8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t9;
    return ((uint32_t)t8 & 0xffffff00u) | 1u;
}

#undef YkWndFriendMenuMess_fn_101eacf0
#undef YkWndFriendMain_YkWndFriendMain_rebuild_rows
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMain_OnKeyOK(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) YkWndFriendMain_OnKeyOK(((a0) == 0x101eb78cu ? 1u : (a0) == 0x101eb792u ? 2u : (a0) == 0x101eb797u ? 3u : (a0) == 0x101eb7c1u ? 4u : 0u), (struct o_101eb780_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_101eb780_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
