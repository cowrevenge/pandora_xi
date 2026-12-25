/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10285a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIOLoadByFormat_step_mdlview_printf_to_output_step_fread_10285a10.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "fn_103121bf_103121bf.h"
#include "sqIOSwapBytes_10292150.h"

uint32_t sqmdIOLoadByFormat_step_mdlview_printf_to_output_step_fread(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t6;
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (fn_103121bf(arg1, 1u, 0x10u, arg2, 0u, 0u, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0x10u)
    {
        eax = t1;
        goto L_10285a61;
    }
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (SqScriptRead_ReturnZero((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
    }
    else
    {
        eax = t4;
        edx = t5;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x4u;
        t6 = (sqIOSwapBytes(XI_CAST(unsigned char *, (*out_ecx)), arg1 + 4u, 4u, 1u, (pnx_esp - 0x10u), arg1 + 4u, 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        eax = t6;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) != 0x44u) goto L_10285a61;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (1)) != 0x4du) goto L_10285a61;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (2)) != 0x42u) goto L_10285a61;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (3)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (3));
        goto L_10285a61;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (3));
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_10285a61: ;
    return eax & 0xffffff00u;
    return eax;
}
