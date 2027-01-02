/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0a50 */
#define XI_TYPED
#include "chat_sender_is_blacklisted_100e0a50.h"
#include "Entry_FindByNormalizedName_100e08d0.h"
#include "chat_sender_is_blacklisted_noop_helper_100e0b10.h"
#include "gcCheckBlack_100e0aa0.h"

void chat_sender_is_blacklisted(uintptr_t param_1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        goto L_100e0a5f;
    }
    {
        *out_eax = 2u;
        return;
    }
L_100e0a5f:;
    t1 = ((struct o_10014220_v6 *)eax)->f_1a698;
    if (((uint8_t)t1) == 1u)
    {
        goto L_100e0a73;
    }
    *out_edx = in_edx;
    gcCheckBlack((*out_edx), (*out_edx), &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = 2u;
        return;
    }
L_100e0a73:;
    *out_eax = param_1;
    *out_edx = in_edx;
    t3 = (XI_AT(-8) Entry_FindByNormalizedName(0u, (uintptr_t)self, param_1, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    if (eax != 0xffffffffu)
    {
        goto L_100e0a88;
    }
    *out_edx = edx;
    {
        *out_eax = 0u;
        return;
    }
L_100e0a88:;
    *out_edx = edx;
    chat_sender_is_blacklisted_noop_helper();
    t6 = (*out_edx);
    edx = t6;
    *out_edx = edx;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define chat_sender_is_blacklisted(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) chat_sender_is_blacklisted((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
