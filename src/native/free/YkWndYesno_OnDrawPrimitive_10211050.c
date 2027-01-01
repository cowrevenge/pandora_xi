/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10211050 */
#define XI_TYPED
#include "YkWndYesno_OnDrawPrimitive_10211050.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

uintptr_t YkWndYesno_OnDrawPrimitive(struct o_10211050_0 *self, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10015cb0_v964 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10015cb0_v964 l_8;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_101a5af0_v595 *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_14.f_0 = (uintptr_t)(&l_8);
    t1 = self->f_8;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_10015cb0_v964 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    *out_edx = in_edx;
    (XI_AT(-24) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, reg_edi, reg_esi, (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
    t2 = (*out_edx);
    if (self->f_1c == 0)
    {
        eax = self->f_1c;
        edx = t2;
    }
    else
    {
        eax = self->f_1c;
        l_14.f_0 = 0x80808080u;
        l_18.f_0 = 0u;
        l_1c.f_0 = (uint32_t)eax;
        t3 = (((uint32_t)((int16_t)l_4)) - ((uint32_t)((int16_t)l_8.f_0_2))) - 8u;
        l_20.f_0 = t3;
        t4 = (uint32_t)((int16_t)(((struct o_10015cb0_v964 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 4u));
        l_24.f_0 = t4;
        t5 = (uint32_t)((int16_t)(l_8.f_0_4 + 4u));
        l_28.f_0 = t5;
        *out_eax = t5;
        *out_edx = l_8.f_0_4 + 4u;
        t6 = l_8.f_0_4;
        t7 = XI_CALL_AT(-16, (uintptr_t)c_10156c30, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)t5, (uintptr_t)t4, (uintptr_t)t3, (uintptr_t)((uint32_t)eax), (uintptr_t)0u, (uintptr_t)0x80808080u);
        t8 = (uint32_t)(*out_edx);
        eax = t7;
        edx = t8;
    }
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndYesno_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndYesno_OnDrawPrimitive((struct o_10211050_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
