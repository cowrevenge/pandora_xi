/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102896c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqopSystem_ClearOpcodes_102896c0.h"
#include "SqopTrack_Free_10289bc0.h"
#include "SqopSystem_Init_10289640.h"
#include "sqMemFree_10276110.h"

uint32_t SqopSystem_ClearOpcodes(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) <= 0)
        {
            edx = in_edx;
        }
        else
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
            ebx = 0u;
            edi = 0u;
L_102896d9: ;
            t1 = ebx + xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
            *out_ecx = ecx;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            SqopTrack_Free(t1, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t2 = (*out_ecx);
            t3 = (*out_edx);
            if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)))
            {
                ecx = t2;
                edx = t3;
                ebx = ebx + 0x10u;
                edi = edi + 1u;
                goto L_102896d9;
            }
            edx = t3;
        }
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        *out_ecx = t4;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t5 = sqMemFree(t4, 0x103b9484u, 0x97u, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    pnx_esp = pnx_sp0_src - 0x8u;
    return (uint32_t)((SqopSystem_Init(arg1, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx)), pnx_callee_eax));
}
