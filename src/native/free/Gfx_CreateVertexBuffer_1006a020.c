/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a020 */
#define XI_TYPED
#include "Gfx_CreateVertexBuffer_1006a020.h"
#include "Gfx_CalcFVFStride_1006a560.h"

uintptr_t Gfx_CreateVertexBuffer(uintptr_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t t1;
    uintptr_t t2;
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    l_c.f_0 = arg1;
    {
        pnx_callee_eax = reg_eax;
        t1 = (Gfx_CalcFVFStride(arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    l_c.f_0 = (uintptr_t)(&arg_at_4);
    l_10.f_0 = 1u;
    l_14.f_0 = arg1;
    l_18.f_0 = 8u;
    l_1c.f_0 = (uint32_t)(t1 * arg2);
    t2 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_20.f_0 = t2;
    XI_CALL_AT(-8, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc)))->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 6u, (uintptr_t)t2, (uintptr_t)(t1 * arg2), (uintptr_t)8u, (uintptr_t)arg1, (uintptr_t)1u, (uintptr_t)(&arg_at_4));
    return arg1;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_CreateVertexBuffer(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a4) Gfx_CreateVertexBuffer((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3))))
