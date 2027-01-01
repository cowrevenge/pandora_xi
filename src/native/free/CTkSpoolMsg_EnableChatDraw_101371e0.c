/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101371e0 */
#define XI_TYPED
#include "CTkSpoolMsg_EnableChatDraw_101371e0.h"
#include "CTkObList_GetHeadPosition_10126500.h"

/* not converted yet: CTkObList_GetNext */
#ifdef XI_JUDGE32
#include "CTkObList_GetNext_10126520.h"
#define CTkObList_GetNext(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkObList_GetNext)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkObList_GetNext(uintptr_t, uintptr_t, uintptr_t *);
#endif
void CTkSpoolMsg_EnableChatDraw(struct o_101371e0_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    struct o_101371e0_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_14), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t2 = (*out_edx);
    l_4.f_0 = t1;
    if (t1 == 0)
    {
        edx = t2;
        loc_4 = (uint32_t)t1;
        goto L_1013724b;
    }
    eax = t1;
    edx = t2;
    loc_4 = (uint32_t)t1;
L_101371f8:;
    l_14.f_0 = (uintptr_t)(&l_4);
    t3 = ((struct o_101371e0_t3 *)CTkObList_GetNext((uintptr_t)(&l_4), edx, out_edx));
    t4 = (*out_edx);
    if (t3->f_14a != 0u)
    {
        edx = t4;
        goto L_10137243;
    }
    edi = eax;
    eax = (uintptr_t)t3;
    if (((int32_t)((struct o_101371e0_t3 *)eax)->f_110) > ((int32_t)arg1))
    {
        edx = ((struct o_101371e0_t3 *)eax)->f_110;
        goto L_1013724b;
    }
    edx = ((struct o_101371e0_t3 *)eax)->f_110;
    self->f_6c = (uint16_t)8u;
    self->f_68 = edi;
    ((struct o_101371e0_t3 *)eax)->f_14a = (uint16_t)1u;
    self->f_4e = (uint16_t)((uint16_t)(self->f_4e + 1u));
    if (((int16_t)self->f_4e) > 4)
    {
        self->f_4e = (uint16_t)4u;
    }
L_10137243:;
    if (l_4.f_0 != 0)
    {
        eax = l_4.f_0;
        goto L_101371f8;
    }
L_1013724b:;
    t5 = (uint32_t)((int16_t)self->f_4e);
    t6 = self->f_4e;
    self->f_5c = t5;
    if (((int16_t)t6) > 4)
    {
        self->f_5c = 4u;
    }
    *out_edx = edx;
    t7 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_14), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t8 = (*out_edx);
    self->f_58 = t7;
    *out_edx = t8;
    return;
}

#undef CTkObList_GetNext
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkSpoolMsg_EnableChatDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) CTkSpoolMsg_EnableChatDraw((struct o_101371e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
