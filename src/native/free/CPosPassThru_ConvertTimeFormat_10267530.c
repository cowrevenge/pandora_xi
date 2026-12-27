/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10267530 */
#define XI_TYPED
#include "CPosPassThru_ConvertTimeFormat_10267530.h"

/* not converted yet: CPosPassThru_GetPeerSeeking */
#ifdef XI_JUDGE32
#include "CPosPassThru_GetPeerSeeking_10267300.h"
#ifdef XI_STACK
#define CPosPassThru_GetPeerSeeking(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(CPosPassThru_GetPeerSeeking)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define CPosPassThru_GetPeerSeeking(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(CPosPassThru_GetPeerSeeking)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t CPosPassThru_GetPeerSeeking(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CPosPassThru_GetPeerSeeking(sp, ...) (CPosPassThru_GetPeerSeeking)(__VA_ARGS__)
#endif
uintptr_t CPosPassThru_ConvertTimeFormat(uint32_t arg4, uint32_t arg5, uintptr_t arg6, struct o_10267530_3 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uint32_t l_10;
    uintptr_t l_c;
    uint32_t l_8;
    uintptr_t l_4;
    uintptr_t a_4;
    a_4 = (uintptr_t)arg1;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    struct o_10267530_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    l_4 = (uintptr_t)(&a_4);
    *out_eax = (uintptr_t)(&a_4);
    *out_edx = in_edx;
    t1 = ((uint32_t)CPosPassThru_GetPeerSeeking(28, 0x0u, (uintptr_t)arg1, (uintptr_t)(&a_4), in_esi, in_edi, in_esi, (uintptr_t)(&a_4), out_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&a_4)));
    t2 = (uint32_t)(*out_edx);
    if (((int32_t)t1) < 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        l_4 = in_esi;
        l_8 = in_edi;
        l_c = arg6;
        l_10 = arg5;
        l_14 = arg4;
        l_18 = arg3;
        l_1c = arg2;
        l_20 = (uintptr_t)arg1;
        *out_eax = arg3;
        *out_edx = arg2;
        t3 = arg1->f_0;
        t4 = XI_CALL_AT(0, (uintptr_t)t3->f_34, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 7u, (uintptr_t)t3, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4, (uintptr_t)arg5, (uintptr_t)arg6);
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        l_c = (uintptr_t)arg1;
        *out_edx = t6;
        XI_CALL_AT(0, (uintptr_t)arg1->f_0->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t5, (uintptr_t)arg1);
        t7 = (uint32_t)(*out_edx);
        eax = t4;
        edx = t7;
    }
    *out_edx = edx;
    return eax;
    return eax;
}

#undef CPosPassThru_GetPeerSeeking
#undef a_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CPosPassThru_ConvertTimeFormat(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) CPosPassThru_ConvertTimeFormat((a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_10267530_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
