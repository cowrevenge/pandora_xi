/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4e70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsTextBuffer_deleteNextChar_101b4e70.h"
#include "fn_10314a10_10314a10.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

uint32_t FsTextBuffer_deleteNextChar(struct o_101b4e70_0 *self, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (((int32_t)self->f_1c8) < ((int32_t)self->f_1c4))
    {
        eax = self->f_1c4;
        edx = self->f_1c8;
        if (((int32_t)((uint32_t)eax - (uint32_t)edx)) < 2)
        {
            goto L_101b4ee7;
        }
        eax = (uint32_t)eax - (uint32_t)edx;
        if ((*(uint8_t *)((unsigned char *)self + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5))) != 0x85u)
        {
            ecx = (uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)));
            goto L_101b4ea6;
        }
        ecx = (uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)));
        if (((struct o_100769f0_0 *)ecx)->f_1 != 0x65u)
        {
            goto L_101b4ea6;
        }
        loc_c = (uint32_t)eax - 2u;
    L_101b4ecf:;
        {
            l_8.f_0 = in_esi;
            l_4.f_0 = in_ebx;
            fn_10314a10(0u, ecx, (uint32_t)ecx + 2u, loc_c, 0u, (*out_eax), reg_ecx, (struct o_10023290_v4 *)reg_edi, (struct o_10023290_v4 *)reg_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &reg_edx, &pnx_callee_esi);
        }
        eax = (uint32_t)self->f_1c4 - 2u;
    L_101b4f0e:;
        self->f_1c4 = eax;
        *(uint8_t *)((unsigned char *)self + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)) = (uint8_t)0u;
    }
    return 0u;
L_101b4ea6:;
    if (((int32_t)eax) < 2)
    {
        goto L_101b4ee7;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (menu_cnqframe_fn_1011c900((uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5))), &pnx_callee_eax, &reg_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
    }
    if (((uint8_t)t1) != 0u)
    {
        goto L_101b4ee7;
    }
    t2 = ((uint32_t)self->f_1c4 - (uint32_t)self->f_1c8) - 2u;
    ecx = (uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)self->f_1c8)) * XI_BY(1, 5)));
    edx = t2;
    loc_c = t2;
    goto L_101b4ecf;
L_101b4ee7:;
    t3 = ((uint32_t)self->f_1c4 - (uint32_t)self->f_1c8) - 1u;
    t4 = (uintptr_t)(((unsigned char *)self + 1 + ((int32_t)((uint32_t)self->f_1c8))));
    t5 = (uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)self->f_1c8)) * XI_BY(1, 5)));
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        fn_10314a10(0u, t5, t4, t3, 0u, (*out_eax), reg_ecx, (struct o_10023290_v4 *)reg_edi, (struct o_10023290_v4 *)reg_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &reg_edx, &pnx_callee_esi);
    }
    eax = (uint32_t)self->f_1c4 - 1u;
    goto L_101b4f0e;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextBuffer_deleteNextChar(a0, a1, a2, a3, a4) (XI_SP(a3) FsTextBuffer_deleteNextChar((struct o_101b4e70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
