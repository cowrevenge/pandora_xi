/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019cfa0 */
#define XI_TYPED
#include "FsShortcutConfigMenu_keyboardStoreToAssin_1019cfa0.h"

/* not converted yet: FsShortcutConfigMenu_store_key_binding */
#ifdef XI_JUDGE32
#include "FsShortcutConfigMenu_store_key_binding_10123680.h"
#define FsShortcutConfigMenu_store_key_binding(a0, a1) (FsShortcutConfigMenu_store_key_binding)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1))
#else
extern void FsShortcutConfigMenu_store_key_binding(uintptr_t, uintptr_t);
#endif
/* not converted yet: FsKeyboardConfigMenu_keyboardStoreToAssin */
#ifdef XI_JUDGE32
#include "FsKeyboardConfigMenu_keyboardStoreToAssin_1019d350.h"
#ifdef XI_STACK
#define FsKeyboardConfigMenu_keyboardStoreToAssin(sp, a0, a1, a2, a4, a5, a6) (FsKeyboardConfigMenu_keyboardStoreToAssin)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define FsKeyboardConfigMenu_keyboardStoreToAssin(sp, a0, a1, a2, a4, a5, a6) (FsKeyboardConfigMenu_keyboardStoreToAssin)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void FsKeyboardConfigMenu_keyboardStoreToAssin(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsKeyboardConfigMenu_keyboardStoreToAssin(sp, ...) (FsKeyboardConfigMenu_keyboardStoreToAssin)(__VA_ARGS__)
#endif
void FsShortcutConfigMenu_keyboardStoreToAssin(uintptr_t self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    eax = in_eax;
    ecx = self;
    edx = in_edx;
    ebx = self + 0x29u;
    ebp = (uintptr_t)(&g_1037a290);
L_1019cfac:;
    esi = 0u;
    edi = (uintptr_t)((struct o_1019cfa0_v2 *)ebp);
L_1019cfb0:;
    if ((*((uint16_t *)edi)) == 0xffffu)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)edi));
        goto L_1019cfce;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)edi));
    t1 = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)ebx));
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t2 = (FsShortcutConfigMenu_store_key_binding((uint32_t)eax, t1), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((int32_t)(esi + 1u)) < 5)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        esi = esi + 1u;
        edi = (uintptr_t)(((uint16_t *)edi) + (1));
        goto L_1019cfb0;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
L_1019cfce:;
    if ((uintptr_t)((((struct o_1019cfa0_v2 *)ebp) + (1))) < (uintptr_t)(&g_1037a3b2))
    {
        ebx = (uintptr_t)(((uint8_t *)ebx) + (1));
        ebp = (uintptr_t)((((struct o_1019cfa0_v2 *)ebp) + (1)));
        goto L_1019cfac;
    }
    *out_edx = edx;
    FsKeyboardConfigMenu_keyboardStoreToAssin(-16, (uintptr_t)g_10662770, eax, edx, out_eax, out_ecx, out_edx);
    return;
    return;
}

#undef FsShortcutConfigMenu_store_key_binding
#undef FsKeyboardConfigMenu_keyboardStoreToAssin

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutConfigMenu_keyboardStoreToAssin(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) FsShortcutConfigMenu_keyboardStoreToAssin((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
