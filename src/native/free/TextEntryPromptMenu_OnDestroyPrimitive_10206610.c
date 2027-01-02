/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10206610 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "TextEntryPromptMenu_OnDestroyPrimitive_10206610.h"
#include "YkWndPasswd_Clear_10206420.h"
#include "YkWndPasswd_OnDestroyPrimitive_102064f0.h"

uintptr_t TextEntryPromptMenu_OnDestroyPrimitive(uint32_t pnx_entry, void *self, uintptr_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10206610_6 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10206610_6 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1020661c;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10206610_6 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1020662d;
        default:
            break;
    }
    *out_edx = in_edx;
    YkWndPasswd_Clear((struct o_10206420_0 *)self);
    t1 = ((struct o_10206610_6 *)(*out_ecx));
    t2 = (*out_edx);
    if ((*(uintptr_t *)((unsigned char *)t1 + XI_BY(0x38, 0x70))) == 0)
    {
        eax = *(uintptr_t *)((unsigned char *)t1 + XI_BY(0x38, 0x70));
        edx = t2;
        goto L_1020662d;
    }
    eax = *(uintptr_t *)((unsigned char *)t1 + XI_BY(0x38, 0x70));
    ecx = (uintptr_t)t1;
    edx = t2;
E_1020661c:;
    ((XI_AT(-8) YkWndPasswd_OnDestroyPrimitive(0u, (struct o_102064f0_1 *)((struct o_10206610_v16 *)ecx), eax, edx, reg_esi, (struct o_102064f0_1 *)reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    t3 = (*out_edx);
    t4 = g_1062193c;
    ((struct o_1012bd10_v218 *)t4)->f_4c = (uint8_t)0u;
    *out_edx = t3;
    return t4;
L_1020662d:;
E_1020662d:;
    ((struct o_1012bd10_v218 *)g_1062193c)->f_4c = (uint8_t)0u;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextEntryPromptMenu_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) TextEntryPromptMenu_OnDestroyPrimitive(((a0) == 0x1020661cu ? 1u : (a0) == 0x1020662du ? 2u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
