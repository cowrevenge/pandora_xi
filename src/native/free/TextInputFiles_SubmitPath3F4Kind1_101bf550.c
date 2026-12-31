/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bf550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_SubmitPath3F4Kind1_101bf550.h"
#include "TextInputFiles_FormatPathByKind_101c3e90.h"
#include "XiFileImpl__getSysFileName_101c3de0.h"

uint32_t TextInputFiles_SubmitPath3F4Kind1(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x23cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-556), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x10337200u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-544));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x240u);
    t1 = (uint32_t)(uintptr_t)((XiFileImpl__getSysFileName((uint32_t)(uintptr_t)(self), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-260)), in_ebp, in_esi, (pnx_sp0_src - 0x23cu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax));
    if ((int32_t)t1 >= 0) goto L_101bf5cf;
    eax = t1;
    return 0xffffffffu;
L_101bf5cf: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-544))));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(1u));
    pnx_esp = pnx_sp0_src - 0x230u;
    TextInputFiles_FormatPathByKind(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-544)), 0x100u, (uint32_t)(pnx_sp0_src + (uint32_t)(-260)), in_af, in_cf, in_df, eax, in_ebp, in_ebx, edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, edi, (pnx_esp - 0x10u), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-288), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-552))));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(arg3));
    t2 = pnx_gcall_at(pnx_esp, 0x1019f960u, 0x6u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (496))), (uint32_t)(uintptr_t)(arg2), 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-552))));
    return t2;
    return eax;
}
