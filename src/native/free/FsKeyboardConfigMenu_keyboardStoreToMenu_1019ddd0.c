/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019ddd0 */
#define XI_TYPED
#include "FsKeyboardConfigMenu_keyboardStoreToMenu_1019ddd0.h"
#include "TextColorConfigMenuCallback_1019d7c0.h"

/* not converted yet: FsKeyboardConfigMenu_apply_and_close */
#ifdef XI_JUDGE32
#include "FsKeyboardConfigMenu_apply_and_close_1019db70.h"
#ifdef XI_STACK
#define FsKeyboardConfigMenu_apply_and_close(sp, a0, a1, a2, a4, a5, a6) (FsKeyboardConfigMenu_apply_and_close)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define FsKeyboardConfigMenu_apply_and_close(sp, a0, a1, a2, a4, a5, a6) (FsKeyboardConfigMenu_apply_and_close)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void FsKeyboardConfigMenu_apply_and_close(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsKeyboardConfigMenu_apply_and_close(sp, ...) (FsKeyboardConfigMenu_apply_and_close)(__VA_ARGS__)
#endif
/* not converted yet: FsKeyboardConfigMenu_select_key_entry */
#ifdef XI_JUDGE32
#include "FsKeyboardConfigMenu_select_key_entry_1019dc60.h"
#ifdef XI_STACK
#define FsKeyboardConfigMenu_select_key_entry(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19) (FsKeyboardConfigMenu_select_key_entry)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define FsKeyboardConfigMenu_select_key_entry(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19) (FsKeyboardConfigMenu_select_key_entry)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void FsKeyboardConfigMenu_select_key_entry(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsKeyboardConfigMenu_select_key_entry(sp, ...) (FsKeyboardConfigMenu_select_key_entry)(__VA_ARGS__)
#endif
uint32_t FsKeyboardConfigMenu_keyboardStoreToMenu(struct o_1019ddd0_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t eax;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t2;
    struct o_1019ddd0_t3 *t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (self->f_24 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_24;
        goto L_1019ddfe;
    }
    *out_edx = in_edx;
    (FsKeyboardConfigMenu_select_key_entry(-16, (uintptr_t)self, arg1, 0u, 0u, 0u, arg2, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edi, out_edx), 0u);
    t1 = (*out_edx);
    t2 = (uint32_t)((int16_t)self->f_8->f_4c);
    *out_eax = (uintptr_t)self->f_8;
    *out_edx = t1;
    t3 = self->f_8;
    t4 = (TextColorConfigMenuCallback(t2, out_edx), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_1019ddfe:;
    if (self->f_2c == 0u)
    {
        eax = (eax & 0xffffff00u) | self->f_2c;
        goto L_1019de29;
    }
    *out_edx = arg2;
    (FsKeyboardConfigMenu_select_key_entry(-16, (uintptr_t)self, arg1, 0u, 0u, 0u, arg1, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edi, out_edx), 0u);
    t6 = (*out_edx);
    t7 = (uint32_t)((int16_t)self->f_8->f_4c);
    *out_eax = (uintptr_t)self->f_8;
    *out_edx = t6;
    t8 = (uintptr_t)self->f_8;
    t9 = (TextColorConfigMenuCallback(t7, out_edx), 0u);
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_1019de29:;
    *out_edx = arg1;
    (FsKeyboardConfigMenu_apply_and_close(-16, (uintptr_t)self, arg1, arg2, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    t11 = (*out_edx);
    t12 = (uint32_t)((int16_t)self->f_8->f_4c);
    *out_eax = (uintptr_t)self->f_8;
    *out_edx = t11;
    t13 = (uintptr_t)self->f_8;
    t14 = (TextColorConfigMenuCallback(t12, out_edx), 0u);
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
}

#undef FsKeyboardConfigMenu_apply_and_close
#undef FsKeyboardConfigMenu_select_key_entry

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboardConfigMenu_keyboardStoreToMenu(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) FsKeyboardConfigMenu_keyboardStoreToMenu((struct o_1019ddd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
