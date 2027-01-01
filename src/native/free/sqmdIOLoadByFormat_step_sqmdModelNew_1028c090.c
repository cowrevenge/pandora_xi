/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028c090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIOLoadByFormat_step_sqmdModelNew_1028c090.h"
#include "sqmdModelNew_10277980.h"
#include "SqObject_Release_10285760.h"
#include "sqParserProcessFile_wrapper_102a1d80.h"

uint32_t sqmdIOLoadByFormat_step_sqmdModelNew(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
    case 0x1028c0acu: eax = in_eax; ecx = (*out_ecx); goto E_1028c0ac;
    case 0x1028c0bdu: eax = in_eax; ecx = (*out_ecx); goto E_1028c0bd;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self))); pnx_callee_eax = reg_eax; t1 = (sqmdModelNew(reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    *out_ecx = arg1;
    { pnx_callee_eax = reg_eax; t3 = (sqParserProcessFile_wrapper(t1, arg1, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t4 = (*out_ecx);
    if ((uint8_t)t3 != 0u) goto L_1028c0bd;
    eax = t3;
    ecx = t4;
    E_1028c0ac: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    SqObject_Release((*out_edx), (pnx_sp0_src - 0xcu), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), out_ecx, out_edx);
    return 0u;
L_1028c0bd: ;
    E_1028c0bd: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4)) + 0xa8u)) | 1u;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4)) + 0xa8u), (uint32_t)(t5));
    return xi_ld32(pnx_sp0 + (-4));
}
