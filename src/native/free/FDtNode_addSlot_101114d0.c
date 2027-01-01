/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101114d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtNode_addSlot_101114d0.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"
#include "FDtNode_createSlot_10110680.h"

uint32_t FDtNode_addSlot(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    if (arg1 == 0u) goto L_10111563;
    *out_eax = in_eax;
    { pnx_callee_eax = (*out_eax); *out_edx = in_edx; t1 = (FDtDataSet_fn_101085e0(0x5cu, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    if (t1 == 0u) goto L_10111522;
    eax = t1;
    edx = t2;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t3 = (FDtNode_createSlot(eax, arg1, arg2, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0u)
    {
        edi = t3;
    }
    else
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        edi = t3;
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); *out_edx = edx; t6 = (FDtDataSet_fn_101085e0(0xcu, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        if (t6 == 0u)
        {
            eax = 0u;
        }
        else
        {
            eax = t6;
            xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(edi));
            xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(0u));
        }
        t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x38u));
        xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(t7));
        if (t7 != 0u)
        {
            ecx = t7;
            xi_st32(XI_PTR(unsigned char *, ecx + 8u), (uint32_t)(eax));
        }
        if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
            xi_st32(XI_PTR(unsigned char *, ecx + 4u), (uint32_t)(eax));
        }
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au)) + 1u)));
        if (arg1 > xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)))
        {
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(arg1));
        }
    }
    return edi;
L_10111522: ;
    return 0u;
L_10111563: ;
    return 0u;
}
