/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10129c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_fn_10129c70_10129c70.h"
#include "CTkMsgWinData_fn_10129cd0_10129cd0.h"
#include "CTkMsgWinData_fn_10129d00_10129d00.h"

uint32_t CTkMsgWinData_fn_10129c70(struct CTkMsgWinData *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = arg_0x4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    t2 = CTkMsgWinData_fn_10129cd0(t1, in_edx, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_10129c87;
    }
    edx = t4;
    *out_edx = edx;
    return 0x80808080u;
L_10129c87: ;
    t5 = (ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    arg_0x4 = (uint32_t)(t5);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    return CTkMsgWinData_fn_10129d00(t5, eax, edx, (uint32_t *)(uintptr_t)(out_edx));
    return eax;
}
