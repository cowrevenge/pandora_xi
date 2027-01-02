/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10064870 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "script_file_stack_pop_10064870.h"
#include "operator_delete_10311bf0.h"
#include "script_file_close_and_free_1006b820.h"

/* not converted yet: fn_10313cef */
#ifdef XI_JUDGE32
#include "fn_10313cef_10313cef.h"
#ifdef XI_STACK
#define fn_10313cef(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, ...) ((uintptr_t)(uint32_t)(fn_10313cef)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define fn_10313cef(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, ...) ((uintptr_t)(uint32_t)(fn_10313cef)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t fn_10313cef(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10313cef(sp, ...) (fn_10313cef)(__VA_ARGS__)
#endif
void script_file_stack_pop(struct o_10064870_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (self->f_22c != 0)
    {
        eax = self->f_22c;
        goto L_1006488c;
    }
    {
        l_4.f_0 = in_esi;
        ((uint32_t)fn_10313cef(-12, (uintptr_t)self, (uintptr_t)(&g_10353b10), reg_ebx, (*out_edi), in_edx, reg_esi, &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_10353b10)));
    }
    return;
L_1006488c:;
    self->f_22c = (uint32_t)((uint32_t)eax - 1u);
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x22c, 0x248) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8))) != 0)
    {
        edi = *(uintptr_t *)((unsigned char *)self + XI_BY(0x22c, 0x248) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8));
        eax = (uint32_t)eax - 1u;
        *out_edi = edi;
        *out_eax = (uint32_t)eax;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = in_edx;
            pnx_callee_esi = reg_esi;
            t1 = ((XI_AT(-12) script_file_close_and_free((struct o_10005a40_v6615 *)edi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        (XI_AT(-16) operator_delete(edi, &pnx_callee_eax, out_ecx));
    }
    self->a_230[(int32_t)((uint32_t)self->f_22c)] = 0u;
    *out_edi = in_edi;
    return;
}

#undef fn_10313cef
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_file_stack_pop(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) script_file_stack_pop((struct o_10064870_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
