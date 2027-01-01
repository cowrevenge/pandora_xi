/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a4800 */
#define XI_TYPED
#include "game_in_file_sqmoStreamChannel_102a4800.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoFrameChannel_Apply_10294500.h"

void game_in_file_sqmoStreamChannel(struct o_102a4800_0 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    struct x_menu_conf1 *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = arg1->f_1c;
    *out_edx = in_edx;
    t2 = (uint32_t)((XI_AT(-28) SqMem_AllocZeroed(t1, 4u, (uintptr_t)(&g_103bd8d4), 0x25fu, 0u, 0u, edi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t3 = (uint32_t)(*out_edx);
    t4 = arg1->f_1c;
    arg1->f_30 = t2;
    arg1->f_3c = (uint8_t)0u;
    *out_ecx = t4;
    *out_edx = t3;
    t5 = ((XI_AT(-44) SqMem_AllocZeroed(t4, 1u, (uintptr_t)(&g_103bd8d4), 0x261u, 0u, 0u, edi, 0u, &pnx_callee_eax, out_ecx, out_edx)), ((struct x_menu_conf1 *)pnx_callee_eax));
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    arg1->f_38 = t5;
    if (((int32_t)arg1->f_1c) <= 0)
    {
        goto L_102a4858;
    }
    eax = arg1->f_1c;
    ecx = t6;
    edx = t7;
    edi = 0u;
L_102a4846:;
    *out_ecx = ecx;
    *out_edx = edx;
    ((XI_AT(-20) SqmoFrameChannel_Apply((struct o_10294500_0 *)arg1, edi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)arg1->f_1c))
    {
        eax = arg1->f_1c;
        ecx = t8;
        edx = t9;
        edi = (uint32_t)edi + 1u;
        goto L_102a4846;
    }
L_102a4858:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqmoStreamChannel(a0, a1, a2, a3, a4, a5) (XI_SP(a3) game_in_file_sqmoStreamChannel((struct o_102a4800_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
