/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10264300 */
#define XI_TYPED
#include "CDynamicOutputPin_Disconnect_10264300.h"
#include "CBasePin_DisconnectInternal_10262c60.h"

uintptr_t CDynamicOutputPin_Disconnect(void *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    struct o_10264300_6 *t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327c58;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    t2 = ((struct o_10264300_6 *)arg_0x4)->f_14;
    l_18.f_0 = t2;
    t3 = ((struct o_10264300_6 *)arg_0x4);
    arg_0x4 = t2;
    *out_edx = in_edx;
    XI_CALL_AT(-20, (uintptr_t)g_1032918c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    l_4.f_0 = 0u;
    l_18.f_0 = (uintptr_t)(((struct o_n22623 *)((unsigned char *)t3 - XI_BY(12, 16))));
    *out_ecx = t4;
    t6 = (XI_AT(-28) CBasePin_DisconnectInternal((uintptr_t)(((struct o_n22623 *)((unsigned char *)t3 - XI_BY(12, 16)))), t5, &pnx_callee_eax, out_edx));
    t7 = (uint32_t)(*out_ecx);
    t8 = (uint32_t)(*out_edx);
    l_18.f_0 = t2;
    *out_edx = t8;
    XI_CALL_AT(-20, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t9 = (uint32_t)(*out_edx);
    t10 = l_c.f_0;
    in_fs_base->f_0 = t10;
    *out_edx = t9;
    return t6;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_Disconnect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) CDynamicOutputPin_Disconnect((void *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_10005a40_v6732 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
