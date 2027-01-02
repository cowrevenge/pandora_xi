/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e5130 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndClinkName_DisableEdit_101e5130.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

void YkWndClinkName_DisableEdit(struct o_101e5130_0 *self, uint32_t arg1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t of;
    uint32_t sf;
    uintptr_t t1;
    struct o_10076ff0_v2252 *t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_100057d0_v234 *t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_101443a0_v2 *t8;
    uint32_t zf;
    if (self->f_14 == 1u)
    {
        eax = self->f_14;
        t1 = (uintptr_t)self->f_2c;
        t2 = ((struct o_10076ff0_v2252 *)(XI_AT(-12) XiTextInputContext_getString((struct o_101c5e50_0 *)t1, 0u, 0u, eax, (*out_edx), &pnx_callee_eax, out_edx)));
        t3 = (*out_ecx);
        eax = (uintptr_t)t2;
        ecx = t3;
        edx = (uintptr_t)(&self->p_34);
    L_101e5160:;
        t4 = *((uint8_t *)eax);
        *((uint8_t *)edx) = (uint8_t)((uint8_t)t4);
        if (((uint8_t)t4) != 0u)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            ecx = ((uint32_t)ecx & 0xffffff00u) | t4;
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            goto L_101e5160;
        }
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        if (self->f_2c != 0)
        {
            ecx = (uintptr_t)self->f_2c;
            *out_eax = eax;
            *out_edx = (uintptr_t)((struct o_100057d0_t3 *)ecx)->f_0;
            t5 = ((struct o_100057d0_t3 *)ecx)->f_0;
            t6 = XI_CALL_AT(-4, (uintptr_t)t5->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100057d0_t3 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
            t7 = (*out_edx);
            self->f_2c = 0;
            eax = t6;
            edx = t7;
        }
        ((XI_AT(-12) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, 0, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    else
    {
        eax = self->f_14;
        zf = self->f_14 == 1u;
        sf = ((int32_t)((uint32_t)self->f_14 - 1u)) < 0;
        of = (((uint32_t)self->f_14 ^ 1u) & ((uint32_t)self->f_14 ^ ((uint32_t)self->f_14 - 1u))) >> 0x1fu;
        if (!(zf || (sf != of)))
        {
            if (((int32_t)eax) <= 4)
            {
                if (((uint8_t)arg1) == 0u)
                {
                    *(uint8_t *)((unsigned char *)self + XI_BY(0x2e, 0x36) + ((int32_t)((uint32_t)eax))) = (uint8_t)self->f_33;
                }
            }
        }
    }
    t8 = self->f_8;
    self->f_14 = 0u;
    if (t8 != 0)
    {
        eax = (uintptr_t)t8;
        ((struct o_101443a0_v2 *)eax)->f_61 = (uint8_t)1u;
        self->f_8->f_62 = (uint8_t)1u;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkName_DisableEdit(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YkWndClinkName_DisableEdit((struct o_101e5130_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
