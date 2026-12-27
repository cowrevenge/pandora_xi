/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bfe30 */
#define XI_TYPED
#include "XiFileImpl_XiFileImpl_request_path_write_101bfe30.h"
#include "FsFileThreadManager_FsFileThreadManager_addFileEvent_1019f8b0.h"
#include "path_join_slash_101c3e10.h"

uint32_t XiFileImpl_XiFileImpl_request_path_write(struct o_101bf0d0_0 *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_df, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t l_13c;
    uintptr_t l_138;
    uintptr_t l_134;
    uint32_t l_130;
    uint32_t l_12c;
    uint32_t l_128;
    struct o_100552a0_0 l_124;
    struct o_10003710_v50 l_11c;
    uint32_t l_1c;
    uint32_t l_18;
    uintptr_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    l_128 = in_ebx;
    l_12c = in_ebp;
    l_130 = in_esi;
    if (arg5 == 0u)
    {
        eax = in_eax;
        edx = 0u;
        goto L_101bff28;
    }
    if (arg6 == 0u)
    {
        eax = in_eax;
        edx = 0u;
        goto L_101bff28;
    }
    l_134 = in_edi;
    l_124.f_0 = (uintptr_t)c_10337200;
    *((uint32_t *)&l_124.p_4) = 0u;
    edi = (uintptr_t)(&l_11c);
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        *((uint32_t *)edi) = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_138 = (uintptr_t)(&l_11c);
    l_13c = arg1;
    l_1c = 0u;
    l_18 = 0u;
    l_14 = 0u;
    l_10 = 0u;
    l_c = 0u;
    l_8 = 0u;
    l_4 = 0u;
    *out_ebx = arg6;
    *out_edx = 0u;
    t1 = (path_join_slash((uintptr_t)self, arg1, (uintptr_t)(&l_11c), 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if (((int32_t)t1) < 0)
    {
        eax = t1;
        edx = t2;
        goto L_101bff28;
    }
    l_1c = arg2;
    l_4 = arg4;
    l_134 = (uintptr_t)(&l_124);
    *((uint32_t *)&l_124.p_4) = 2u;
    l_14 = arg3;
    l_c = arg6;
    l_8 = arg5;
    *out_edx = (uintptr_t)(&l_124);
    t3 = FsFileThreadManager_FsFileThreadManager_addFileEvent(self->f_1f0, (struct o_100684f0_2 *)(&l_124), edx, out_edx);
    t4 = (*out_edx);
    t5 = ((((int32_t)t3) >= 0) * 2u) - 1u;
    *out_ebx = l_128;
    *out_esi = l_130;
    *out_ebp = l_12c;
    *out_edx = t4;
    return t5;
L_101bff28:;
    *out_ebx = in_ebx;
    *out_edx = (uint32_t)edx;
    return 0xffffffffu;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_XiFileImpl_request_path_write(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) XiFileImpl_XiFileImpl_request_path_write((struct o_101bf0d0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))
