/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102945c0 */
#define XI_TYPED
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_e_102945c0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoFrameChannel_Apply_10294500.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_e_shared_step_10284fc0.h"
#include "sqMemFree_10276110.h"

void SqmoFrameChannel_in_file_sqmoFrameChannel_e(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_ebx = (*out_ebx);
    uintptr_t in_ebx = in0_ebx;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    struct x_menu_conf1 *t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((struct o_102945c0_0 *)param_1)->f_30 == 0u)
    {
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_102945c0_0 *)param_1)->f_30;
        *out_ecx = self;
        *out_edx = in_edx;
        (XI_AT(-28) sqMemFree(eax, (uintptr_t)(&g_103bb558), 0x1cdu, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t1 = (uint32_t)(*out_ecx);
        t2 = (uint32_t)(*out_edx);
        ecx = t1;
        edx = t2;
    }
    if (((struct o_102945c0_0 *)param_1)->f_34 != 0)
    {
        eax = ((struct o_102945c0_0 *)param_1)->f_34;
        *out_ecx = ecx;
        *out_edx = edx;
        (XI_AT(-28) sqMemFree(eax, (uintptr_t)(&g_103bb558), 0x1d0u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t3 = (uint32_t)(*out_ecx);
        t4 = (uint32_t)(*out_edx);
        ecx = t3;
        edx = t4;
    }
    if (((struct o_102945c0_0 *)param_1)->f_38 != 0)
    {
        eax = (uintptr_t)((struct o_102945c0_0 *)param_1)->f_38;
        *out_ecx = ecx;
        *out_edx = edx;
        (XI_AT(-28) sqMemFree(eax, (uintptr_t)(&g_103bb558), 0x1d3u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        ecx = t5;
        edx = t6;
    }
    if (((struct o_102945c0_0 *)param_1)->f_2c == 0)
    {
        eax = ((struct o_102945c0_0 *)param_1)->f_2c;
    }
    else
    {
        eax = ((struct o_102945c0_0 *)param_1)->f_2c;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t7 = (uint32_t)(XI_AT(-28) sqMemFree(eax, (uintptr_t)(&g_103bb558), 0x1d6u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t8 = (uint32_t)(*out_ecx);
        t9 = (uint32_t)(*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    }
    ((struct o_102945c0_0 *)param_1)->f_1c = param_2;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = ((XI_AT(-32) SqMem_AllocZeroed(param_2, 4u, (uintptr_t)(&g_103bb558), 0x1d9u, reg_ebp, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    ((struct o_102945c0_0 *)param_1)->f_30 = (uint32_t)eax;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t13 = ((XI_AT(-48) SqMem_AllocZeroed(param_2, 4u, (uintptr_t)(&g_103bb558), 0x1dau, reg_ebp, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t14 = (*out_ecx);
    t15 = (uint32_t)(*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    ((struct o_102945c0_0 *)param_1)->f_34 = eax;
    t16 = (uint32_t)((struct o_102945c0_0 *)param_1)->f_24 * (uint32_t)param_2;
    *out_eax = t16;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t17 = ((XI_AT(-64) SqMem_AllocZeroed(t16, 4u, (uintptr_t)(&g_103bb558), 0x1dbu, reg_ebp, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t18 = (*out_ecx);
    t19 = (uint32_t)(*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    ((struct o_102945c0_0 *)param_1)->f_2c = eax;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t20 = (XI_AT(-68) SqmoFrameChannel_in_file_sqmoFrameChannel_e_shared_step((struct o_10284fc0_0 *)param_1, (*out_eax), out_ecx, out_edx));
    t21 = (*out_ecx);
    t22 = (uint32_t)(*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
    ((struct o_102945c0_0 *)param_1)->f_3c = (uint8_t)0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t23 = ((XI_AT(-84) SqMem_AllocZeroed(param_2, 1u, (uintptr_t)(&g_103bb558), 0x1e0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct x_menu_conf1 *)pnx_callee_eax));
    }
    t24 = (*out_ecx);
    t25 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t23;
    ecx = t24;
    edx = t25;
    ((struct o_102945c0_0 *)param_1)->f_38 = ((struct x_menu_conf1 *)eax);
    if (((int32_t)param_2) <= 0)
    {
        goto L_102946b1;
    }
    ebx = 0u;
L_102946a2:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t26 = ((XI_AT(-24) SqmoFrameChannel_Apply((struct o_10294500_0 *)param_1, ebx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)param_2))
    {
        ebx = (uint32_t)ebx + 1u;
        goto L_102946a2;
    }
L_102946b1:;
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoFrameChannel_in_file_sqmoFrameChannel_e(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) SqmoFrameChannel_in_file_sqmoFrameChannel_e((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
