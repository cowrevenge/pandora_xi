/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c0160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_QueuePath2F4Kind3_101c0160.h"
#include "FsFileThreadManager_FsFileThreadManager_addFileEvent_1019f8b0.h"
#include "TextInputFiles_FormatPathByKind_101c3e90.h"
#include "XiFileImpl__convertToOpenMode_101c3fb0.h"
#include "XiFileImpl__getTempFileName_101c3db0.h"

uint32_t TextInputFiles_QueuePath2F4Kind3(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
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
;
    xi_st32(pnx_sp0 + (-552), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x10337200u));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-540));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
    *out_edx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x23cu);
    t1 = (uint32_t)(uintptr_t)((XiFileImpl__getTempFileName((uint32_t)(uintptr_t)(self), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), in_ebp, in_esi, (pnx_sp0_src - 0x238u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t2 = (*out_edx);
    if ((int32_t)t1 >= 0) goto L_101c01df;
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return 0xffffffffu;
L_101c01df: ;
    xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-568), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-540))));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(3u));
    pnx_esp = pnx_sp0_src - 0x22cu;
    TextInputFiles_FormatPathByKind(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-540)), 0x100u, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), in_af, in_cf, in_df, eax, in_ebp, in_ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, edi, (pnx_esp - 0x10u), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-280), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(arg3));
    *out_edx = arg3;
    t3 = (XiFileImpl__convertToOpenMode(arg4, &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-548))));
    t5 = FsFileThreadManager_FsFileThreadManager_addFileEvent(XI_CAST(struct FsFileThreadManager *, xi_ld32(self + (496))), (uint32_t)(pnx_sp0_src + (uint32_t)(-548)), t4, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t6 = ((int32_t)t5 >= 0) * 2u - 1u;
    *out_edx = t6;
    return t6;
    return eax;
}
