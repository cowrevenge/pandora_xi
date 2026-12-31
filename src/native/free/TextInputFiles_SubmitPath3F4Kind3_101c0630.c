/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c0630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_SubmitPath3F4Kind3_101c0630.h"
#include "TextInputFiles_CreateDirectories_101c3fe0.h"
#include "TextInputFiles_FormatPathByKind_101c3e90.h"
#include "XiFileImpl__convertToOpenMode_101c3fb0.h"
#include "XiFileImpl__getSysFileName_101c3de0.h"

uint32_t TextInputFiles_SubmitPath3F4Kind3(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x238u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = (*out_edx);
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-552), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x10337200u));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-540));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
    if (xi_ld8(self + (1012)) != 0u)
    {
        xi_st32(pnx_sp0 + (-560), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3f4u));
        xi_st32(pnx_sp0 + (-564), (uint32_t)(0x100u));
        xi_st32(pnx_sp0 + (-568), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        *out_edx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x23cu);
    t1 = (uint32_t)(uintptr_t)(TextInputFiles_FormatPathByKind(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x100u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3f4u), in_af, in_cf, in_df, eax, in_ebp, in_ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, edi, (pnx_sp0_src - 0x23cu), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t2 = (*out_edx);
        if ((int32_t)t1 > 0)
        {
            edx = t2;
            xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
            pnx_esp = pnx_sp0_src - 0x22cu;
            TextInputFiles_CreateDirectories(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), in_ebx, edi, edx, in_esi, in_ebx, edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        }
    }
    xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(arg1));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    pnx_esp = pnx_sp0_src - 0x22cu;
    t3 = (uint32_t)(uintptr_t)((XiFileImpl__getSysFileName((uint32_t)(uintptr_t)(self), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), in_ebp, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t4 = (*out_edx);
    if ((int32_t)t3 >= 0) goto L_101c06e7;
    eax = t3;
    edx = t4;
    *out_esi = xi_ld32(pnx_sp0 + (-552));
    *out_edi = xi_ld32(pnx_sp0 + (-556));
    *out_edx = edx;
    return 0xffffffffu;
L_101c06e7: ;
    xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-568), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-540))));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(3u));
    pnx_esp = pnx_sp0_src - 0x22cu;
    TextInputFiles_FormatPathByKind(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-540)), 0x100u, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), in_af, in_cf, in_df, eax, in_ebp, in_ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, edi, (pnx_esp - 0x10u), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-276), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(arg2));
    *out_edx = arg4;
    t5 = (XiFileImpl__convertToOpenMode(arg4, &pnx_callee_eax), pnx_callee_eax);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-548))));
    *out_edx = t6;
    t7 = pnx_gcall_at(pnx_esp, 0x1019f960u, 0x2u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (496))), 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-548))));
    t8 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-552));
    *out_edi = xi_ld32(pnx_sp0 + (-556));
    *out_edx = t8;
    return t7;
    return eax;
}
