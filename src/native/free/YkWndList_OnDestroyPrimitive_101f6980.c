/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f6980 */
#define XI_TYPED
#include "YkWndList_OnDestroyPrimitive_101f6980.h"
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndList_delete_children_101c7d10.h"

/* not converted yet: CTkHelp_SetHelpString */
#ifdef XI_JUDGE32
#include "CTkHelp_SetHelpString_1013a320.h"
#ifdef XI_STACK
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CTkHelp_SetHelpString(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkHelp_SetHelpString(sp, ...) (CTkHelp_SetHelpString)(__VA_ARGS__)
#endif
void YkWndList_OnDestroyPrimitive(uint32_t pnx_entry, struct o_101f6980_1 *self, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10055780_v93 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_101c7d10_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101f69c6;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_101c7d10_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_101f69cb;
        default:
            break;
    }
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-4, (uintptr_t)t1->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    self->f_3c = 0u;
    self->f_44 = (uint8_t)0x20u;
    self->f_45 = (uint8_t)0x18u;
    self->f_34 = 0u;
    self->f_49 = (uint8_t)1u;
    *out_esi = (uintptr_t)self;
    t4 = (XI_AT(-20) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, t3, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    {
        *out_ecx = g_105781f8;
        t6 = ((uint32_t)CTkHelp_SetHelpString(-16, (*out_eax), 0u, 2u, out_ecx, out_edx));
    }
    t7 = (*out_edx);
    if (self->f_4c == 0)
    {
        eax = t6;
        edx = t7;
        goto L_101f69cb;
    }
    eax = t6;
    ecx = (uintptr_t)self->f_4c;
    edx = t7;
E_101f69c6:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        (XI_AT(0) YkWndList_delete_children(((struct o_101c7d10_0 *)ecx), edx, out_edx));
        *out_eax = 0u;
        return;
    }
L_101f69cb:;
E_101f69cb:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef CTkHelp_SetHelpString

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndList_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) YkWndList_OnDestroyPrimitive(((a0) == 0x101f69c6u ? 1u : (a0) == 0x101f69cbu ? 2u : 0u), (struct o_101f6980_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
