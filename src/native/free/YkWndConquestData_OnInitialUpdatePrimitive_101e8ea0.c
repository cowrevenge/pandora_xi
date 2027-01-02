/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e8ea0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndConquestData_OnInitialUpdatePrimitive_101e8ea0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t YkWndConquestData_OnInitialUpdatePrimitive(struct o_101e8ea0_0 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint16_t *)(uintptr_t)(xi_my + (-12)))
#define l_a (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-10)))
#define l_6 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-6)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uint16_t l_c;
    struct o_102e5039_v51 l_a;
    struct o_102e5039_v51 l_6;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t **t1;
    struct o_10005a40_v6732 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t **t14;
    uintptr_t t15;
    uint32_t t16;
    struct o_1012bf60_v5 *t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_1005f2c0_v10 **t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_20.f_0 = 2u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (get_font_by_index(2u, &pnx_callee_eax), ((uint32_t **)pnx_callee_eax));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = (uintptr_t)t1;
        ecx = (uintptr_t)(&g_10381e40);
        edx = (uintptr_t)(&self->p_20);
    L_101e8ec1:;
        t4 = (*((uint32_t **)eax))[(int32_t)((uint32_t)((int16_t)(*((uint16_t *)ecx))))];
        *((uint32_t *)edx) = t4;
        if ((uintptr_t)(((uint16_t *)ecx) + (1)) < (uintptr_t)(&g_10381e4a))
        {
            ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
            edx = (uintptr_t)(((uint32_t *)edx) + (1));
            goto L_101e8ec1;
        }
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
    }
    l_20.f_0 = 4u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = (get_font_by_index(4u, &pnx_callee_eax), ((struct o_1005f2c0_v10 **)pnx_callee_eax));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0)
    {
        eax = (uintptr_t)t5;
        ecx = t6;
        edx = t7;
    }
    else
    {
        eax = (uintptr_t)t5;
        edx = t7;
        t8 = (*((struct o_1005f2c0_v10 **)eax))->f_17c;
        t9 = (uintptr_t)(*((struct o_1005f2c0_v10 **)eax));
        self->f_54 = t8;
        eax = t9;
        ecx = t8;
    }
    l_20.f_0 = 2u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = (get_font_by_index(2u, &pnx_callee_eax), ((struct o_10005a40_v6732 *)pnx_callee_eax));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 == 0)
    {
        eax = (uintptr_t)t10;
        ecx = t11;
        edx = t12;
    }
    else
    {
        eax = (uintptr_t)t10;
        ecx = 0x128u;
    L_101e8f07:;
        t13 = *(uint32_t *)(ecx + ((struct o_10005a40_v6732 *)eax)->f_0);
        *(uint32_t *)&(*(uint8_t *)((unsigned char *)self - 244 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5))) = t13;
        if (((int32_t)((uint32_t)ecx + 4u)) < 308)
        {
            ecx = (uint32_t)ecx + 4u;
            goto L_101e8f07;
        }
        ecx = (uint32_t)ecx + 4u;
        edx = t13;
    }
    l_20.f_0 = 4u;
    *out_eax = eax;
    *out_edx = edx;
    t14 = (get_font_by_index(4u, &pnx_callee_eax), ((uint32_t **)pnx_callee_eax));
    t15 = (*out_edx);
    if (t14 == 0)
    {
        eax = (uintptr_t)t14;
        edx = t15;
    }
    else
    {
        eax = (uintptr_t)t14;
        ecx = (uintptr_t)(&g_10381e4c);
        edx = (uintptr_t)(&self->p_40);
    L_101e8f35:;
        t16 = (*((uint32_t **)eax))[(int32_t)((uint32_t)((int16_t)(*((uint16_t *)ecx))))];
        *((uint32_t *)edx) = t16;
        if ((uintptr_t)(((uint16_t *)ecx) + (1)) < (uintptr_t)(&g_10381e56))
        {
            ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
            edx = (uintptr_t)(((uint32_t *)edx) + (1));
            goto L_101e8f35;
        }
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
    }
    t17 = self->f_8;
    self->f_19 = (uint8_t)0x80u;
    self->f_1a = (uint8_t)0xf8u;
    if (t17 != 0)
    {
        ecx = (uintptr_t)t17;
        l_c = (uint16_t)0u;
        l_20.f_0 = (uintptr_t)(&l_c);
        l_a.f_0_2 = (uint16_t)0u;
        *((uint16_t *)((unsigned char *)&l_a.f_0_4 + 2)) = (uint16_t)0u;
        l_6.f_0_2 = (uint16_t)0u;
        *out_edx = edx;
        (XI_AT(-36) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_1012bf60_v5 *)ecx), (*out_edi), (*out_esi), (uintptr_t)(&l_c), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        t18 = (*out_edx);
        t19 = l_a.f_0_4;
        self->f_1c = (uint16_t)((uint16_t)(l_6.f_0_4 - t19));
        eax = t19;
        edx = t18;
    }
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_6
#undef l_a
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestData_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndConquestData_OnInitialUpdatePrimitive((struct o_101e8ea0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
