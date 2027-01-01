/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126620 */
#define XI_TYPED
#include "CTkObList_RemoveItem_10126620.h"
#include "CTkMenuMng_fn_10126580_10126580.h"

/* not converted yet: CTkObList_GetNext */
#ifdef XI_JUDGE32
#include "CTkObList_GetNext_10126520.h"
#define CTkObList_GetNext(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkObList_GetNext)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkObList_GetNext(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t CTkObList_RemoveItem(struct o_10010020_4 *self, uintptr_t arg1, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10010020_4 l_4;
#endif
    uint32_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_14.f_0 = (uintptr_t)(&l_4);
    l_4.f_0 = self->f_0;
    *out_eax = (uintptr_t)(&l_4);
    t1 = (uint32_t)self->f_0;
    t2 = ((uint32_t)CTkObList_GetNext((uintptr_t)(&l_4), in_edx, out_edx));
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        goto L_10126656;
    }
    eax = t2;
    edx = t3;
    edi = t1;
L_1012663e:;
    if (eax == arg1)
    {
        goto L_1012665f;
    }
    l_14.f_0 = (uintptr_t)(&l_4);
    *out_eax = eax;
    t4 = l_4.f_0;
    t5 = ((uint32_t)CTkObList_GetNext((uintptr_t)(&l_4), edx, out_edx));
    t6 = (*out_edx);
    if (t5 != 0u)
    {
        eax = t5;
        edx = t6;
        edi = t4;
        goto L_1012663e;
    }
L_10126656:;
    return 0u;
L_1012665f:;
    l_14.f_0 = edi;
    CTkMenuMng_fn_10126580((struct o_10126580_0 *)self, edi, out_edx);
    return arg1;
}

#undef CTkObList_GetNext
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkObList_RemoveItem(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkObList_RemoveItem((struct o_10010020_4 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
