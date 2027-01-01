/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f31e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemUse_UseCallBack_101f31e0.h"
#include "CTkItemInfo_show_for_item_shared_step_100eb4f0.h"
#include "YkWndItemUse_UseCancelCallBack_101f3230.h"
#include "YkWndItem_GetCurData_101f1120.h"

uint32_t YkWndItemUse_UseCallBack(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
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
    t2 = YkWndItem_GetCurData(XI_CAST(unsigned char *, t1), (pnx_sp0_src - 0xcu));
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
            { pnx_callee_eax = (*out_eax); t5 = (CTkItemInfo_show_for_item_shared_step(esi, &pnx_callee_eax), pnx_callee_eax); }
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
                t8 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + 2u));
                *out_eax = eax;
                *out_ecx = t8;
                *out_edx = edx;
                t9 = pnx_gcall_at((pnx_sp0_src - 0x8u), 0x101f0260u, 0x0u, 0u, 0u, 0u, 3u, eax, t8, edi);
                t10 = (*out_ecx);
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
    { *out_ecx = ecx; return YkWndItemUse_UseCancelCallBack(reg_ebp, reg_ebx, reg_edi, edx, reg_esi, (pnx_sp0_src - 0x0u), out_ecx, out_edx); }
}
