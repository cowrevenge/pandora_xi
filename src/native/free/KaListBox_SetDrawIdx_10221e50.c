/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221e50 */
#define XI_TYPED
#include "KaListBox_SetDrawIdx_10221e50.h"
#include "KaListBox_KaListBox_SetCursorIndex_10221e10.h"

/* not converted yet: KaListBox_KaListBox_SetDrawIdx_inner_step */
#ifdef XI_JUDGE32
#include "KaListBox_KaListBox_SetDrawIdx_inner_step_10221dc0.h"
#define KaListBox_KaListBox_SetDrawIdx_inner_step(a0, a1, a2) ((uintptr_t)(uint32_t)(KaListBox_KaListBox_SetDrawIdx_inner_step)((struct KaListBox *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t KaListBox_KaListBox_SetDrawIdx_inner_step(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t KaListBox_SetDrawIdx(struct o_10221e50_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_3c == 0)
    {
        eax = self->f_3c;
        edx = in_edx;
        goto L_10221ec6;
    }
    if (((int32_t)self->f_38) >= ((int32_t)self->f_30))
    {
        eax = self->f_30;
        goto L_10221e85;
    }
    eax = self->f_30;
    ecx = self->f_38;
    if (((int32_t)((uint32_t)ecx + (uint32_t)self->f_48)) > ((int32_t)eax))
    {
        edx = (uint32_t)ecx + (uint32_t)self->f_48;
        goto L_10221e96;
    }
    edx = (uint32_t)ecx + (uint32_t)self->f_48;
    t1 = (uint32_t)eax + self->f_58;
    *out_edx = (uint32_t)edx;
    t2 = KaListBox_KaListBox_SetDrawIdx_inner_step((uintptr_t)self, t1, out_edx);
    t3 = (*out_edx);
    KaListBox_KaListBox_SetCursorIndex((struct o_10221e10_0 *)self, t2, out_edx);
    eax = self->f_38;
L_10221e85:;
    t4 = xi_divs((uint32_t)eax, self->f_58);
    t5 = xi_mods((uint32_t)eax, self->f_58);
    t6 = t4 * self->f_58;
    *out_edx = t5;
    KaListBox_KaListBox_SetCursorIndex((struct o_10221e10_0 *)self, t6, out_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    ecx = t7;
    edx = t8;
L_10221e96:;
    if (self->f_8 == 0)
    {
        eax = self->f_8;
        goto L_10221ec6;
    }
    eax = self->f_8;
    if (self->f_5e == 0u)
    {
        eax = (uintptr_t)((struct o_10221c30_v0 *)eax)->f_88;
        goto L_10221eb8;
    }
    eax = (uintptr_t)((struct o_10221c30_v0 *)eax)->f_88;
    t9 = self->f_38;
    ((struct o_10221e50_v24 *)eax)->f_14 = t9;
    t10 = self->f_40;
    ((struct o_10221e50_v24 *)eax)->f_10 = t10;
    *out_edx = t9;
    return (uintptr_t)((struct o_10221e50_v24 *)eax);
L_10221eb8:;
    ((struct o_10221e50_v24 *)eax)->f_14 = 0u;
    ((struct o_10221e50_v24 *)eax)->f_10 = 1u;
L_10221ec6:;
    *out_edx = edx;
    return eax;
}

#undef KaListBox_KaListBox_SetDrawIdx_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_SetDrawIdx(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)KaListBox_SetDrawIdx((struct o_10221e50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
