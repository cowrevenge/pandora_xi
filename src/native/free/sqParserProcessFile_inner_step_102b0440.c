/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b0440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqParserProcessFile_inner_step_102b0440.h"
#include "sqParserProcessFile_shared_step_102b05e0.h"

uint32_t sqParserProcessFile_inner_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[340];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 300;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    eax = arg1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_102b0453: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - arg1 - 0x100u), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t1;
        goto L_102b0453;
    }
    ecx = (ecx & 0xffffff00u) | t1;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(int8_t)arg2));
    xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)) - arg1;
    xi_st32(pnx_sp0 + (-272), xi_ld32(pnx_sp0 + (-248)));
    t2 = sqParserProcessFile_shared_step(ecx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), 0u);
    t3 = in_edx;
    if (t2 != 0u)
    {
        eax = t2;
        edx = t3;
        goto L_102b0482;
    }
    eax = t2;
    *out_esi = xi_ld32(pnx_sp0 + (-260));
    return eax & 0xffffff00u;
L_102b0482: ;
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(int8_t)arg2));
    xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (248), xi_ld32(pnx_sp0 + (-248)));
    t4 = sqParserProcessFile_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-260));
    return (uint8_t)-(t4 != 0u);
    return eax;
}
