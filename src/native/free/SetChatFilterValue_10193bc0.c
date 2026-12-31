/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10193bc0 */
#define XI_TYPED
#include "SetChatFilterValue_10193bc0.h"

void SetChatFilterValue(uint32_t pnx_entry, struct o_1007ec90_6 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1007ec90_6 *machine_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10193bcd;
        case 2:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10193be0;
        default:
            break;
    }
E_10193bc0:;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = (uintptr_t)self;
L_10193bcd:;
E_10193bcd:;
    t1 = ((struct o_10193bc0_v7 *)esi)->f_c;
    *out_edx = edx;
    XI_CALL_AT(-12, (uintptr_t)((struct o_10193bc0_v7 *)esi)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)ecx, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)t1);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((struct o_10193bc0_v7 *)esi)->f_4 != 0)
    {
        ecx = t2;
        edx = t3;
        esi = (uintptr_t)((struct o_10193bc0_v7 *)esi)->f_4;
        goto L_10193bcd;
    }
E_10193be0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SetChatFilterValue(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) SetChatFilterValue(((a0) == 0x10193bcdu ? 1u : (a0) == 0x10193be0u ? 2u : 0u), (struct o_1007ec90_6 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1007ec90_6 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
