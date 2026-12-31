/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029a2a0 */
#define XI_TYPED
#include "SqinSkin_do_Create_1029a2a0.h"

/* not converted yet: SqdfShape_Create */
#ifdef XI_JUDGE32
#include "SqdfShape_Create_102aeeb0.h"
#ifdef XI_STACK
#define SqdfShape_Create(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) ((uintptr_t)(uint32_t)(SqdfShape_Create)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define SqdfShape_Create(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) ((uintptr_t)(uint32_t)(SqdfShape_Create)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t SqdfShape_Create(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define SqdfShape_Create(sp, ...) (SqdfShape_Create)(__VA_ARGS__)
#endif
uint32_t SqinSkin_do_Create(uintptr_t arg4, uint32_t arg5, uint32_t arg6, uintptr_t arg7, uint32_t arg8, struct o_1029a2a0_5 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax = in_eax;
    uintptr_t edx = in_edx;
    struct o_1029a2a0_v13 *t1;
    struct o_1029a2a0_v23 *t2;
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (arg3 == 0)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
            t1 = ((struct o_1029a2a0_v13 *)SqdfShape_Create(-12, (uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, 0u, edx, 0u, out_ecx, out_edx));
            arg1->f_24 = (struct o_1029a2a0_v23 *)t1;
            t1->f_14 = arg7;
            arg1->f_24->f_28 = arg2;
            arg1->f_24->f_18 = arg3;
            arg1->f_24->f_20 = arg4;
            t2 = arg1->f_24;
            t2->f_34 = (uint32_t)(arg8 & 0xffffffedu);
            arg1->f_28 = arg5;
            arg1->f_2c = arg6;
            eax = arg5;
            edx = (uintptr_t)t2;
        }
    }
    *out_edx = edx;
    return eax;
}

#undef SqdfShape_Create

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqinSkin_do_Create(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a10) SqinSkin_do_Create((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_1029a2a0_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
