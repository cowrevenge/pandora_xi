/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1f40 */
#define XI_TYPED
#include "YkWndCombine_send_or_beep_step_gcItemIndex_101e1f40.h"

/* not converted yet: CTkInspect_fn_100eb490 */
#ifdef XI_JUDGE32
#include "CTkInspect_fn_100eb490_100eb490.h"
#define CTkInspect_fn_100eb490(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkInspect_fn_100eb490)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkInspect_fn_100eb490(uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t YkWndCombine_send_or_beep_step_gcItemIndex(uintptr_t self, uintptr_t in_eax, uint32_t in_esi, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    if (((struct o_101e1f40_0 *)self)->f_0 != 0u)
    {
        esi = (in_esi & 0xffff0000u) | ((struct o_101e1f40_0 *)self)->f_c;
        loc_8 = (l_8 & 0xffffff00u) | ((struct o_101e1f40_0 *)self)->f_0;
        goto L_101e1f61;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_101e1f40_0 *)self)->f_0;
    return (uint32_t)eax;
L_101e1f61:;
    *out_ecx = self;
    t1 = CTkInspect_fn_100eb490(0u, loc_8, &pnx_callee_edx);
    t2 = (*out_ecx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        goto L_101e1f80;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_101e1f80:;
    if (((struct o_101e1f40_t3 *)eax)->f_8 == 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_101e1f40_t3 *)eax)->f_8;
        goto L_101e1f93;
    }
    return (uint32_t)eax & 0xffffff00u;
L_101e1f93:;
    if (((uint16_t)((uint32_t)esi)) != 0u)
    {
        goto L_101e1fa4;
    }
    return (uint32_t)eax & 0xffffff00u;
L_101e1fa4:;
    if (((struct o_101e1f40_t3 *)eax)->f_0 == ((uint16_t)((uint32_t)esi)))
    {
        goto L_101e1fb5;
    }
    return (uint32_t)eax & 0xffffff00u;
L_101e1fb5:;
    if (((struct o_101e1f40_t3 *)eax)->f_4 >= 1u)
    {
        goto L_101e1fc7;
    }
L_101e1fbb:;
    return (uint32_t)eax & 0xffffff00u;
L_101e1fc7:;
    ebx = self + 0xeu;
    esi = self + 0x22u;
    edi = self;
    loc_4 = l_4;
L_101e1fd4:;
    if (((uint8_t *)esi)[-33] == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t *)esi)[-33];
        goto L_101e2029;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | (*((uint8_t *)esi));
    edi = ((uint32_t)edi & 0xffff0000u) | (*((uint16_t *)ebx));
    loc_8 = ((uint32_t)loc_8 & 0xffffff00u) | ((uint8_t *)esi)[-33];
    loc_4 = (loc_4 & 0xffffff00u) | (*((uint8_t *)esi));
    *out_ecx = (uint32_t)ecx;
    t3 = CTkInspect_fn_100eb490(0u, loc_8, &pnx_callee_edx);
    t4 = (uint32_t)(*out_ecx);
    if (t3 == 0)
    {
        eax = t3;
        goto L_101e1fbb;
    }
    eax = t3;
    ecx = t4;
    if (((struct o_101e1f40_t3 *)eax)->f_8 != 0u)
    {
        goto L_101e1fbb;
    }
    if (((uint16_t)edi) == 0u)
    {
        goto L_101e1fbb;
    }
    if (((struct o_101e1f40_t3 *)eax)->f_0 != ((uint16_t)edi))
    {
        goto L_101e1fbb;
    }
    if (((struct o_101e1f40_t3 *)eax)->f_4 < ((uint8_t)loc_4))
    {
        goto L_101e1fbb;
    }
    ecx = (uint8_t)loc_4;
    if (((int32_t)((uint32_t)(((uint32_t)((uintptr_t)((uint8_t *)esi) - self)) - 0x21u))) < 10)
    {
        ebx = (uintptr_t)(((uint16_t *)ebx) + (1));
        esi = (uintptr_t)(((uint8_t *)esi) + (1));
        goto L_101e1fd4;
    }
L_101e2029:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef CTkInspect_fn_100eb490
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_send_or_beep_step_gcItemIndex(a0, a1, a2, a3, a4) (XI_SP(a3) YkWndCombine_send_or_beep_step_gcItemIndex((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
