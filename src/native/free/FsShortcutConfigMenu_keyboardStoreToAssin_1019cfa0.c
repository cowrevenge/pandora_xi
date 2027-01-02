/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019cfa0 */
#define XI_TYPED
#include "FsShortcutConfigMenu_keyboardStoreToAssin_1019cfa0.h"
#include "FsKeyboardConfigMenu_keyboardStoreToAssin_1019d350.h"
#include "FsShortcutConfigMenu_store_key_binding_10123680.h"

void FsShortcutConfigMenu_keyboardStoreToAssin(uintptr_t self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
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
    FsKeyboardConfigMenu_keyboardStoreToAssin(g_10662770, eax, edx, out_eax, out_ecx, out_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutConfigMenu_keyboardStoreToAssin(a0, a1, a2, a3, a4, a5, a6) FsShortcutConfigMenu_keyboardStoreToAssin((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
