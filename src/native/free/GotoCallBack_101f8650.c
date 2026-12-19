/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f8650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GotoCallBack_101f8650.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"

void GotoCallBack(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[340];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 300;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x101f8665u: self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); goto E_101f8665;
    case 0x101f86a2u: edx = (*out_edx); goto E_101f86a2;
    default: break;
    }
E_101f8650:
    if ((uint32_t)(int16_t)xi_ld16(self + (264)) != arg1)
    {
        edx = (uint32_t)(int16_t)xi_ld16(self + (264));
E_101f8665:
        xi_st32(pnx_sp0 + (-260), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(arg1));
        xi_st16(self + (264), (uint16_t)((uint16_t)arg1));
        *out_eax = arg1;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
        xi_st32(pnx_sp0 + (-272), xi_ld32(pnx_sp0 + (-248)));
        t1 = pnx_gcall(0x101cbc10u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-256))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-252))));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        xi_st32(pnx_sp0 + (-260), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(7u));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(0xau));
        *out_ecx = t2;
        *out_edx = t3;
        xi_st32(pnx_sp0 + (248), xi_ld32(pnx_sp0 + (-260)));
        t4 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xau, 7u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        xi_st32(pnx_sp0 + (-264), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        *out_edx = t6;
        xi_st32(pnx_sp0 + (260), xi_ld32(pnx_sp0 + (-248)));
        t7 = pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-260))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-256))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-252))));
        t8 = (*out_edx);
        xi_st32(pnx_sp0 + (-260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        xi_st32(pnx_sp0 + (248), xi_ld32(pnx_sp0 + (-256)));
        CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)(pnx_sp0 + (-256)), 0u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax);
    }
E_101f86a2:
    return;
}
