/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "chasmPreallocate_10273c40.h"
#include "Chasm_in_file_chasm_c_shared_step_10273db0.h"
#include "Chn_InitDefaults_wrapper_10273fc0.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t chasmPreallocate(unsigned char *self, uint32_t count1, uint32_t count2, uint32_t ebp, uint32_t ebx, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t in_df, uint32_t in_esi, uint32_t saved_ebp, uint32_t saved_ebx, uint32_t saved_edi, uint32_t saved_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;

    *out_esi = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));

    eax = xi_ld32(self + (0));

    if ((eax & 1u) == 0u)
    {
        *out_ebx = saved_ebx;
        *out_esi = saved_esi;
        *out_edi = saved_edi;
        *out_ebp = saved_ebp;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
        return eax;
    }

    if ((eax & 2u) != 0u)
    {
        *out_eax = count2;
        *out_ecx = count1;
        *out_edx = edx;
        *out_ebx = saved_ebx;
        *out_edi = saved_edi;
        *out_ebp = saved_ebp;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));

        sq_debug_printf(0x103b2678u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));

        edx = xi_ld32(self + (28));
        eax = xi_ld32(self + (12));

        *out_eax = eax;
        *out_edx = edx;
        *out_esi = (uint32_t)(uintptr_t)(self);
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-24)));

        sq_debug_printf(0x103b2648u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));

        eax = (*out_eax);
        edx = (*out_edx);

        *out_ebx = saved_ebx;
        *out_esi = saved_esi;
        *out_edi = saved_edi;
        *out_ebp = saved_ebp;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (0)));
        return eax;
    }

    {
        uint32_t edi = count1;
        uint32_t ebx = 0u;

        *out_edi = edi;
        *out_ebx = ebx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));

        if ((int32_t)edi > (int32_t)ebx)
        {
            uint32_t ecx = (edi + edi * 2u) << 2;

            *out_ecx = ecx;
            *out_esi = (uint32_t)(uintptr_t)(self);
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));

            eax = sqMemPoolAlloc(0u, 1u, ecx, 0x103b24f4u, 0xf2u, in_df, eax, ebp, ebx, ecx, edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);

            ebp = 0u;
            *out_ebp = ebp;
            *out_eax = eax;
            *out_esi = (uint32_t)(uintptr_t)(self);

            xi_st32(self + (16), (uint32_t)(eax));
            xi_st32(self + (12), (uint32_t)(edi));
            xi_st32(self + (8), (uint32_t)(ebx));

            if ((int32_t)edi > (int32_t)ebx)
            {
                edi = 0u;
                *out_edi = edi;
                *out_ebp = ebp;
                *out_ebx = ebx;
                *out_esi = (uint32_t)(uintptr_t)(self);

                do
                {
                    edx = xi_ld32(self + (16)) + edi;

                    *out_edx = edx;
                    *out_eax = eax;
                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

                    Chasm_in_file_chasm_c_shared_step(edx, &pnx_callee_ecx);

                    eax = xi_ld32(self + (12));
                    ++ebp;
                    edi += 0xcu;

                    *out_eax = eax;
                    *out_ebp = ebp;
                    *out_edi = edi;
                    *out_ebx = ebx;
                    *out_esi = (uint32_t)(uintptr_t)(self);
                } while ((int32_t)ebp < (int32_t)eax);
            }
        }

        edi = count2;
        *out_edi = edi;
        *out_ebx = ebx;
        *out_ebp = ebp;
        *out_eax = eax;
        *out_esi = (uint32_t)(uintptr_t)(self);
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));

        if ((int32_t)edi > (int32_t)ebx)
        {
            eax = edi + edi * 2u;
            eax = eax + eax * 8u;
            eax <<= 3;

            *out_eax = eax;
            *out_esi = (uint32_t)(uintptr_t)(self);
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));

            eax = sqMemPoolAlloc(0u, 1u, eax, 0x103b24f4u, 0xfdu, in_df, eax, ebp, ebx, ecx, edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);

            *out_eax = eax;
            *out_esi = (uint32_t)(uintptr_t)(self);

            xi_st32(self + (32), (uint32_t)(eax));
            xi_st32(self + (28), (uint32_t)(edi));
            xi_st32(self + (24), (uint32_t)(ebx));

            if ((int32_t)edi > (int32_t)ebx)
            {
                edi = 0u;
                *out_edi = edi;
                *out_ebx = ebx;
                *out_ebp = ebp;
                *out_eax = eax;
                *out_esi = (uint32_t)(uintptr_t)(self);

                do
                {
                    uint32_t ecx = xi_ld32(self + (32)) + edi;

                    *out_ecx = ecx;
                    *out_eax = eax;
                    *out_esi = (uint32_t)(uintptr_t)(self);
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));

                    (Chn_InitDefaults_wrapper(XI_CAST(unsigned char *, ecx), ecx, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);

                    eax = xi_ld32(self + (28));
                    ++ebx;
                    edi += 0xd8u;

                    *out_eax = eax;
                    *out_ebx = ebx;
                    *out_edi = edi;
                    *out_ebp = ebp;
                    *out_esi = (uint32_t)(uintptr_t)(self);
                } while ((int32_t)ebx < (int32_t)eax);
            }
        }

        eax = (*out_eax);
        edx = (*out_edx);
    }

    *out_ebx = saved_ebx;
    *out_esi = saved_esi;
    *out_edi = saved_edi;
    *out_ebp = saved_ebp;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));

    return eax;
    return eax;
}
