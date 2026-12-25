/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eb1e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "guild_send_buy_or_sell_100eb1e0.h"
#include "gcGuildGetList_shared_step_100eaeb0.h"
#include "send_0x0AA_guild_buy_100eb230.h"
#include "send_0x0AC_guild_sell_100eb270.h"

uint32_t guild_send_buy_or_sell(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcGuildGetList_shared_step(arg1, &pnx_callee_edx);
    if (t1 != 0u)
    {
        eax = t1;
        goto L_100eb1f6;
    }
    eax = t1;
    return (eax & 0xffffff00u) | 2u;
L_100eb1f6: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 1u) goto L_100eb1ff;
    return eax & 0xffffff00u;
L_100eb1ff: ;
    if ((uint8_t)arg1 != 0u) goto L_100eb21c;
    pnx_esp = pnx_sp0_src - 0x4u;
    t2 = send_0x0AA_guild_buy(XI_CAST(unsigned char *, (*out_ecx)), arg2, arg3, arg4, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    return t2;
L_100eb21c: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = send_0x0AC_guild_sell(XI_CAST(unsigned char *, (*out_ecx)), arg2, arg3, arg4, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    return t3;
    return eax;
}
