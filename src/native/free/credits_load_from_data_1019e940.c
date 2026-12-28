/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019e940 */
#define XI_TYPED
#include "credits_load_from_data_1019e940.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"

/* not converted yet: credits_find_menu_shape_file */
#ifdef XI_JUDGE32
#include "credits_find_menu_shape_file_1019dff0.h"
#ifdef XI_STACK
#define credits_find_menu_shape_file(sp, a0, a2, a3, a4, a5) (credits_find_menu_shape_file)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define credits_find_menu_shape_file(sp, a0, a2, a3, a4, a5) (credits_find_menu_shape_file)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void credits_find_menu_shape_file(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define credits_find_menu_shape_file(sp, ...) (credits_find_menu_shape_file)(__VA_ARGS__)
#endif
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
/* not converted yet: TextInputFiles_ForwardOrExit */
#ifdef XI_JUDGE32
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#ifdef XI_STACK
#define TextInputFiles_ForwardOrExit(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(TextInputFiles_ForwardOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define TextInputFiles_ForwardOrExit(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(TextInputFiles_ForwardOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t TextInputFiles_ForwardOrExit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TextInputFiles_ForwardOrExit(sp, ...) (TextInputFiles_ForwardOrExit)(__VA_ARGS__)
#endif
/* not converted yet: FileMng_ResolveOrExit */
#ifdef XI_JUDGE32
#include "FileMng_ResolveOrExit_101c4af0.h"
#ifdef XI_STACK
#define FileMng_ResolveOrExit(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(FileMng_ResolveOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define FileMng_ResolveOrExit(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(FileMng_ResolveOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t FileMng_ResolveOrExit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FileMng_ResolveOrExit(sp, ...) (FileMng_ResolveOrExit)(__VA_ARGS__)
#endif
uint32_t credits_load_from_data(struct o_1019e940_0 *self, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = self->f_57;
    self->f_56 = (uint8_t)0u;
    if (((uint8_t)t1) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | t1;
        edx = in_edx;
        goto L_1019e965;
    }
    eax = (in_eax & 0xffffff00u) | t1;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t2 = (credits_find_menu_shape_file(-4, (uintptr_t)(&self->p_4), out_eax, out_ecx, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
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
    t4 = FileMng_ResolveOrExit(-20, 0x0u, g_10662dcc, arg1, eax, edx, in_esi, out_ecx, out_edx, &pnx_callee_esi);
    if (((int32_t)t4) >= 0)
    {
        edi = t4;
        goto L_1019e984;
    }
    eax = t4;
    return 0xffffffffu;
L_1019e984:;
    t5 = (((uint32_t)edi + self->f_55) + self->f_56) + 1u;
    ((XI_AT(-32) TextInputFiles_AllocZeroed(0u, ((void *)(*out_ecx)), (uintptr_t)(&self->f_2c), t5, in_df, eax, edi, edx, in_esi, (struct o_10003710_v53 *)edi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
    t6 = (((uint32_t)edi + self->f_55) + self->f_56) + 1u;
    t7 = self->f_55;
    self->f_30 = t6;
    eax = (uint32_t)edi + t7;
L_1019e9be:;
    t8 = (uint32_t)self->f_2c + self->f_55;
    *out_eax = eax;
    *out_edx = t8;
    t9 = TextInputFiles_ForwardOrExit(-32, 0x0u, g_10662dcc, arg1, t8, edi, 0u, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi);
    t10 = (*out_edx);
    if (((int32_t)t9) < ((int32_t)edi))
    {
        eax = t9;
        goto L_1019e9be;
    }
    eax = t9;
    edx = t10;
    (credits_do_isShortcutAssined(-20, (uintptr_t)self, out_ecx, out_edx), 0u);
    self->f_4c = arg2;
    self->f_50 = arg3;
    return 1u;
    return (uint32_t)eax;
}

#undef credits_find_menu_shape_file
#undef credits_do_isShortcutAssined
#undef TextInputFiles_ForwardOrExit
#undef FileMng_ResolveOrExit

/* the judge's shim includes this file and calls it with 32-bit words */
#define credits_load_from_data(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) credits_load_from_data((struct o_1019e940_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
