/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265f80 */
#define XI_TYPED
#include "CMsgThread_DefaultThreadProc_10265f80.h"

uintptr_t CMsgThread_DefaultThreadProc(struct o_1000d950_0 **arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10111f10_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10111f10_t3 l_10;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    struct o_1000d950_0 *t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_20.f_0 = 0u;
    l_10.f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10.f_4)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10.p_8)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10.p_c)->f_0 = 0u;
    *out_edx = in_edx;
    XI_CALL_AT(-28, (uintptr_t)g_103294b8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t1 = (uint32_t)(*out_edx);
    XI_CALL_AT(-28, (uintptr_t)(*arg1)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
L_10265faa:;
    l_20.f_0 = (uintptr_t)(&l_10);
    XI_CALL_AT(-28, (uintptr_t)(*arg1)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 1u, (uintptr_t)(&l_10));
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    l_28.f_0 = 0u;
    l_2c.f_0 = 0u;
    *out_edx = (uintptr_t)(*arg1);
    t2 = *arg1;
    t3 = XI_CALL_AT(-28, (uintptr_t)t2->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 4u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0)
    {
        goto L_10265faa;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    edi = t3;
    *out_edx = edx;
    XI_CALL_AT(-28, (uintptr_t)g_103294b4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t6 = (*out_edx);
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_edx = t6;
    return edi;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMsgThread_DefaultThreadProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) CMsgThread_DefaultThreadProc((struct o_1000d950_0 **)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
