/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011abf0 */
#define XI_TYPED
#include "CTkMenuCtrlData_GetTargetButtonPoint_1011abf0.h"
#include "CTkObList_GetHeadPosition_10126500.h"

/* not converted yet: CTkObList_GetNext */
#ifdef XI_JUDGE32
#include "CTkObList_GetNext_10126520.h"
#define CTkObList_GetNext(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkObList_GetNext)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkObList_GetNext(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t CTkMenuCtrlData_GetTargetButtonPoint(struct o_1011abf0_0 *self, struct o_10112550_0 *arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    struct o_1011abf0_v15 *ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1011abf0_v15 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    l_4 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = self->f_4c;
    t2 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_14), &pnx_callee_eax), pnx_callee_eax);
    t3 = (*out_edx);
    l_4 = t2;
    if (t2 == 0)
    {
        eax = t2;
        loc_4 = t2;
        goto L_1011ac2b;
    }
    edx = t3;
    edi = ((uint32_t)in_edi & 0xffff0000u) | t1;
    loc_4 = t2;
L_1011ac09:;
    l_10.f_0 = (uintptr_t)(&l_4);
    t4 = ((struct o_1011abf0_v15 *)CTkObList_GetNext((uintptr_t)(&l_4), edx, out_edx));
    t5 = (*out_edx);
    if (t4->f_0 != 1u)
    {
        edx = t5;
        goto L_1011ac23;
    }
    ecx = t4;
    edx = t5;
    if (ecx->f_3a == ((uint16_t)edi))
    {
        goto L_1011ac33;
    }
L_1011ac23:;
    if (l_4 != 0)
    {
        goto L_1011ac09;
    }
    eax = l_4;
L_1011ac2b:;
    return (uint32_t)eax & 0xffffff00u;
L_1011ac33:;
    t6 = ((uint32_t)((int16_t)ecx->f_2a)) + ((uint32_t)(((int32_t)(((uint32_t)((int16_t)ecx->f_2e)) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)ecx->f_2e))) >> 0x1fu)))) >> 1u));
    t7 = l_c.f_0;
    arg1->f_0 = t6;
    t8 = ((uint32_t)((int16_t)ecx->f_2c)) + ((uint32_t)(((int32_t)(((uint32_t)((int16_t)ecx->f_30)) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)ecx->f_30))) >> 0x1fu)))) >> 1u));
    arg1->f_4 = t8;
    *out_esi = l_8.f_0;
    *out_edi = t7;
    return ((uint32_t)t8 & 0xffffff00u) | 1u;
    return eax;
}

#undef CTkObList_GetNext
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_GetTargetButtonPoint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkMenuCtrlData_GetTargetButtonPoint((struct o_1011abf0_0 *)(uintptr_t)(a0), (struct o_10112550_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
