/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef680 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "NT_SYS_ProcBase_step_UpdateSession_100ef680.h"
#include "NetCellFont_UpdateSession_100f9d50.h"

uintptr_t NT_SYS_ProcBase_step_UpdateSession(uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n23080 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_n23080 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    l_10.f_0 = (uintptr_t)c_100ef6f0;
    l_c.f_0 = (uintptr_t)c_100ef730;
    l_8.f_0 = (uintptr_t)c_100ef750;
    l_4.f_0 = (uintptr_t)c_100ef770;
    if (g_104df770 != 0)
    {
        goto L_100ef6b3;
    }
    eax = g_104df770;
    return 0xffffffffu;
L_100ef6b3:;
    l_14.f_0 = in_esi;
    if ((*(uintptr_t *)((unsigned char *)&l_10 + ((int32_t)((uint32_t)(*((uintptr_t *)arg1)))) * XI_BY(4, 8))) == 0)
    {
        eax = *(uintptr_t *)((unsigned char *)&l_10 + ((int32_t)((uint32_t)(*((uintptr_t *)arg1)))) * XI_BY(4, 8));
        goto L_100ef6d6;
    }
    eax = *(uintptr_t *)((unsigned char *)&l_10 + ((int32_t)((uint32_t)(*((uintptr_t *)arg1)))) * XI_BY(4, 8));
    l_18.f_0 = arg1;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-20, (uintptr_t)((uint32_t)eax), 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    {
        *out_edx = t3;
        NetCellFont_UpdateSession((*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, out_ecx, out_edx);
    }
    return t1;
L_100ef6d6:;
    {
        *out_edx = in_edx;
        NetCellFont_UpdateSession((*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, out_ecx, out_edx);
    }
    return arg1;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_ProcBase_step_UpdateSession(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) NT_SYS_ProcBase_step_UpdateSession((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
