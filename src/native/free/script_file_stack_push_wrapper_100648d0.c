/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100648d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_file_stack_push_wrapper_100648d0.h"
#include "script_preprocess_file_wrapper_10064cb0.h"
#include "script_file_stack_push_100647c0.h"

uint32_t script_file_stack_push_wrapper(uint32_t param_1, uint32_t param_2, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = param_1;
    uint32_t reg_edi = in_edi;
    uint32_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    eax = param_2;
    ecx = param_1;
L_100648e2: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + param_1 - param_2 + 0x12cu), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t1;
        goto L_100648e2;
    }
    eax = eax + 1u;
    reg_eax = eax;
    t2 = script_preprocess_file_wrapper(XI_CAST(unsigned char *, param_1), param_2, param_1, reg_edi, reg_esi, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, param_1 + 0x12cu - param_2, reg_esi, 0u, 0u, 0u, 0u, 0u, param_2, 0u, &pnx_callee_edi, &pnx_callee_esi);
    t3 = reg_edx;
    eax = t2;
    edx = t3;
    reg_eax = eax;
    t4 = script_file_stack_push(XI_CAST(unsigned char *, param_1), param_2, reg_ebx, reg_edi, edx, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx);
    t5 = reg_edx;
    eax = t4;
    edx = t5;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_edx = edx;
    return eax;
}
