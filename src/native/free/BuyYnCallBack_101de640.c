/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101de640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BuyYnCallBack_101de640.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YmSePlayBeep_10037c50.h"
#include "gcBazaarBuyReq_100e01d0.h"
#include "menu_itemctrl_fn_101de080_101de080.h"

void BuyYnCallBack(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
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
    if ((uint8_t)arg2 != 0u)
    {
        *out_edx = in_edx;
        t1 = (XI_GLOBAL(uint32_t, 0x10663488u));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t2 = (menu_itemctrl_fn_101de080(t1, &pnx_callee_eax), 0u);
        t3 = machine_edx;
        if ((int32_t)t2 >= 0)
        {
            eax = t2;
            edx = t3;
            esi = t1;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t4 = (menu_itemctrl_fn_101de080(esi, &pnx_callee_eax), 0u);
            t5 = in_ecx;
            t6 = machine_edx;
            if (arg1 != t4)
            {
                eax = t4;
                ecx = t5;
                edx = t6;
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                (YmSePlayBeep(XI_CAST(unsigned char *, ecx), ecx, edx, esi, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
            }
            else
            {
                edx = t6;
                t7 = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x1066347au));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
                t8 = (menu_itemctrl_fn_101de080(esi, &pnx_callee_eax), 0u);
                t9 = in_ecx;
                t10 = machine_edx;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
                gcBazaarBuyReq(XI_CAST(unsigned char *, t8), t7, t7, ecx, &pnx_callee_eax, &pnx_callee_ecx);
            }
        }
    }
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663488u))) + (16), (uint8_t)(0u));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664508u))) + (8));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t11, 0u, (XI_GLOBAL(uint32_t, 0x10664508u)), &pnx_callee_edx), 0u);
    return;
}
