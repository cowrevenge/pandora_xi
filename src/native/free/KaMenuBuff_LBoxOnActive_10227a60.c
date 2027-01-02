/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227a60 */
#define XI_TYPED
#include "KaMenuBuff_LBoxOnActive_10227a60.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#include "KaListBox_DisableDrawCursor_10221cd0.h"
#include "KaListBox_EnableDrawCursor_10221ce0.h"
#include "TargetMenu_SetText_10150ce0.h"

uintptr_t KaMenuBuff_LBoxOnActive(uint32_t pnx_entry, void *self, uint32_t arg1, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_10227970_v5 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10227a7b;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10227a85;
        default:
            break;
    }
    *out_eax = (uintptr_t)g_106671bc->f_0;
    *out_edx = in_edx;
    t1 = g_106671bc->f_0;
    t2 = XI_CALL_AT(-8, (uintptr_t)t1->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)g_106671bc, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t3 = (*out_edx);
    if (((uint8_t)arg1) != 1u)
    {
        eax = t2;
        edx = t3;
        goto L_10227a85;
    }
    eax = t2;
    edx = t3;
E_10227a7b:;
    *out_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = (uint32_t)(*out_esi);
        t4 = (XI_AT(-12) KaListBox_EnableDrawCursor((struct o_10221cd0_0 *)self, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t5;
    return t4;
L_10227a85:;
E_10227a85:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = KaListBox_DisableDrawCursor((struct o_10221cd0_0 *)self);
    t7 = (*out_edx);
    *out_edx = t7;
    {
        pnx_callee_eax = (*out_eax);
        t8 = ((XI_AT(-16) KaHelpMes_ClearHelpMes(g_105781f8 + 0x20u, 2u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = (uint32_t)(XI_AT(-20) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, 0u, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
    t11 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t11;
    return t10;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuff_LBoxOnActive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) KaMenuBuff_LBoxOnActive(((a0) == 0x10227a7bu ? 1u : (a0) == 0x10227a85u ? 2u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
