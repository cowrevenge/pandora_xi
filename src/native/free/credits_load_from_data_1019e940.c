/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019e940 */
#define XI_TYPED
#include "credits_load_from_data_1019e940.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "credits_find_menu_shape_file_1019dff0.h"

/* not converted yet: credits_do_isShortcutAssined */
#ifdef XI_JUDGE32
#include "credits_do_isShortcutAssined_1019ea00.h"
#ifdef XI_STACK
#define credits_do_isShortcutAssined(sp, a0, a2, a3) (credits_do_isShortcutAssined)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define credits_do_isShortcutAssined(sp, a0, a2, a3) (credits_do_isShortcutAssined)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void credits_do_isShortcutAssined(uintptr_t, uintptr_t *, uintptr_t *);
#define credits_do_isShortcutAssined(sp, ...) (credits_do_isShortcutAssined)(__VA_ARGS__)
#endif
uint32_t credits_load_from_data(struct o_1019e940_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = self->f_57;
    self->f_56 = (uint8_t)0u;
    if (((uint8_t)t1) != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | t1;
        edx = in_edx;
        goto L_1019e965;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | t1;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        pnx_callee_esi = reg_esi;
        t2 = ((XI_AT(-16) credits_find_menu_shape_file((struct o_10039410_0 *)(&self->p_4), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (((int32_t)t2) >= 0)
    {
        eax = t2;
        edx = t3;
        goto L_1019e965;
    }
    eax = t2;
    return 0xffffffffu;
L_1019e965:;
    *out_eax = eax;
    t4 = (XI_AT(-20) FileMng_ResolveOrExit(0u, (struct o_101c4af0_1 *)g_10662dcc, arg1, (*out_eax), (*out_edx), reg_esi, out_ecx, out_edx, &pnx_callee_esi));
    if (((int32_t)t4) >= 0)
    {
        edi = t4;
        goto L_1019e984;
    }
    eax = t4;
    return 0xffffffffu;
L_1019e984:;
    t5 = (((uint32_t)edi + self->f_55) + self->f_56) + 1u;
    {
        l_14.f_0 = (uintptr_t)(&g_1037a868);
        l_10.f_0 = in_ebx;
        (XI_AT(-32) TextInputFiles_AllocZeroed(0u, ((void *)(*out_ecx)), (uintptr_t)(&self->f_2c), t5, in_df, (*out_eax), reg_edi, (*out_edx), reg_esi, (struct o_10001e70_v187 *)reg_edi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (((uint32_t)edi + self->f_55) + self->f_56) + 1u;
    t7 = self->f_55;
    self->f_30 = t6;
    eax = (uint32_t)edi + t7;
L_1019e9be:;
    t8 = (uint32_t)self->f_2c + self->f_55;
    *out_eax = eax;
    *out_edx = t8;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (XI_AT(-36) TextInputFiles_ForwardOrExit(0u, (struct o_101c4680_0 *)g_10662dcc, 0u, arg1, t8, edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_edx);
    if (((int32_t)t9) < ((int32_t)edi))
    {
        eax = t9;
        goto L_1019e9be;
    }
    eax = t9;
    edx = t10;
    credits_do_isShortcutAssined(-20, (uintptr_t)self, out_ecx, out_edx);
    self->f_4c = arg2;
    self->f_50 = arg3;
    return 1u;
}

#undef credits_do_isShortcutAssined
#undef l_10
#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define credits_load_from_data(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) credits_load_from_data((struct o_1019e940_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
