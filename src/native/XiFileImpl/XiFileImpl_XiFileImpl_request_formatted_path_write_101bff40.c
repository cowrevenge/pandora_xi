/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bff40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_XiFileImpl_request_formatted_path_write_101bff40.h"

uint32_t XiFileImpl_XiFileImpl_request_formatted_path_write(struct XiFileImpl *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edx)
{
    unsigned char pnx_frame[392];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 352;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-296), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(in_esi));
    if (arg5 == 0u) goto L_101c0035;
    if (arg6 == 0u) goto L_101c0035;
    xi_st32(pnx_sp0 + (-308), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x10337200u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-312), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-324), xi_ld32(pnx_sp0 + (-308)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101c3e90u)((uint32_t)(uintptr_t)(pnx_sp0 + (-284)), 0x100u, arg1);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-292))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg5));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-292));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1019f8b0u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-292)));
    t2 = in_edx;
    t3 = ((int32_t)t1 >= 0) * 2u - 1u;
    *out_edx = t2;
    return t3;
L_101c0035: ;
    *out_edx = 0u;
    return 0xffffffffu;
    return eax;
}
