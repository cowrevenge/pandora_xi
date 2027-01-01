/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10298a60 */
#define XI_TYPED
#include "game_do_fread_10298a60.h"
#include "fn_103121bf_103121bf.h"
#include "game_set_global_indirect_d_102924a0.h"

/* not converted yet: SqNibbleSwap_SwapNibblesXor */
#ifdef XI_JUDGE32
#include "SqNibbleSwap_SwapNibblesXor_102924b0.h"
#define SqNibbleSwap_SwapNibblesXor(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(SqNibbleSwap_SwapNibblesXor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t SqNibbleSwap_SwapNibblesXor(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t game_do_fread(uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_ecx = arg3;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = reg_eax;
        *out_edx = arg2;
        t1 = ((XI_AT(-28) fn_103121bf(arg1, arg2, arg3, arg4, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (g_109a282d == 0u)
    {
        esi = t1;
    }
    else
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | g_109a282d;
        ecx = t2;
        edx = t3;
        esi = t1;
        t4 = g_109a282c;
        g_109f8269 = (uint8_t)0xffu;
        t5 = (eax & 0xffffff00u) | t4;
        *out_ecx = ecx;
        *out_edx = edx;
        t6 = game_set_global_indirect_d(t5, t5);
        t7 = (*out_ecx);
        t8 = (uint32_t)(*out_edx);
        ((uint32_t)SqNibbleSwap_SwapNibblesXor(arg1, esi, t6, t8));
    }
    return esi;
}

#undef SqNibbleSwap_SwapNibblesXor
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_fread(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) game_do_fread((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
