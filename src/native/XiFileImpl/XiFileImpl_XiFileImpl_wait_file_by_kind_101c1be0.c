/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c1be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_XiFileImpl_wait_file_by_kind_101c1be0.h"
#include "TextInputFiles_WaitThenHandleFileEvent_1019f960.h"
#include "TextInputFiles_CopyPathByMode_101c3f40.h"

void XiFileImpl_XiFileImpl_wait_file_by_kind(struct XiFileImpl *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;

    xi_st32(pnx_sp0 + (-552), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x10337200u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-540));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
    eax = arg1;
L_101c1c43: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + pnx_sp0_src - arg1 - 0x100u), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t1;
        goto L_101c1c43;
    }
    xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-540))));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(4u));
    *out_ebx = 0u;
    { pnx_callee_eax = reg_eax; (TextInputFiles_CopyPathByMode(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-540)), 0x100u, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), reg_ebp, reg_esi, (pnx_sp0_src - 0x240u), &pnx_callee_eax, &reg_ecx, &reg_edx), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-548))));
    TextInputFiles_WaitThenHandleFileEvent_1019f960(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1f0u)), reg_edx, (*out_ebx), reg_esi, reg_edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-548)), in_df, (pnx_sp0_src - 0x238u), &reg_ecx, &reg_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi);
    *out_ebx = in_ebx;
    return;
}
