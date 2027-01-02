/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10198d40 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_textcol3_fn_10198d40_10198d40.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "FsTextColorCategoryMenu_fn_101986f0_101986f0.h"
#include "menu_textcol3_fn_10199090_10199090.h"

uintptr_t menu_textcol3_fn_10198d40(struct o_10198d40_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    struct o_10198d40_v8 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    struct o_10198d40_v5 *t2;
    uint32_t t3;
    struct o_10198d40_v8 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = self->f_18;
    *out_eax = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (FsTextColorCategoryMenu_fn_101986f0(t1, &pnx_callee_eax), ((struct o_10198d40_v5 *)pnx_callee_eax));
    }
    t3 = (uint32_t)(*out_edx);
    t4 = self->f_8;
    self->f_1c = t2;
    if (t4 == 0)
    {
        edx = t3;
    }
    else
    {
        eax = (uintptr_t)t2;
        ecx = t4;
        *out_edx = (uintptr_t)(&self->p_40);
        (XI_AT(-12) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)ecx, reg_edi, reg_esi, (uintptr_t)(&self->p_40), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
        t5 = (*out_edx);
        edx = t5;
    }
    if (self->f_1c == 0)
    {
        eax = (uintptr_t)self->f_1c;
    }
    else
    {
        eax = (uintptr_t)self->f_1c;
        t6 = *(uintptr_t *)((unsigned char *)((struct o_10198d40_v5 *)eax) + XI_BY(0x8, 0xc) + ((int32_t)(self->f_20)) * XI_BY(16, 28));
        t7 = self->f_20;
        self->f_38_4 = t6;
        t8 = self->f_3a_1;
        t9 = self->f_39_1;
        self->f_3c = (uint8_t)((uint8_t)t8);
        self->f_3e = (uint8_t)self->f_38_1;
        self->f_3d = (uint8_t)((uint8_t)t9);
        *out_eax = (uintptr_t)(&self->f_3c);
        *out_edx = ((uint32_t)t6 & 0xffffff00u) | t9;
        {
            pnx_callee_eax = (*out_eax);
            t10 = (menu_textcol3_fn_10199090((struct o_10094190_v347 *)(&self->f_3c), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t11 = (uint32_t)(*out_edx);
        self->f_38_4 = t10;
        eax = t10;
        edx = t11;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_textcol3_fn_10198d40(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) menu_textcol3_fn_10198d40((struct o_10198d40_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
