/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f31e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemUse_UseCallBack_101f31e0.h"
#include "CTkItemInfo_show_for_item_shared_step_100eb4f0.h"
#include "YkWndItemUse_UseCancelCallBack_101f3230.h"
#include "YkWndItem_GetCurData_101f1120.h"

void YkWndItemUse_UseCallBack(uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10663740u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = YkWndItem_GetCurData(XI_CAST(unsigned char *, t1));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (arg_0x8 == 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        esi = t2;
        edi = arg_0x8;
        if (esi != 0u)
        {
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t5 = (CTkItemInfo_show_for_item_shared_step(esi, &pnx_callee_eax), 0u);
            t6 = (*out_ecx);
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
                t8 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2));
                *out_eax = eax;
                *out_ecx = t8;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                t9 = pnx_gcall(0x101f0260u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(edi));
                t10 = (*out_ecx);
                t11 = (*out_edx);
                eax = t9;
                ecx = t10;
                edx = t11;
            }
        }
    }
    arg_0x8 = (uint32_t)(0u);
    arg_0x4 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    YkWndItemUse_UseCancelCallBack(0u, 0u, edi, edx, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
}
