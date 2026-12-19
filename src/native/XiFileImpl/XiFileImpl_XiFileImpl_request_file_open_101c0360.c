/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c0360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_XiFileImpl_request_file_open_101c0360.h"
#include "FsFileThreadManager_FsFileThreadManager_addFileEvent_1019f8b0.h"
#include "XiFileImpl__convertToOpenMode_101c3fb0.h"
#include "path_join_slash_101c3e10.h"

uint32_t XiFileImpl_XiFileImpl_request_file_open(struct XiFileImpl *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[380];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 340;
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
;
    xi_st32(pnx_sp0 + (-296), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x10337200u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284))));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284));
    *out_edx = 0u;
    xi_st32(pnx_sp0 + (-312), xi_ld32(pnx_sp0 + (-300)));
    t1 = (path_join_slash((uint32_t)(uintptr_t)(self), arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284)), 0u, (uint32_t)(uintptr_t)(self), 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if ((int32_t)t1 >= 0) goto L_101c03dc;
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return 0xffffffffu;
L_101c03dc: ;
    xi_st32(pnx_sp0 + (-304), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    *out_eax = arg3;
    xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
    t3 = (XiFileImpl__convertToOpenMode(arg4, &pnx_callee_eax), 0u);
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-292))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t3));
    t4 = FsFileThreadManager_FsFileThreadManager_addFileEvent(XI_CAST(struct FsFileThreadManager *, (self->m_threadManager)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-292)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-292)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-292)), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    t6 = ((int32_t)t4 >= 0) * 2u - 1u;
    *out_edx = t5;
    return t6;
    return eax;
}
