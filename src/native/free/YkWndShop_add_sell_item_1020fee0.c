/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020fee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShop_add_sell_item_1020fee0.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "YkWndShop_clear_sell_slots_1020fea0.h"
#include "YkWndShop_set_sell_item_1020fe70.h"

void YkWndShop_add_sell_item(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = CTkInspect_fn_100eb490(0u, arg1, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        edi = t1;
        if (xi_ld32(self + (20)) != 0u)
        {
            eax = xi_ld32(self + (20));
        }
        else
        {
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
            t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10311bfbu)(0x1e8u, in_edi, in_esi);
            t5 = machine_edx;
            if (t4 == 0u)
            {
                eax = t4;
                edx = t5;
                ecx = 0u;
            }
            else
            {
                eax = t4;
                ecx = t4;
                edx = t5;
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
                t6 = (YkWndShop_clear_sell_slots(XI_CAST(unsigned char *, ecx), &pnx_callee_edx), 0u);
                t7 = in_ecx;
                t8 = machine_edx;
                eax = t6;
                ecx = t7;
                edx = t8;
            }
            xi_st32(self + (20), (uint32_t)(ecx));
        }
        t9 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        (YkWndShop_set_sell_item(XI_CAST(unsigned char *, xi_ld32(self + (20))), t9, arg2, (uint32_t)(uintptr_t)(xi_ld32(self + (20)))), 0u);
    }
    return;
}
