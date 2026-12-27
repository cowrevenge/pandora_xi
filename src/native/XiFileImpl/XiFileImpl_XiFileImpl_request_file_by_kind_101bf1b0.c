/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bf1b0 */
#define XI_TYPED
#include "XiFileImpl_XiFileImpl_request_file_by_kind_101bf1b0.h"
#include "FsFileThreadManager_FsFileThreadManager_addFileEvent_1019f8b0.h"
#include "TextInputFiles_CopyPathByMode_101c3f40.h"

uint32_t XiFileImpl_XiFileImpl_request_file_by_kind(struct o_101bf0d0_0 *self, uint32_t arg4, struct x_menu_conf1 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    uintptr_t l_138;
    uint32_t l_134;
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
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    l_128 = in_esi;
    l_12c = in_edi;
    l_124.f_0 = (uintptr_t)c_10337200;
    edi = (uintptr_t)(&l_11c);
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        *((uint32_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_1c = eax;
    l_18 = eax;
    l_14 = eax;
    l_10 = eax;
    l_c = eax;
    l_8 = eax;
    l_4 = eax;
    l_130 = (uintptr_t)arg1;
    l_134 = 0x100u;
    l_138 = (uintptr_t)(&l_11c);
    *((uint32_t *)&l_124.p_4) = 1u;
    (TextInputFiles_CopyPathByMode((struct o_101c3f40_0 *)self, (uintptr_t)(&l_11c), 0x100u, arg1, 0u, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    l_1c = arg4;
    l_14 = arg3;
    l_130 = (uintptr_t)(&l_124);
    l_18 = arg2;
    t1 = FsFileThreadManager_FsFileThreadManager_addFileEvent(self->f_1f0, (struct o_100684f0_2 *)(&l_124), (uintptr_t)(&l_124), out_edx);
    t2 = (*out_edx);
    t3 = ((((int32_t)t1) >= 0) * 2u) - 1u;
    *out_edx = t2;
    return t3;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_XiFileImpl_request_file_by_kind(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) XiFileImpl_XiFileImpl_request_file_by_kind((struct o_101bf0d0_0 *)(uintptr_t)(a0), (a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9))
