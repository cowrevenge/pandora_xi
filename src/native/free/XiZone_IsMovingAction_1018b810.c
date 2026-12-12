/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_IsMovingAction_1018b810.h"
#include "SqsSePlay_10072290.h"

uint32_t XiZone_IsMovingAction(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    if (xi_ld32(self + (428)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1018b858;
    }
    ecx = xi_ld32(self + (428));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (0)));
    SqsSePlay(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4))), 7u, arg1, edx, &pnx_callee_edx);
    t1 = machine_edx;
    if (arg1 == 0u)
    {
        eax = arg1;
        edx = t1;
        goto L_1018b858;
    }
    edx = t1;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = arg1;
        goto L_1018b858;
    }
    xi_st32(pnx_sp0 + (-4), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10072fb0u)(arg1);
    t3 = machine_edx;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10057010u)(arg2, arg3);
    t5 = machine_edx;
    *out_edx = t5;
    return t4;
L_1018b858: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
