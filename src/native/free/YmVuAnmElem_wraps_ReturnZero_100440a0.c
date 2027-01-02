/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100440a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmVuAnmElem_wraps_ReturnZero_100440a0.h"
#include "DynVBCtor_ReturnZero_10043de0.h"

uint32_t YmVuAnmElem_wraps_ReturnZero(uint32_t pnx_entry, struct o_1003f130_v291 *self, uint32_t in_eax, uint32_t in_edi, uintptr_t in_esi, uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    struct o_1003f130_v291 *t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    struct o_10005a40_v6471 **t6;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1003f130_v291 *)(*out_ecx));
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100440a7;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1003f130_v291 *)(*out_ecx));
            goto E_100440db;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    *out_ecx = (uintptr_t)self;
    {
        pnx_callee_eax = reg_eax;
        t1 = (DynVBCtor_ReturnZero(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = ((struct o_1003f130_v291 *)(*out_ecx));
    eax = t1;
    ecx = (uintptr_t)t2;
E_100440a7:;
    t3 = arg_0x4;
    *(uintptr_t *)((unsigned char *)((struct o_1003f130_v291 *)ecx) + XI_BY(0xc, 0x18) + ((int32_t)eax) * XI_BY(32, 64)) = t3;
    l_c.f_0 = 0x1000u;
    l_10.f_0 = (uintptr_t)(&arg_at_4);
    t4 = (uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_1003f130_v291 *)ecx) + XI_BY(0x20, 0x40) + ((int32_t)eax) * XI_BY(32, 64)));
    t5 = t4 * arg_0x8;
    l_14.f_0 = t5;
    l_18.f_0 = (uint32_t)(t4 * t3);
    t6 = *(struct o_10005a40_v6471 ***)((unsigned char *)((struct o_1003f130_v291 *)ecx) + XI_BY(0x4, 0x8) + ((int32_t)eax) * XI_BY(32, 64));
    l_1c.f_0 = (uintptr_t)t6;
    XI_CALL_AT(-8, (uintptr_t)(*t6)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)(*t6), (uintptr_t)0u, 5u, (uintptr_t)t6, (uintptr_t)(t4 * t3), (uintptr_t)t5, (uintptr_t)(&arg_at_4), (uintptr_t)0x1000u);
E_100440db:;
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    return arg_0x4;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmVuAnmElem_wraps_ReturnZero(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) YmVuAnmElem_wraps_ReturnZero(((a0) == 0x100440a7u ? 1u : (a0) == 0x100440dbu ? 2u : 0u), (struct o_1003f130_v291 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
