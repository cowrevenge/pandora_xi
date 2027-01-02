/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154b30 */
#define XI_TYPED
#include "TargetMenuSubB_copy_first_text_bounded_10154b30.h"
#include "TargetMenuSubB_do_IsTypeOne_10258230.h"

uint32_t TargetMenuSubB_copy_first_text_bounded(struct o_10154b30_0 *self, uintptr_t arg4, struct o_10154b30_2 *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    struct o_100e3070_v95 **t1;
    uint32_t t2;
    struct o_100e3070_v95 **t3;
    uint32_t t4;
    uintptr_t t5;
    *(uint8_t *)((unsigned char *)arg1) = (uint8_t)0u;
    t1 = self->f_10;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        l_4.f_0 = in_ebx;
        reg_ecx = arg3;
        t2 = TargetMenuSubB_do_IsTypeOne(arg4, (struct o_101c6960_v8 *)t1, (struct o_10258230_2 *)arg1, arg2, arg3, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, &reg_ecx, out_edx);
    }
    if (t2 == 0u)
    {
        eax = t2;
    }
    else
    {
        eax = t2;
        *(uint8_t *)((unsigned char *)arg1 + ((int32_t)eax)) = (uint8_t)0x20u;
        eax = eax + 1u;
    }
    t3 = self->f_18;
    *out_edx = (uintptr_t)t3;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        l_4.f_0 = in_ebx;
        reg_ecx = arg3;
        t4 = TargetMenuSubB_do_IsTypeOne(arg4, (struct o_101c6960_v8 *)t3, (struct o_10258230_2 *)(((unsigned char *)arg1 + ((int32_t)eax))), (uint32_t)arg2 - eax, arg3, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, &reg_ecx, out_edx);
    }
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubB_copy_first_text_bounded(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a9) TargetMenuSubB_copy_first_text_bounded((struct o_10154b30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10154b30_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10)))
