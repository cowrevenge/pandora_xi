/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bfaa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_XiFileImpl_request_user_file_write_101bfaa0.h"
#include "FsFileThreadManager_FsFileThreadManager_addFileEvent_1019f8b0.h"
#include "TextInputFiles_FormatPathByKind_101c3e90.h"
#include "TextInputFiles_FormatUserPath_101c3d00.h"

uint32_t XiFileImpl_XiFileImpl_request_user_file_write(struct XiFileImpl *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[648];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 608;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-552), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(in_esi));
    if (arg5 == 0u)
    {
        eax = in_eax;
        edx = 0u;
        goto L_101bfbb9;
    }
    if (arg6 == 0u)
    {
        eax = in_eax;
        edx = 0u;
        goto L_101bfbb9;
    }
    xi_st32(pnx_sp0 + (-564), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x10337200u));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-540));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
    *out_edx = 0u;
    xi_st32(pnx_sp0 + (-580), xi_ld32(pnx_sp0 + (-564)));
    t1 = TextInputFiles_FormatUserPath(XI_PTRP(unsigned char *, self), arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), 0u, 0u, (uint32_t)(uintptr_t)(self), edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if ((int32_t)t1 < 0)
    {
        eax = t1;
        edx = t2;
        goto L_101bfbb9;
    }
    xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-540))));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (564), xi_ld32(pnx_sp0 + (-560)));
    TextInputFiles_FormatPathByKind(0u, XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)(pnx_sp0 + (-540)), 0x100u, (uint32_t)(uintptr_t)(pnx_sp0 + (-256)), in_af, in_cf, in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, edi, edx, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-284), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-548))));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(arg4));
    t3 = FsFileThreadManager_FsFileThreadManager_addFileEvent(XI_CAST(struct FsFileThreadManager *, (self->m_threadManager)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-548)), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t4 = ((int32_t)t3 >= 0) * 2u - 1u;
    *out_ebx = xi_ld32(pnx_sp0 + (-552));
    *out_esi = xi_ld32(pnx_sp0 + (-560));
    *out_ebp = xi_ld32(pnx_sp0 + (-556));
    *out_edx = t4;
    return t4;
L_101bfbb9: ;
    *out_edx = edx;
    return 0xffffffffu;
    return eax;
}
