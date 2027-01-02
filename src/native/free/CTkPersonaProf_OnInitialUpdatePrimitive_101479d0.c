/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101479d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPersonaProf_OnInitialUpdatePrimitive_101479d0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t CTkPersonaProf_OnInitialUpdatePrimitive(struct o_101479d0_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_10005a40_v6732 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    struct o_n22238 **t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (get_font_by_index(2u, &pnx_callee_eax), ((struct o_10005a40_v6732 *)pnx_callee_eax));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = (uintptr_t)t1;
        ecx = 0x128u;
    L_101479e6:;
        t4 = *(uint32_t *)(ecx + ((struct o_10005a40_v6732 *)eax)->f_0);
        *(uint32_t *)&(*(uint8_t *)((unsigned char *)self - 232 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5))) = t4;
        if (((int32_t)((uint32_t)ecx + 4u)) < 308)
        {
            ecx = (uint32_t)ecx + 4u;
            goto L_101479e6;
        }
        ecx = 0x8c4u;
    L_10147a03:;
        t5 = *(uint32_t *)(ecx + ((struct o_10005a40_v6732 *)eax)->f_0);
        *(uint32_t *)&(*(uint8_t *)((unsigned char *)self - 2160 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5))) = t5;
        if (((int32_t)((uint32_t)ecx + 4u)) < 2256)
        {
            ecx = (uint32_t)ecx + 4u;
            goto L_10147a03;
        }
        ecx = (uint32_t)ecx + 4u;
        edx = t5;
    }
    t6 = (get_font_by_index(4u, &pnx_callee_eax), ((struct o_n22238 **)pnx_callee_eax));
    if (t6 == 0)
    {
        eax = (uintptr_t)t6;
    }
    else
    {
        eax = (uintptr_t)t6;
        t7 = (*((struct o_n22238 **)eax))->f_19c;
        self->a_0[0].f_4c_4 = t7;
        t8 = (*((struct o_n22238 **)eax))->f_188;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x50, 0xa0)) = t8;
        t9 = (*((struct o_n22238 **)eax))->f_124;
        self->a_0[0].f_20_4 = t9;
        t10 = (*((struct o_n22238 **)eax))->f_12c;
        self->a_0[0].f_24_4 = t10;
        t11 = (*((struct o_n22238 **)eax))->f_128;
        self->a_0[0].f_28_4 = t11;
        t12 = (*((struct o_n22238 **)eax))->f_1a0;
        self->a_0[0].f_2c_4 = t12;
        t13 = (*((struct o_n22238 **)eax))->f_1c8;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60)) = t13;
        t14 = (*((struct o_n22238 **)eax))->f_1cc;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x34, 0x68)) = t14;
        t15 = (*((struct o_n22238 **)eax))->f_1d0;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70)) = t15;
        t16 = (*((struct o_n22238 **)eax))->f_21c;
        t17 = (uintptr_t)(*((struct o_n22238 **)eax));
        self->a_0[0].f_3c_4 = t16;
        eax = t17;
    }
    *out_edx = (uintptr_t)(&self->a_0[0].f_14_4);
    t18 = (XI_AT(-12) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)(*(struct o_1014c340_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10))), reg_edi, reg_esi, (uintptr_t)(&self->a_0[0].f_14_4), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t19 = (*out_edx);
    self->a_0[0].f_1c_1 = (uint8_t)0u;
    *out_edx = t19;
    return t18;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaProf_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkPersonaProf_OnInitialUpdatePrimitive((struct o_101479d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
