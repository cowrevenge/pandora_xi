/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262bd0 */
#define XI_TYPED
#include "CBasePin_Disconnect_10262bd0.h"
#include "CBasePin_DisconnectInternal_10262c60.h"

uintptr_t CBasePin_Disconnect(void *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t2;
    struct o_10262bd0_6 *t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327b78;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    t2 = ((struct o_10262bd0_6 *)arg_0x4)->f_14;
    l_18 = t2;
    t3 = ((struct o_10262bd0_6 *)arg_0x4);
    arg_0x4 = t2;
    *out_edx = in_edx;
    XI_CALL_AT(-20, (uintptr_t)g_1032918c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t4 = (uint32_t)(*out_edx);
    l_4.f_0 = 0u;
    if (t3->f_1c->f_14 == 0u)
    {
        ecx = t3->f_1c->f_14;
        edx = t4;
        esi = t2;
        edi = (uintptr_t)t3;
        goto L_10262c2a;
    }
    eax = (uintptr_t)t3->f_1c;
    ecx = t3->f_1c->f_14;
    edx = t4;
    esi = t2;
    l_18 = esi;
    *out_edx = edx;
    XI_CALL_AT(-20, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)esi);
    t5 = (uint32_t)(*out_edx);
    t6 = l_c.f_0;
    in_fs_base->f_0 = t6;
    *out_edx = t5;
    return 0x80040224u;
L_10262c2a:;
    l_18 = (uint32_t)((uint32_t)edi - 0xcu);
    *out_ecx = ecx;
    t7 = (XI_AT(-28) CBasePin_DisconnectInternal((uint32_t)edi - 0xcu, edx, &pnx_callee_eax, out_edx));
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    l_18 = esi;
    *out_edx = t9;
    XI_CALL_AT(-20, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)0u, 1u, (uintptr_t)esi);
    t10 = (uint32_t)(*out_edx);
    t11 = l_c.f_0;
    in_fs_base->f_0 = t11;
    *out_edx = t10;
    return t7;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_Disconnect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) CBasePin_Disconnect((void *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_10005a40_v6732 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
