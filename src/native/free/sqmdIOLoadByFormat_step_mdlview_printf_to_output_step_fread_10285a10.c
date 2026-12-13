/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10285a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIOLoadByFormat_step_mdlview_printf_to_output_step_fread_10285a10.h"
#include "SqScriptRead_ReturnZero_1028a100.h"

uint32_t sqmdIOLoadByFormat_step_mdlview_printf_to_output_step_fread(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x103121bfu)(arg1, 1u, 0x10u, arg2);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 != 0x10u)
    {
        eax = t1;
        goto L_10285a61;
    }
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (SqScriptRead_ReturnZero(&pnx_callee_eax), 0u);
    t5 = machine_edx;
    if (t4 == 0u)
    {
        eax = t4;
    }
    else
    {
        eax = t4;
        edx = t5;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10292150u)(arg1 + 4u, 4u, 1u);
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
