/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10220d90 */
#define XI_TYPED
#include "KaMenuAbilitySel_wraps_mojishadow_10220d90.h"
#include "mojishadow_10129f00.h"

void KaMenuAbilitySel_wraps_mojishadow(uint32_t pnx_entry, uint32_t arg4, struct o_10220d90_2 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, struct o_10220d90_2 *machine_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t ebp;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4;
            *out_ebp = l_4;
            goto E_10220d99;
        case 2:
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10220da8;
        case 3:
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10220dcc;
        case 4:
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4;
            *out_ebp = l_4;
            goto E_10220dcf;
        default:
            break;
    }
E_10220d90:;
    if (((int32_t)arg4) > 0)
    {
    E_10220d99:;
        ebp = arg4;
        esi = (uintptr_t)arg1;
    L_10220da8:;
    E_10220da8:;
        t1 = arg3 + ((struct o_10220d90_v15 *)esi)->f_8;
        t2 = arg2 + ((struct o_10220d90_v15 *)esi)->f_4;
        ((XI_AT(-40) mojishadow(t2, t1, ((struct o_10220d90_v15 *)esi)->f_0, 0u, 0x80808080u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), (uint32_t)pnx_callee_eax);
        if (ebp != 1u)
        {
            ebp = ebp - 1u;
            esi = (uintptr_t)((((struct o_10220d90_v15 *)esi) + (1)));
            goto L_10220da8;
        }
    E_10220dcc:;
    }
E_10220dcf:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_wraps_mojishadow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a13) KaMenuAbilitySel_wraps_mojishadow(((a0) == 0x10220d99u ? 1u : (a0) == 0x10220da8u ? 2u : (a0) == 0x10220dccu ? 3u : (a0) == 0x10220dcfu ? 4u : 0u), (a1), (struct o_10220d90_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (struct o_10220d90_2 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
