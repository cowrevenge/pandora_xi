/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10118ad0 */
#define XI_TYPED
#include "FsLanguageConfigEngMenu_do_GetHeadPosition_10118ad0.h"
#include "CTkObList_GetHeadPosition_10126500.h"

/* not converted yet: CTkObList_GetNext */
#ifdef XI_JUDGE32
#include "CTkObList_GetNext_10126520.h"
#define CTkObList_GetNext(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkObList_GetNext)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkObList_GetNext(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t FsLanguageConfigEngMenu_do_GetHeadPosition(struct o_10118ad0_0 *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    struct o_10118ad0_t3 *eax;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10118ad0_t3 *t3;
    uintptr_t t4;
    l_4 = (uintptr_t)self;
    l_8 = in_esi;
    l_c = in_edi;
    *out_edx = in_edx;
    t1 = (CTkObList_GetHeadPosition((uint32_t *)(&self->p_14), out_eax), (*out_eax));
    t2 = (*out_edx);
    l_4 = t1;
    if (t1 == 0)
    {
        loc_4 = t1;
        goto L_10118b0a;
    }
    edx = t2;
    loc_4 = t1;
L_10118aea:;
    l_10 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    t3 = ((struct o_10118ad0_t3 *)CTkObList_GetNext((uintptr_t)(&l_4), edx, out_edx));
    t4 = (*out_edx);
    if (t3->f_0 != 1u)
    {
        edx = t4;
        goto L_10118b02;
    }
    eax = t3;
    edx = t4;
    if (eax->f_3a == ((uint16_t)arg1))
    {
        goto L_10118b12;
    }
L_10118b02:;
    if (l_4 != 0)
    {
        goto L_10118aea;
    }
L_10118b0a:;
    return 0u;
L_10118b12:;
    *out_esi = l_8;
    *out_edi = l_c;
    return eax->f_4;
    return (uintptr_t)(eax);
}

#undef CTkObList_GetNext
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsLanguageConfigEngMenu_do_GetHeadPosition(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) FsLanguageConfigEngMenu_do_GetHeadPosition((struct o_10118ad0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
