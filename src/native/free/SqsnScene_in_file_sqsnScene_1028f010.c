/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028f010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_in_file_sqsnScene_1028f010.h"
#include "SqObject_Release_10285760.h"
#include "sqMemFree_10276110.h"

uint32_t SqsnScene_in_file_sqsnScene(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)arg2 < 0)
    {
        eax = arg2;
        edx = in_edx;
    }
    else
    {
        if ((int32_t)arg2 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (68)))
        {
            eax = arg2;
            edx = in_edx;
        }
        else
        {
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 4u)) <= 0)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 4u));
                edx = arg2 * 5u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 4u));
                ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
                esi = arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
                if ((int32_t)eax > 0)
                {
                    ebp = 0u;
                    edi = 0u;
L_1028f04f: ;
                    if (xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi) + (40)) + 0xcu)) == 0u)
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi) + (40)) + 0xcu));
                        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
                    }
                    else
                    {
                        eax = edi + xi_ld32(XI_PTR(unsigned char *, esi) + (40));
                        ecx = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi) + (40)) + 0xcu));
                        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
                        *out_ecx = ecx;
                        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                        (SqObject_Release(eax, (pnx_sp0_src - 0x18u), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t1 = (*out_ecx);
                        t2 = (*out_edx);
                        ecx = t1;
                        edx = t2;
                    }
                    if (xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi) + (40)) + 0x14u)) != 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi) + (40)) + 0x14u));
                        pnx_esp = pnx_sp0_src - 0x10u;
                        sqMemFree(eax, 0x103ba694u, 0x20eu, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                        t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
                        xi_st32(XI_PTR(unsigned char *, edi + t3 + 0x14u), (uint32_t)(0u));
                        ecx = t3;
                    }
                    if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (4)))
                    {
                        ebp = ebp + 1u;
                        edi = edi + 0x90u;
                        goto L_1028f04f;
                    }
                }
                t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
                *out_ecx = ecx;
                *out_edx = t4;
                pnx_esp = pnx_sp0_src - 0x10u;
                sqMemFree(t4, 0x103ba694u, 0x212u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t5 = (*out_ecx);
                t6 = (*out_edx);
                t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
                *out_edx = t6;
                pnx_esp = pnx_sp0_src - 0xcu;
                t8 = sqMemFree(t7, 0x103ba694u, 0x213u, 0u, (pnx_sp0_src - 0x28u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t9 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, esi) + (40), (uint32_t)(0u));
                xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(0u));
                xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
                eax = t8;
                edx = t9;
            }
        }
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
