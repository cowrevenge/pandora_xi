/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f2ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemUse_DeleteCallBackLast_101f2ff0.h"
#include "CTkItemInfo_show_for_item_shared_step_100eb4f0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "gcItemDumpSet_100eb6c0.h"

void YkWndItemUse_DeleteCallBackLast(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((uint8_t)arg2 != 0u)
    {
        if (arg1 != 0u)
        {
            if (xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) != 0u)
            {
                *out_edx = in_edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
                t1 = (CTkItemInfo_show_for_item_shared_step(arg1, &pnx_callee_eax), 0u);
                t2 = (*out_edx);
                if (t1 == 0x12u)
                {
                    eax = t1;
                    edx = t2;
                }
                else
                {
                    eax = t1;
                    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
                    t4 = xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
                    *out_edx = t4;
                    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                    t5 = gcItemDumpSet(XI_CAST(unsigned char *, eax), t4, t3, t3, edx, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
                    t6 = (*out_edx);
                    eax = t5;
                    edx = t6;
                }
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103820e4u, edx, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            }
        }
    }
    return;
}
