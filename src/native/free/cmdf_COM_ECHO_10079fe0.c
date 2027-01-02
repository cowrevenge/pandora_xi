/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10079fe0 */
#define XI_TYPED
#include "cmdf_COM_ECHO_10079fe0.h"
#include "ChatLog_AddMessage_10127c00.h"

uint32_t cmdf_COM_ECHO(uintptr_t self, uint32_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10129e80_v6 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10129e80_v6 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    struct o_100024f0_v65 *t1;
    uintptr_t t2;
    l_4.f_0_4 = self;
    if (g_1047d44c == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = g_1047d44c;
        l_8.f_0 = 0u;
        l_c.f_0 = 1u;
        *((uint8_t *)((unsigned char *)&l_4.f_0_4 + 1)) = (uint8_t)0u;
        *((uint8_t *)((unsigned char *)&l_4.f_0_4 + 2)) = (uint8_t)0u;
        l_10.f_0 = 0u;
        l_14.f_0 = (uintptr_t)(&l_4);
        l_18.f_0 = eax;
        t1 = g_10578158;
        l_4.f_0_1 = (uint8_t)0xceu;
        *out_edx = in_edx;
        {
            pnx_callee_eax = reg_eax;
            (XI_AT(-28) ChatLog_AddMessage(0u, (struct o_10127c00_1 *)t1, 1u, 0u, (struct o_101273c0_2 *)eax, (uintptr_t)(&l_4), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_10127c00_1 *)reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t2 = (*out_edx);
        edx = t2;
    }
    *out_edx = edx;
    return arg3;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_ECHO(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a14) cmdf_COM_ECHO((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15)))
