/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bf640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_XiFileImpl_wait_file_delete_101bf640.h"
#include "path_join_slash_101c3e10.h"

uint32_t XiFileImpl_XiFileImpl_wait_file_delete(struct XiFileImpl *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x134u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-296), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x10337200u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-284));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-284))));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x138u);
    t1 = (path_join_slash((uint32_t)(uintptr_t)(self), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-284)), 0u, in_esi, (pnx_sp0_src - 0x138u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    if ((int32_t)t1 >= 0) goto L_101bf6bc;
    eax = t1;
    return 0xffffffffu;
L_101bf6bc: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-292))));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    pnx_esp = pnx_sp0_src - 0x12cu;
    t2 = pnx_gcall_at(pnx_esp, 0x1019f960u, 0x2u, 0u, (uint32_t)(uintptr_t)((self->m_threadManager)), 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-292))));
    return t2;
    return eax;
}
