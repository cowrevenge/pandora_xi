/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eb0b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "guild_request_buy_or_sell_list_100eb0b0.h"
#include "cow_net_clock_seconds_100dc080.h"
#include "send_0x0AB_guild_buylist_100eb100.h"
#include "send_0x0AD_guild_selllist_100eb130.h"
#include "gcGuildGetList_shared_step_100eaeb0.h"

uint32_t guild_request_buy_or_sell_list(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = gcGuildGetList_shared_step(arg1, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_100eb0cd;
    }
    return 2u;
L_100eb0cd: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = cow_net_clock_seconds();
    t5 = in_ecx;
    t6 = machine_edx;
    if (t4 - xi_ld32(XI_PTR(unsigned char *, esi) + (1028)) >= 5u)
    {
        ecx = t5;
        edx = t6;
        goto L_100eb0e5;
    }
    return 1u;
L_100eb0e5: ;
    if ((uint8_t)arg1 != 0u) goto L_100eb0f3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    send_0x0AB_guild_buylist(0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return 0u;
L_100eb0f3: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    send_0x0AD_guild_selllist(0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return 0u;
    return 0u;
}
