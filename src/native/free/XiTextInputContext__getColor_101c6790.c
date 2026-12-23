/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c6790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputContext__getColor_101c6790.h"
#include "CTkMsgWinData_fn_10129c70_10129c70.h"

uint32_t XiTextInputContext__getColor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if ((uint32_t)(int8_t)arg_0x4 - 0x64u > 5u) goto L_101c67d8;
    eax = (uint32_t)(int8_t)arg_0x4 - 0x64u;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101c67e0u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101c67a4u: goto L_101c67a4;
    case 0x101c67b1u: goto L_101c67b1;
    case 0x101c67beu: goto L_101c67be;
    case 0x101c67cbu: goto L_101c67cb;
    case 0x101c67d8u: goto L_101c67d8;
    default: XI_TRAP(0x101c679du, "switch");
    }
    return 0;
L_101c67a4: ;
    arg_0x4 = (uint32_t)(0xa0u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(uintptr_t)(CTkMsgWinData_fn_10129c70(XI_CAST(struct CTkMsgWinData *, in_edx), (uint32_t)(uintptr_t)(self), in_edx, pnx_esp, arg_0x4, &pnx_callee_ecx, &pnx_callee_edx));
L_101c67b1: ;
    arg_0x4 = (uint32_t)(0x9eu);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(uintptr_t)(CTkMsgWinData_fn_10129c70(XI_CAST(struct CTkMsgWinData *, in_edx), (uint32_t)(uintptr_t)(self), in_edx, pnx_esp, arg_0x4, &pnx_callee_ecx, &pnx_callee_edx));
L_101c67be: ;
    arg_0x4 = (uint32_t)(0x9fu);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(uintptr_t)(CTkMsgWinData_fn_10129c70(XI_CAST(struct CTkMsgWinData *, in_edx), (uint32_t)(uintptr_t)(self), in_edx, pnx_esp, arg_0x4, &pnx_callee_ecx, &pnx_callee_edx));
L_101c67cb: ;
    arg_0x4 = (uint32_t)(0xcfu);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(uintptr_t)(CTkMsgWinData_fn_10129c70(XI_CAST(struct CTkMsgWinData *, in_edx), (uint32_t)(uintptr_t)(self), in_edx, pnx_esp, arg_0x4, &pnx_callee_ecx, &pnx_callee_edx));
L_101c67d8: ;
    return 0x80808080u;
    return eax;
}
