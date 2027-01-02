/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10220d90 */
#define XI_TYPED
#include "KaMenuAbilitySel_wraps_mojishadow_10220d90.h"
#include "mojishadow_10129f00.h"

uintptr_t KaMenuAbilitySel_wraps_mojishadow(uint32_t pnx_entry, uint32_t arg4, struct o_10220d90_2 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, struct o_10220d90_2 *machine_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi, uint32_t in_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_10220d99;
        case 2:
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10220da8;
        case 3:
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10220dcc;
        case 4:
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_10220dcf;
        default:
            break;
    }
    if (((int32_t)arg4) <= 0)
    {
        eax = in_eax;
    }
    else
    {
    E_10220d99:;
        ebp = arg4;
        esi = (uintptr_t)arg1;
    L_10220da8:;
    E_10220da8:;
        t1 = arg3 + ((struct o_10220d90_v17 *)esi)->f_8;
        t2 = arg2 + ((struct o_10220d90_v17 *)esi)->f_4;
        reg_eax = ((struct o_10220d90_v17 *)esi)->f_0;
        t3 = ((struct o_10220d90_v17 *)esi)->f_0;
        {
            pnx_callee_eax = reg_eax;
            t4 = ((XI_AT(-40) mojishadow(t2, t1, t3, 0u, 0x80808080u, &pnx_callee_eax, &reg_ecx, &reg_edx)), pnx_callee_eax);
        }
        eax = t4;
        if (ebp != 1u)
        {
            ebp = ebp - 1u;
            esi = (uintptr_t)((((struct o_10220d90_v17 *)esi) + (1)));
            goto L_10220da8;
        }
    E_10220dcc:;
    }
E_10220dcf:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_wraps_mojishadow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a13) KaMenuAbilitySel_wraps_mojishadow(((a0) == 0x10220d99u ? 1u : (a0) == 0x10220da8u ? 2u : (a0) == 0x10220dccu ? 3u : (a0) == 0x10220dcfu ? 4u : 0u), (a1), (struct o_10220d90_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (struct o_10220d90_2 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (a18))))
