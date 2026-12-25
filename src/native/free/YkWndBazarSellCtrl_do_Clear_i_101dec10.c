/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dec10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarSellCtrl_do_Clear_i_101dec10.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkWndBazarMessage_Clear_i_101de750.h"
#include "gcBazaarItemSet_100e0250.h"

void YkWndBazarSellCtrl_do_Clear_i(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((uint8_t)arg2 != 0u)
    {
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (YkWndBazarMessage_Clear_i((XI_GLOBAL(uint32_t, 0x1066348cu)), &pnx_callee_eax), 0u);
        t2 = (*out_edx);
        if (t1 != 0u)
        {
            eax = t1;
            edx = t2;
            t3 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            gcBazaarItemSet(XI_CAST(unsigned char *, (*out_ecx)), t3, arg1, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        }
    }
    t4 = (XI_GLOBAL(uint32_t, 0x1066348cu));
    xi_st8(XI_PTR(unsigned char *, t4) + (16), (uint8_t)(0u));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664508u))) + (8));
    *out_eax = t4;
    pnx_esp = pnx_sp0_src - 0x0u;
    t6 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t5, 0u, t5, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    *out_edx = t7;
    return;
}
