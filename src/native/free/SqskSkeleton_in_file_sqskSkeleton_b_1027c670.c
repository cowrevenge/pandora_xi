/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027c670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqskSkeleton_in_file_sqskSkeleton_b_1027c670.h"
#include "sqMemFree_10276110.h"

void SqskSkeleton_in_file_sqskSkeleton_b(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if ((int32_t)arg1 <= 0)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            goto L_1027c6a0;
        }
        edx = in_edx;
        esi = 0u;
L_1027c680: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x1099d20cu))));
        *out_ecx = t1;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        sqMemFree(t1, 0x103b40ecu, 0x2a8u, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t2 = in_ecx;
        t3 = machine_edx;
        if ((int32_t)(esi + 1u) < (int32_t)arg1)
        {
            edx = t3;
            esi = esi + 1u;
            goto L_1027c680;
        }
        ecx = t2;
L_1027c6a0: ;
        *out_edx = (XI_GLOBAL(uint32_t, 0x1099d20cu));
        t4 = (XI_GLOBAL(uint32_t, 0x1099d20cu));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t5 = sqMemFree(t4, 0x103b40ecu, 0x2a9u, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t6 = machine_edx;
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return;
}
