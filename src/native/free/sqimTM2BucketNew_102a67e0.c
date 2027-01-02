/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a67e0 */
#define XI_TYPED
#include "sqimTM2BucketNew_102a67e0.h"
#include "sqimTM2BucketNew_in_file_sqimImageTM2_102a5f00.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uintptr_t sqimTM2BucketNew(struct o_102a5e20_10 *param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t in_edi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uint32_t reg_esi = 0u;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    struct o_102a67e0_v32 *t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (param_1 == 0)
    {
        eax = in_eax;
        goto L_102a6839;
    }
    if (param_2 == 0)
    {
        eax = in_eax;
        goto L_102a6839;
    }
    if (param_1->f_104 == 0)
    {
        eax = (uintptr_t)param_1->f_104;
        esi = (uintptr_t)param_1;
        goto L_102a6808;
    }
    eax = (uintptr_t)param_1->f_104;
L_102a67fc:;
    if (((struct o_102a5e20_10 *)eax)->f_104 != 0)
    {
        eax = (uintptr_t)((struct o_102a5e20_10 *)eax)->f_104;
        goto L_102a67fc;
    }
    esi = (uintptr_t)((struct o_102a5e20_10 *)eax);
    eax = (uintptr_t)((struct o_102a5e20_10 *)eax)->f_104;
L_102a6808:;
    t1 = ((struct o_102a5f90_v42 *)esi)->f_0;
    if (((int32_t)t1) < 64)
    {
        goto L_102a682e;
    }
    reg_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = ((struct o_102a67e0_v32 *)(XI_AT(-12) sqimTM2BucketNew_in_file_sqimImageTM2(((void *)(*out_ecx)), 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), out_ecx, out_edx)));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t2;
    ecx = t3;
    edx = t4;
    if (((struct o_102a67e0_v32 *)eax) != 0)
    {
        goto L_102a6826;
    }
    reg_eax = (uintptr_t)((struct o_102a67e0_v32 *)eax);
    {
        l_8.f_0 = in_edi;
        t5 = sq_debug_printf(-16, (uintptr_t)(&g_103be238), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be238));
    }
    eax = t5;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
L_102a6826:;
    ((struct o_102a5f90_v42 *)esi)->f_104 = (uintptr_t)((struct o_102a67e0_v32 *)eax);
    esi = (uintptr_t)((struct o_102a67e0_v32 *)eax);
L_102a682e:;
    ((struct o_102a67e0_v47 *)esi)->a_4[(int32_t)((uint32_t)((struct o_102a67e0_v47 *)esi)->f_0)] = param_2;
    t6 = (uint32_t)((struct o_102a67e0_v47 *)esi)->f_0 + 1u;
    ((struct o_102a67e0_v47 *)esi)->f_0 = t6;
    eax = t6;
L_102a6839:;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

#undef sq_debug_printf
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqimTM2BucketNew(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) sqimTM2BucketNew((struct o_102a5e20_10 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6))))
