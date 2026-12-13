/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029b1f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdSort_in_file_sqmdSort_a_1029b1f0.h"
#include "sqMemFree_10276110.h"

void SqmdSort_in_file_sqmdSort_a(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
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
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (48)) <= 0)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1029b22b;
    }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = 0u;
L_1029b1ff: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (52)))) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (52))));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        sqMemFree(eax, 0x103bc66cu, 0x68u, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t1 = machine_edx;
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        xi_st32(XI_PTR(unsigned char *, esi * 4u + t2), (uint32_t)(0u));
        ecx = t2;
        edx = t1;
    }
    if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (48)))
    {
        esi = esi + 1u;
        goto L_1029b1ff;
    }
L_1029b22b: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    sqMemFree(t3, 0x103bc66cu, 0x69u, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return;
}
