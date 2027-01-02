/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10294810 */
#define XI_TYPED
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_10294810.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoFrameChannel_Apply_10294500.h"

uint32_t SqmoFrameChannel_in_file_sqmoFrameChannel(struct o_10294810_0 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    struct x_menu_conf1 *t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = arg1->f_1c;
    *out_edx = in_edx;
    {
        l_8.f_0 = in_edi;
        pnx_callee_eax = reg_eax;
        t2 = ((XI_AT(-28) SqMem_AllocZeroed(t1, 4u, (uintptr_t)(&g_103bb558), 0x20eu, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_edx);
    t4 = arg1->f_1c;
    arg1->f_30 = t2;
    arg1->f_3c = (uint8_t)0u;
    *out_edx = t3;
    {
        l_18.f_0 = t1;
        pnx_callee_eax = reg_eax;
        t5 = ((XI_AT(-44) SqMem_AllocZeroed(t4, 1u, (uintptr_t)(&g_103bb558), 0x218u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct x_menu_conf1 *)pnx_callee_eax));
    }
    t6 = (uint32_t)(*out_edx);
    t7 = arg1->f_1c;
    arg1->f_38 = t5;
    if (((int32_t)t7) <= 0)
    {
        ecx = t7;
        edx = t6;
        goto L_10294866;
    }
    eax = 0u;
L_10294856:;
    t8 = (uintptr_t)arg1->f_38;
    *(uint8_t *)(eax + t8) = (uint8_t)0u;
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)arg1->f_1c))
    {
        eax = (uint32_t)eax + 1u;
        goto L_10294856;
    }
    ecx = arg1->f_1c;
    edx = t8;
L_10294866:;
    if (((int32_t)arg1->f_1c) <= 0)
    {
        goto L_10294881;
    }
    eax = arg1->f_1c;
    edi = 0u;
L_1029486f:;
    *out_ecx = ecx;
    *out_edx = edx;
    ((XI_AT(-20) SqmoFrameChannel_Apply((struct o_10294500_0 *)arg1, edi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)arg1->f_1c))
    {
        eax = arg1->f_1c;
        ecx = t9;
        edx = t10;
        edi = (uint32_t)edi + 1u;
        goto L_1029486f;
    }
L_10294881:;
    return reg_eax;
}

#undef l_18
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoFrameChannel_in_file_sqmoFrameChannel(a0, a1, a2, a3, a4, a5) (XI_SP(a3) SqmoFrameChannel_in_file_sqmoFrameChannel((struct o_10294810_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
