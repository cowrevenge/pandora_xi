/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f8650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GotoCallBack_101f8650.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "chat_get_channel_label_string_101cbc10.h"
#include "fn_10312031_10312031.h"

void GotoCallBack(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10cu;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xf8u);
        t1 = chat_get_channel_label_string(XI_CAST(unsigned char *, (*out_ecx)), arg1, 1u, edx, (pnx_esp - 0x14u), arg1, 1u, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        xi_st32(pnx_sp0 + (-260), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(7u));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(0xau));
        *out_ecx = t2;
        *out_edx = t3;
        pnx_esp = pnx_sp0_src - 0x104u;
        t4 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 7u, 0u, pnx_esp, 0xau, 7u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        xi_st32(pnx_sp0 + (-264), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
        *out_edx = t6;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xf8u);
        t7 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t4, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), out_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t8 = (*out_edx);
        xi_st32(pnx_sp0 + (-260), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        pnx_esp = pnx_sp0_src - 0x100u;
        CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), out_eax);
    }
E_101f86a2:
    return;
}
