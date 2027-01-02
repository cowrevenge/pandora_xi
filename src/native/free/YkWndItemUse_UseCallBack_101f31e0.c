/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f31e0 */
#define XI_TYPED
#include "YkWndItemUse_UseCallBack_101f31e0.h"
#include "CTkItemInfo_show_for_item_shared_step_100eb4f0.h"
#include "YkWndItemUse_UseCancelCallBack_101f3230.h"
#include "YkWndItem_GetCurData_101f1120.h"

uintptr_t YkWndItemUse_UseCallBack(uintptr_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    struct o_1003ebf0_v275 *esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    struct o_1003ebf0_v275 *t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = g_10663740;
    t2 = ((struct o_1003ebf0_v275 *)YkWndItem_GetCurData((struct o_101f1120_0 *)t1));
    t3 = (uint32_t)(*out_ecx);
    t4 = (*out_edx);
    if (arg_0x8 == 0u)
    {
        eax = (uintptr_t)t2;
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = (uintptr_t)t2;
        ecx = t3;
        edx = t4;
        esi = t2;
        edi = arg_0x8;
        if (esi != 0)
        {
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t5 = (CTkItemInfo_show_for_item_shared_step(esi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t6 = (uint32_t)(*out_ecx);
            t7 = (*out_edx);
            if (t5 == 0x12u)
            {
                eax = t5;
                ecx = t6;
                edx = t7;
            }
            else
            {
                eax = t5;
                ecx = t6;
                edx = t7;
                t8 = (ecx & 0xffffff00u) | esi->f_2;
                *out_eax = (uint32_t)eax;
                *out_ecx = t8;
                *out_edx = edx;
                t9 = XI_CALL_AT(-8, (uintptr_t)c_101f0260, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)((uint32_t)eax), (uintptr_t)t8, (uintptr_t)edi);
                t10 = (uint32_t)(*out_ecx);
                t11 = (*out_edx);
                eax = t9;
                ecx = t10;
                edx = t11;
            }
        }
    }
    arg_0x8 = 0u;
    arg_0x4 = 0u;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        return (XI_AT(0) YkWndItemUse_UseCancelCallBack(reg_ebp, reg_ebx, reg_edi, edx, reg_esi, out_ecx, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemUse_UseCallBack(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a1) YkWndItemUse_UseCallBack((uintptr_t)(uintptr_t)(a0), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
