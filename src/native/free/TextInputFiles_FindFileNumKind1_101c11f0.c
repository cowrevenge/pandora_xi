/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c11f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_FindFileNumKind1_101c11f0.h"
#include "FsFileThreadManager_FsFileThreadManager_checkFileEvent_1019f930.h"
#include "TextInputFiles_FormatPathByKind_101c3e90.h"
#include "XiFileImpl__getFileName_101c3a90.h"

uint32_t TextInputFiles_FindFileNumKind1(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[640];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 600;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-552), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x10337200u));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-540));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    *out_edx = 0u;
    xi_st32(pnx_sp0 + (-572), xi_ld32(pnx_sp0 + (-556)));
    t1 = (uint32_t)(uintptr_t)(XiFileImpl__getFileName(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), in_af, in_cf, in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    if ((int32_t)t1 >= 0) goto L_101c126e;
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101c126e: ;
    xi_st32(pnx_sp0 + (-280), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-568), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-540))));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(arg3));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-540));
    xi_st32(pnx_sp0 + (556), xi_ld32(pnx_sp0 + (-556)));
    TextInputFiles_FormatPathByKind(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(pnx_sp0 + (-540)), 0x100u, (uint32_t)(uintptr_t)(pnx_sp0 + (-256)), in_af, in_cf, in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, edi, edx, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-548))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-548));
    *out_edx = t3;
    t4 = (FsFileThreadManager_FsFileThreadManager_checkFileEvent(eax, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (496))), edi, edx, 0u, 0u), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
    return eax;
}
