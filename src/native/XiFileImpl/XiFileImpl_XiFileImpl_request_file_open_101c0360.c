/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c0360 */
#define XI_TYPED
#include "XiFileImpl_XiFileImpl_request_file_open_101c0360.h"
#include "FsFileThreadManager_FsFileThreadManager_addFileEvent_1019f8b0.h"
#include "XiFileImpl__convertToOpenMode_101c3fb0.h"
#include "path_join_slash_101c3e10.h"

uint32_t XiFileImpl_XiFileImpl_request_file_open(struct o_101bf0d0_0 *self, uintptr_t arg4, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t l_134;
    uintptr_t l_130;
    uint32_t l_12c;
    uintptr_t l_128;
    struct o_100552a0_0 l_124;
    struct o_10003710_v50 l_11c;
    uint32_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    l_128 = in_esi;
    l_12c = in_edi;
    l_124.f_0 = (uintptr_t)c_10337200;
    *((uint32_t *)&l_124.p_4) = 0u;
    edi = (uintptr_t)(&l_11c);
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        *((uint32_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_130 = (uintptr_t)(&l_11c);
    l_134 = arg1;
    l_1c = 0u;
    l_18 = 0u;
    l_14 = 0u;
    l_10 = 0u;
    l_c = 0u;
    l_8 = 0u;
    l_4 = 0u;
    *out_eax = (uintptr_t)(&l_11c);
    *out_edx = 0u;
    t1 = (path_join_slash((uintptr_t)self, arg1, (uintptr_t)(&l_11c), 0u, in_esi, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    t2 = (uint32_t)(*out_edx);
    if (((int32_t)t1) >= 0)
    {
        goto L_101c03dc;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return 0xffffffffu;
L_101c03dc:;
    l_130 = arg4;
    *((uint32_t *)&l_124.p_4) = 3u;
    l_18 = arg2;
    l_14 = arg3;
    *out_eax = arg3;
    t3 = (XiFileImpl__convertToOpenMode(arg4, out_eax), (uint32_t)(*out_eax));
    l_130 = (uintptr_t)(&l_124);
    l_10 = t3;
    t4 = FsFileThreadManager_FsFileThreadManager_addFileEvent(self->f_1f0, (struct o_100684f0_2 *)(&l_124), (uintptr_t)(&l_124), out_edx);
    t5 = (*out_edx);
    t6 = ((((int32_t)t4) >= 0) * 2u) - 1u;
    *out_edx = t5;
    return t6;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_XiFileImpl_request_file_open(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) XiFileImpl_XiFileImpl_request_file_open((struct o_101bf0d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
