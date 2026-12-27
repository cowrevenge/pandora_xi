/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019cf60 */
#define XI_TYPED
#include "FsShortcutConfigMenu_keyboardStoreToMenu_1019cf60.h"
#include "FsShortcutConfigMenu_keyboardStoreToMenu_shared_step_10123670.h"

/* not converted yet: FsKeyboardConfigMenu_do_getKeyboardShiftH */
#ifdef XI_JUDGE32
#include "FsKeyboardConfigMenu_do_getKeyboardShiftH_1019d2b0.h"
#ifdef XI_STACK
#define FsKeyboardConfigMenu_do_getKeyboardShiftH(sp, a0, a1, a2, a4, a5, a6) (FsKeyboardConfigMenu_do_getKeyboardShiftH)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define FsKeyboardConfigMenu_do_getKeyboardShiftH(sp, a0, a1, a2, a4, a5, a6) (FsKeyboardConfigMenu_do_getKeyboardShiftH)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void FsKeyboardConfigMenu_do_getKeyboardShiftH(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsKeyboardConfigMenu_do_getKeyboardShiftH(sp, ...) (FsKeyboardConfigMenu_do_getKeyboardShiftH)(__VA_ARGS__)
#endif
void FsShortcutConfigMenu_keyboardStoreToMenu(struct o_1019cf60_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = (uintptr_t)(&g_1037a290);
    edi = (uintptr_t)(&self->p_29);
L_1019cf6a:;
    t1 = ((uint32_t)eax & 0xffff0000u) | ((struct o_1019cf60_v3 *)esi)->f_0;
    *out_ecx = ecx;
    *out_edx = edx;
    t2 = FsShortcutConfigMenu_keyboardStoreToMenu_shared_step((uint32_t)((uint16_t)t1));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *((uint8_t *)edi) = (uint8_t)((uint8_t)t2);
    if ((uintptr_t)((((struct o_1019cf60_v3 *)esi) + (1))) < (uintptr_t)(&g_1037a3b2))
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        esi = (uintptr_t)((((struct o_1019cf60_v3 *)esi) + (1)));
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        goto L_1019cf6a;
    }
    eax = t2;
    edx = t4;
    *out_edx = edx;
    FsKeyboardConfigMenu_do_getKeyboardShiftH(-8, (uintptr_t)g_10662770, eax, edx, &pnx_callee_eax, out_ecx, out_edx);
    return;
    return;
}

#undef FsKeyboardConfigMenu_do_getKeyboardShiftH

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutConfigMenu_keyboardStoreToMenu(a0, a1, a2, a3, a4, a5) (XI_SP(a3) FsShortcutConfigMenu_keyboardStoreToMenu((struct o_1019cf60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
