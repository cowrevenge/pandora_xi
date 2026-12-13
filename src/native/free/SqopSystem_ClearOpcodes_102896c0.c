/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102896c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqopSystem_ClearOpcodes_102896c0.h"
#include "SqopSystem_Init_10289640.h"
#include "sqMemFree_10276110.h"

void SqopSystem_ClearOpcodes(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10289bc0u)(t1, in_ebx, in_edi);
            t2 = in_ecx;
            t3 = machine_edx;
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
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        t5 = sqMemFree(t4, 0x103b9484u, 0x97u, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t6 = in_ecx;
        t7 = machine_edx;
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    (SqopSystem_Init(XI_CAST(uint32_t *, arg1)), 0u);
    return;
}
