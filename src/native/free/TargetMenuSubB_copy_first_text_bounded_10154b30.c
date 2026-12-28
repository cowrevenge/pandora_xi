/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154b30 */
#define XI_TYPED
#include "TargetMenuSubB_copy_first_text_bounded_10154b30.h"

/* not converted yet: TargetMenuSubB_do_IsTypeOne */
#ifdef XI_JUDGE32
#include "TargetMenuSubB_do_IsTypeOne_10258230.h"
#ifdef XI_STACK
#define TargetMenuSubB_do_IsTypeOne(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12) ((uintptr_t)(uint32_t)(TargetMenuSubB_do_IsTypeOne)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define TargetMenuSubB_do_IsTypeOne(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12) ((uintptr_t)(uint32_t)(TargetMenuSubB_do_IsTypeOne)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t TargetMenuSubB_do_IsTypeOne(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define TargetMenuSubB_do_IsTypeOne(sp, ...) (TargetMenuSubB_do_IsTypeOne)(__VA_ARGS__)
#endif
uint32_t TargetMenuSubB_copy_first_text_bounded(struct o_10154b30_0 *self, uintptr_t arg4, uint8_t *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax = 0u;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    arg1[0] = (uint8_t)0u;
    t1 = self->f_10;
    t2 = ((uint32_t)TargetMenuSubB_do_IsTypeOne(-40, arg3, (uintptr_t)arg1, arg2, arg3, arg4, 0u, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_ecx, out_edx));
    if (t2 == 0u)
    {
        eax = t2;
    }
    else
    {
        eax = t2;
        arg1[(int32_t)eax] = (uint8_t)0x20u;
        eax = eax + 1u;
    }
    t3 = self->f_18;
    *out_edx = t3;
    t4 = ((uint32_t)TargetMenuSubB_do_IsTypeOne(-40, arg3, (uintptr_t)(&arg1[(int32_t)eax]), (uint32_t)arg2 - eax, arg3, arg4, 0u, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_ecx, out_edx));
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return eax;
}

#undef TargetMenuSubB_do_IsTypeOne

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubB_copy_first_text_bounded(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a9) TargetMenuSubB_copy_first_text_bounded((struct o_10154b30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10)))
