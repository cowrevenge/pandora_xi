/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101af750 */
#define XI_TYPED
#include "FsSkb_pasteShapes_101af750.h"
#include "FsSkb_FsSkb_paste_shape_item_101af6f0.h"

/* not converted yet: FsSkb_FsSkb_pasteShapes_inner_step */
#ifdef XI_JUDGE32
#include "FsSkb_FsSkb_pasteShapes_inner_step_101aec30.h"
#define FsSkb_FsSkb_pasteShapes_inner_step(a0) ((uintptr_t)(uint32_t)(FsSkb_FsSkb_pasteShapes_inner_step)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t FsSkb_FsSkb_pasteShapes_inner_step(uintptr_t);
#endif
void FsSkb_pasteShapes(struct o_101af750_0 *self, uint32_t arg2, uintptr_t arg_0x4, uintptr_t arg_0xc, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t loc_14;
    uintptr_t loc_4;
    struct o_10001520_v178 *t1;
    uint32_t *t10;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((int32_t)((uint32_t)arg_0x4)) >= ((int32_t)arg2))
    {
        loc_4 = (uintptr_t)self;
    }
    else
    {
        eax = ((uint32_t)self->f_8 & 0xffff0000u) | ((struct o_10118980_0 *)self->f_8)->f_4c;
        edi = (uint32_t)arg_0x4;
        t1 = ((struct o_10001520_v178 *)arg_0xc);
        arg_0x4 = (uintptr_t)t1;
        ebx = 0u;
        loc_4 = (uint32_t)((int16_t)((uint32_t)eax));
    L_101af77a:;
        t2 = *((uint32_t *)arg_0x4);
        t3 = (*self->f_18)[(int32_t)t2];
        t4 = (uintptr_t)(*self->f_18);
        arg_0xc = t3;
        t5 = ((uint32_t)FsSkb_FsSkb_pasteShapes_inner_step(t2));
        if (((uint8_t)t5) == 0u)
        {
            ecx = (uint32_t)loc_4;
            eax = ebx + (uint32_t)self->f_30;
            loc_14 = 0x80808080u;
        }
        else
        {
            ecx = (uint32_t)loc_4;
            eax = ebx + (uint32_t)self->f_30;
            loc_14 = 0x40402810u;
        }
        t6 = (ecx & 0xffffff00u) | (ecx == edi);
        t7 = arg_0xc;
        t8 = (t6 & 0xffff0000u) | ((struct o_100224d0_v747 *)eax)->f_2;
        t9 = ((uint32_t)t7 & 0xffff0000u) | ((struct o_100224d0_v747 *)eax)->f_0;
        (XI_AT(-40) FsSkb_FsSkb_paste_shape_item(t6, loc_14, t9, t8, t7, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, (uintptr_t)((struct o_100224d0_v747 *)eax)));
        t10 = ((uint32_t *)arg_0x4) + (1);
        arg_0x4 = (uintptr_t)t10;
        if (((int32_t)(edi + 1u)) < ((int32_t)arg2))
        {
            ebx = ebx + 8u;
            edi = edi + 1u;
            goto L_101af77a;
        }
    }
    return;
}

#undef FsSkb_FsSkb_pasteShapes_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb_pasteShapes(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) FsSkb_pasteShapes((struct o_101af750_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
