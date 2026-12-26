/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f82b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_OnRecvRequest_101f82b0.h"
#include "TextInputFiles_FileMngSubmitPathKind3_101c4920.h"
#include "TextInputFiles_FileMngSubmitPathKind6_101c49e0.h"
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"
#include "fn_10312031_10312031.h"

void YkWndMapMain_OnRecvRequest(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x48u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1b8u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6d4u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x4cu);
    t1 = (uint32_t)(uintptr_t)((YkWndMapMain_fn_101c8c50((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6d4u), 0x1b8u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx)), pnx_callee_eax));
        xi_st32(self + (1744), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246672));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10385008u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        *out_edx = t2;
        pnx_esp = pnx_sp0_src - 0x24u;
        t3 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x10385008u, in_ebp, (*out_edx), in_esi, in_esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t4 = (*out_edx);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        t5 = (XI_GLOBAL(uint32_t, 0x10662dccu));
        pnx_esp = pnx_sp0_src - 0x34u;
        (TextInputFiles_FileMngSubmitPathKind6(0u, 0u, 0u, in_ebp, in_ebx, in_edi, in_esi, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t6 = (*out_ecx);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1038501cu));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
        pnx_esp = pnx_sp0_src - 0x2cu;
        fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x1038501cu, in_ebp, (*out_edx), in_esi, in_esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1c0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6ccu));
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        pnx_esp = pnx_sp0_src - 0x28u;
        (TextInputFiles_FileMngSubmitPathKind3((XI_GLOBAL(uint32_t, 0x10662dccu)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(uintptr_t)(self + 0x6ccu), (uint32_t)(uintptr_t)(self + 0x6ccu), 0x1c0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    return;
}
