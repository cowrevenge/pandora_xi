/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10118b60 */
#define XI_TYPED
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkObList_GetHeadPosition_10126500.h"

/* not converted yet: CTkDrawCtrlButton_SetMenuCtrlID */
#ifdef XI_JUDGE32
#include "CTkDrawCtrlButton_SetMenuCtrlID_10119970.h"
#define CTkDrawCtrlButton_SetMenuCtrlID(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(CTkDrawCtrlButton_SetMenuCtrlID)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t CTkDrawCtrlButton_SetMenuCtrlID(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: CTkObList_GetNext */
#ifdef XI_JUDGE32
#include "CTkObList_GetNext_10126520.h"
#define CTkObList_GetNext(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkObList_GetNext)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkObList_GetNext(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t CTkMenuCtrlData_SetButtonStatus(struct o_101181d0_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_4 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_14), out_eax), (*out_eax));
    t2 = (*out_edx);
    l_4 = t1;
    if (t1 == 0)
    {
        eax = t1;
        loc_4 = t1;
        goto L_10118bad;
    }
    edx = t2;
    loc_4 = t1;
L_10118b79:;
    l_10.f_0 = (uintptr_t)(&l_4);
    t3 = CTkObList_GetNext((uintptr_t)(&l_4), edx, out_edx);
    t4 = (*out_edx);
    if (((struct o_10118b60_t3 *)t3)->f_0 != 1u)
    {
        edx = t4;
        goto L_10118b93;
    }
    eax = t3;
    edx = t4;
    if ((uint32_t)((int16_t)((struct o_10118b60_t3 *)eax)->f_3a) == arg2)
    {
        goto L_10118ba1;
    }
L_10118b93:;
    if (l_4 != 0)
    {
        goto L_10118b79;
    }
    eax = l_4;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return eax;
L_10118ba1:;
    l_10.f_0 = arg1;
    *out_eax = eax;
    t5 = CTkDrawCtrlButton_SetMenuCtrlID((uintptr_t)((struct o_10118260_v579 *)(*out_ecx)), arg1, edx, out_edx);
    eax = t5;
L_10118bad:;
    return eax;
}

#undef CTkDrawCtrlButton_SetMenuCtrlID
#undef CTkObList_GetNext
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_SetButtonStatus(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
