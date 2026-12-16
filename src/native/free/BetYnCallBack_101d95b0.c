/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d95b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BetYnCallBack_101d95b0.h"
#include "BetYnCallBack_shared_step_101d75d0.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "auction_send_bid_100dfbe0.h"

void BetYnCallBack(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101d95c6u: eax = machine_eax; edx = machine_edx; goto E_101d95c6;
    case 0x101d95f9u: eax = machine_eax; edx = machine_edx; goto E_101d95f9;
    case 0x101d9608u: eax = machine_eax; edx = machine_edx; goto E_101d9608;
    case 0x101d9615u: eax = machine_eax; edx = machine_edx; goto E_101d9615;
    default: break;
    }
E_101d95b0:
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
E_101d95b8:
        *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t1 = BetYnCallBack_shared_step(0u);
        t2 = machine_edx;
        if ((int32_t)t1 < 0)
        {
            eax = t1;
            edx = t2;
E_101d9608:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t8 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x6cu, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x6cu, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
            t9 = machine_edx;
            eax = t8;
            edx = t9;
        }
        else
        {
            eax = t1;
E_101d95c6:
            *out_edx = (XI_GLOBAL(uint32_t, 0x1066345cu));
            t3 = (XI_GLOBAL(uint32_t, 0x1066345cu));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            auction_send_bid(eax, arg1, t3, (XI_GLOBAL(uint32_t, 0x10663460u)), eax, in_ecx, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t4 = machine_edx;
            t5 = (XI_GLOBAL(uint32_t, 0x105781f8u));
            XI_GLOBAL(uint32_t, 0x1066344eu) = (uint8_t)(1u);
;
            XI_GLOBAL(uint32_t, 0x1066344du) = (uint8_t)(0u);
;
            if (t5 == 0u)
            {
                eax = t5;
                edx = t4;
            }
            else
            {
                eax = t5;
                edx = t4;
E_101d95f9:
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                t6 = (KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, eax + 0x20u), 0x80000000u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
                t7 = machine_edx;
                eax = t6;
                edx = t7;
            }
        }
    }
E_101d9615:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t10 = (CTkItemInfo_Open(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))), 0u, 1u, 0u, 0u, 0u, 0u, edx, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t11 = machine_edx;
    *out_edx = t11;
    t12 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f718u, edx, 0u, &pnx_callee_edx), 0u);
    t13 = machine_edx;
    *out_edx = t13;
    return;
}
