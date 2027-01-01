/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fde80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "module_do_qsort_100fde80.h"
#include "fn_103156f3_103156f3.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "module_do_qsort_inner_step_100fddf0.h"
#include "module_do_qsort_shared_step_100fde50.h"

uint32_t module_do_qsort(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d6;
    uint32_t eax = 0u;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 != 0u)
    {
        if (arg2 != 0u)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
            ebx = 0u;
L_100fde9d: ;
            *out_ecx = ecx;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = (module_do_qsort_inner_step(arg2, ebx, 2u, &pnx_callee_eax), pnx_callee_eax);
            t2 = (*out_ecx);
            t3 = (*out_edx);
            *out_edx = t3;
            pnx_esp = pnx_sp0_src - 0x20u;
            t4 = (module_do_qsort_inner_step(arg2, ebx, 1u, &pnx_callee_eax), pnx_callee_eax);
            t5 = (*out_edx);
            if (ebx != 0u)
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
            xi_st8(XI_PTR(unsigned char *, arg1 + ebx * 8u), (uint8_t)((uint8_t)ebx));
            if (eax == 0u)
            {
                xi_st32(XI_PTR(unsigned char *, arg1 + ebx * 8u + 4u), (uint32_t)(0u));
                ecx = 0u;
            }
            else
            {
                *out_ecx = 0u;
                *out_edx = edx;
                d6 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(esi, 0u) / (double)(int32_t)eax);
                xi_fpush(pnx_st, pnx_top, d6);
                pnx_esp = pnx_sp0_src - 0x2cu;
                t7 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                t8 = (*out_ecx);
                t9 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, arg1 + ebx * 8u + 4u), (uint32_t)(t7));
                eax = t7;
                ecx = t8;
                edx = t9;
            }
            if ((int32_t)(ebx + 1u) < 12)
            {
                ebx = ebx + 1u;
                goto L_100fde9d;
            }
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x20u;
            t10 = module_do_qsort_shared_step(arg1, eax);
            t11 = (*out_ecx);
            t12 = (*out_edx);
            if ((uint8_t)t10 == 0u)
            {
                eax = t10;
                ecx = t11;
                edx = t12;
                pnx_esp = pnx_sp0_src - 0x20u;
                (fn_103156f3(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x100fde10u, 8u, 8u, 0x100fde10u, in_edi, esi, ebx, in_edi, esi, (pnx_sp0_src - 0x2cu), arg1, 0xcu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
            }
        }
    }
    return (uint32_t)(eax);
}
