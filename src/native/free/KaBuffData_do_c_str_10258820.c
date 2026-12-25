/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaBuffData_do_c_str_10258820.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "XiString_c_str_1018d470.h"

uint32_t KaBuffData_do_c_str(unsigned char *self, uint32_t eax, uint32_t edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;

    /* 10258820: add ecx, 4 */
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    *out_ecx = ecx;

    /* 10258823: call 0x1018d470
       callee ends with bare ret: caller pops arguments.
       It is called with ecx = (uint32_t)(uintptr_t)(self) + 4. */
    *out_eax = (XiString_c_str(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), 0u);

    /* 10258828: mov ecx, dword ptr [esp + 4] */
    ecx = arg_0x4;
    *out_ecx = ecx;

    /* 1025882c: push eax
       1025882d: call 0x1018d430
       callee ends with ret 4: callee pops one stack argument.
       It is called with ecx = [esp + 4] and stack argument eax. */
    *out_eax = (XiString_Assign_cstr(ecx, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx), 0u);

    /* 10258832: ret 0x14
       eax and edx are whatever the two callees left in them. */
    return (*out_eax);
    return 0u;
}
