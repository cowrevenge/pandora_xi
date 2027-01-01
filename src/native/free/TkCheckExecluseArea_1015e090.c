/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015e090 */
#define XI_TYPED
#include "TkCheckExecluseArea_1015e090.h"
#include "CTkObList_GetHeadPosition_10126500.h"

/* not converted yet: CTkObList_GetNext */
#ifdef XI_JUDGE32
#include "CTkObList_GetNext_10126520.h"
#define CTkObList_GetNext(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkObList_GetNext)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkObList_GetNext(uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t TkCheckExecluseArea(struct o_1015e090_0 *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    uint32_t l_18;
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_38), out_eax), (uint32_t)(*out_eax));
    t2 = (*out_edx);
    l_4.f_0 = t1;
    if (t1 == 0)
    {
        edx = t2;
        loc_4 = t1;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_1015e0d3;
    }
    edx = t2;
    loc_4 = t1;
    loc_8 = in_ebx;
    loc_c = in_esi;
    loc_10 = in_edi;
L_1015e0aa:;
    l_14.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    t3 = ((uint32_t)CTkObList_GetNext((uintptr_t)(&l_4), edx, out_edx));
    t4 = (*out_edx);
    l_14.f_0 = 0x10u;
    l_18 = (uint32_t)(t3 + 4u);
    l_1c.f_0 = arg1;
    *out_edx = t4;
    t5 = XI_CALL_AT(-16, (uintptr_t)c_10312980, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)((uint32_t)((uint32_t)(t3 + 4u))), (uintptr_t)0x10u, (uintptr_t)l_10.f_0, (uintptr_t)l_c.f_0);
    t6 = (*out_edx);
    if (t5 == 0)
    {
        edx = t6;
        esi = t3;
        goto L_1015e0dc;
    }
    edx = t6;
    if (l_4.f_0 != 0)
    {
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        goto L_1015e0aa;
    }
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
L_1015e0d3:;
    *out_ebx = loc_8;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_edx = edx;
    return 0u;
L_1015e0dc:;
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_edx = edx;
    return esi;
    return 0u;
}

#undef CTkObList_GetNext
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TkCheckExecluseArea(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a6) TkCheckExecluseArea((struct o_1015e090_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
