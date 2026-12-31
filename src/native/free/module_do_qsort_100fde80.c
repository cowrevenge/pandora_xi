/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fde80 */
#define XI_TYPED
#include "module_do_qsort_100fde80.h"
#include "module_do_qsort_inner_step_100fddf0.h"
#include "module_do_qsort_shared_step_100fde50.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
/* not converted yet: fn_103156f3 */
#ifdef XI_JUDGE32
#include "fn_103156f3_103156f3.h"
#ifdef XI_STACK
#define fn_103156f3(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20) (fn_103156f3)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define fn_103156f3(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20) (fn_103156f3)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void fn_103156f3(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_103156f3(sp, ...) (fn_103156f3)(__VA_ARGS__)
#endif
uintptr_t module_do_qsort(void *self, struct o_100fde80_1 *arg1, uintptr_t *arg2, uintptr_t in_edi, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d6;
    uintptr_t eax = 0u;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (arg1 != 0)
    {
        if (arg2 != 0)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
            ebx = 0u;
        L_100fde9d:;
            *out_ecx = ecx;
            *out_edx = edx;
            t1 = (module_do_qsort_inner_step(arg2, ebx, 2u, &pnx_callee_eax), pnx_callee_eax);
            t2 = (*out_ecx);
            t3 = (*out_edx);
            *out_edx = t3;
            t4 = (module_do_qsort_inner_step(arg2, ebx, 1u, &pnx_callee_eax), pnx_callee_eax);
            t5 = (*out_edx);
            if (ebx != 0)
            {
                eax = t4;
                edx = t5;
                esi = t1;
            }
            else
            {
                edx = t5;
                esi = t1;
                eax = 0u;
            }
            arg1->a_0[(int32_t)((uint32_t)ebx)].a_0[0].f_0 = (uint8_t)((uint8_t)ebx);
            if (eax == 0)
            {
                arg1->a_0[(int32_t)((uint32_t)ebx)].a_0[0].f_4 = 0u;
                ecx = 0u;
            }
            else
            {
                *out_ecx = 0u;
                *out_edx = edx;
                d6 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64((uint32_t)esi, 0u))) / ((double)((int32_t)eax)));
                xi_fpush(pnx_st, pnx_top, d6);
                t7 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                t8 = (uint32_t)(*out_ecx);
                t9 = (*out_edx);
                arg1->a_0[(int32_t)((uint32_t)ebx)].a_0[0].f_4 = t7;
                eax = t7;
                ecx = t8;
                edx = t9;
            }
            if (((int32_t)((uint32_t)ebx + 1u)) < 12)
            {
                ebx = (uint32_t)ebx + 1u;
                goto L_100fde9d;
            }
            *out_ecx = (uint32_t)ecx;
            *out_edx = edx;
            t10 = module_do_qsort_shared_step((uintptr_t)arg1, eax);
            t11 = (*out_ecx);
            t12 = (*out_edx);
            if (((uint8_t)t10) == 0u)
            {
                eax = t10;
                ecx = t11;
                edx = t12;
                (fn_103156f3(-44, 0x0u, (*out_ecx), (uintptr_t)c_100fde10, 8u, 8u, (uintptr_t)c_100fde10, in_edi, esi, ebx, in_edi, esi, (uintptr_t)arg1, 0xcu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
            }
        }
    }
    return eax;
}

#undef free_ftol_10311c6c
#undef fn_103156f3

/* the judge's shim includes this file and calls it with 32-bit words */
#define module_do_qsort(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) module_do_qsort((void *)(uintptr_t)(a0), (struct o_100fde80_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
