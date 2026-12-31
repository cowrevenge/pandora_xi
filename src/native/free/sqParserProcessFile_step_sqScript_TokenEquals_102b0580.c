/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b0580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqParserProcessFile_step_sqScript_TokenEquals_102b0580.h"
#include "sqScript_TokenEquals_1028a170.h"

uint32_t sqParserProcessFile_step_sqScript_TokenEquals(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ebx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = in_eax;
        goto L_102b05cd;
    }
    edx = in_edx;
L_102b059f: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) * 8u));
    *out_ebx = (in_ebx & 0xffffff00u) | (uint8_t)arg4;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = sqScript_TokenEquals(XI_CAST(unsigned char *, t1), t1, t1, 0u, edx, (pnx_sp0_src - 0x1cu), arg2, &pnx_callee_ecx, &pnx_callee_edx);
    if (t3 != 0u) goto L_102b05c0;
    eax = t3;
    if ((uint8_t)arg4 == 0u) goto L_102b05d4;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) * 8u + 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) * 8u + 4u));
        goto L_102b05d4;
    }
L_102b05c0: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t4));
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + t4 * 8u)) != 0u)
    {
        edx = t4;
        goto L_102b059f;
    }
    eax = t4;
L_102b05cd: ;
    *out_ebx = in_ebx;
    return eax & 0xffffff00u;
L_102b05d4: ;
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    return eax;
}
