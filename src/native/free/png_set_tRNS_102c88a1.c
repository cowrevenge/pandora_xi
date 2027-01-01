/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c88a1 */
#define XI_TYPED
#include "png_set_tRNS_102c88a1.h"
#include "png_malloc_102c43fc.h"

/* not converted yet: png_free_data */
#ifdef XI_JUDGE32
#include "png_free_data_102c379b.h"
#ifdef XI_STACK
#define png_free_data(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20) (png_free_data)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define png_free_data(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20) (png_free_data)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void png_free_data(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define png_free_data(sp, ...) (png_free_data)(__VA_ARGS__)
#endif
/* not converted yet: fn_103169e0 */
#ifdef XI_JUDGE32
#include "fn_103169e0_103169e0.h"
#ifdef XI_STACK
#define fn_103169e0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_103169e0)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define fn_103169e0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_103169e0)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t fn_103169e0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_103169e0(sp, ...) (fn_103169e0)(__VA_ARGS__)
#endif
void png_set_tRNS(void *self, uintptr_t arg5, struct o_102c88a1_2 *arg1, struct o_102c88a1_3 *arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (arg1 != 0)
    {
        if (arg2 != 0)
        {
            if (arg3 == 0)
            {
                eax = in_eax;
                ecx = (uintptr_t)self;
                edx = in_edx;
            }
            else
            {
                *out_eax = in_eax;
                {
                    pnx_callee_eax = (*out_eax);
                    t1 = (png_free_data(-36, 0x0u, (uintptr_t)self, 0u, (uintptr_t)arg1, 0x2000u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_edi, reg_esi, (uintptr_t)arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
                }
                t2 = (*out_ecx);
                t3 = (*out_edx);
                {
                    l_20.f_0 = (uintptr_t)arg1;
                    pnx_callee_eax = (*out_eax);
                    t4 = (uint32_t)(XI_AT(-44) png_malloc(0u, (void *)t2, (struct o_102c43fc_2 *)arg1, 0x100u, reg_ebx, reg_edi, t3, reg_esi, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t5 = (uint32_t)(*out_ecx);
                t6 = (*out_edx);
                t7 = (uint32_t)arg_0x10;
                arg2->f_4c = t4;
                arg1->f_188 = t4;
                t8 = arg2->f_4c;
                *out_ecx = t5;
                *out_edx = t6;
                {
                    l_28.f_0 = (uintptr_t)arg1;
                    l_24.f_0 = 0x100u;
                    t9 = ((uint32_t)fn_103169e0(-56, 0x0u, t8, arg3, t7, 0u, (*out_eax), (*out_ecx), reg_edi, reg_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t10 = (*out_ecx);
                t11 = (*out_edx);
                arg2->f_b8 = (uint32_t)(arg2->f_b8 | 0x2000u);
                eax = t9;
                ecx = t10;
                edx = t11;
            }
            if (arg5 != 0)
            {
                *out_eax = (uintptr_t)(&arg2->p_50);
                {
                    l_c.f_0 = in_esi;
                    l_8.f_0 = in_ebx;
                    t12 = ((uint32_t)fn_103169e0(-28, 0x0u, (uintptr_t)(&arg2->p_50), arg5, 0xau, 0u, (*out_eax), (*out_ecx), reg_edi, reg_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                if (((uint32_t)arg_0x10) != 0u)
                {
                    eax = t12;
                }
                else
                {
                    eax = t12;
                    arg_0x10 = 1u;
                }
            }
            t13 = (uint16_t)arg_0x10;
            arg2->f_8 = (uint32_t)(arg2->f_8 | 0x10u);
            arg2->f_16 = (uint16_t)((uint16_t)t13);
        }
    }
    return;
}

#undef png_free_data
#undef fn_103169e0
#undef l_20
#undef l_24
#undef l_28
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_tRNS(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a10) png_set_tRNS((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_102c88a1_2 *)(uintptr_t)(a2), (struct o_102c88a1_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
