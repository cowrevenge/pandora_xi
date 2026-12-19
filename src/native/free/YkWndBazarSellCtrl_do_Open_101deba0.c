/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101deba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarSellCtrl_do_Open_101deba0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkWndBazarMessage_Clear_i_101de750.h"
#include "gcBazaarItemSet_100e0250.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

void YkWndBazarSellCtrl_do_Open(uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    if ((int32_t)arg1 <= 0) goto L_101debc4;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664514u))), 0x101dec10u, arg1, 0u, 0u, 0u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return;
L_101debc4: ;
    if (arg1 == 0u)
    {
        *out_edx = in_edx;
        t3 = (XI_GLOBAL(uint32_t, 0x1066348cu));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t4 = (YkWndBazarMessage_Clear_i(t3, &pnx_callee_eax), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (t4 != 0u)
        {
            eax = t4;
            ecx = t5;
            edx = t6;
            t7 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            gcBazaarItemSet(XI_CAST(unsigned char *, t7), 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        }
    }
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066348cu))) + (16), (uint8_t)(0u));
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664508u))) + (8));
    *out_eax = t8;
    t9 = (XI_GLOBAL(uint32_t, 0x10664508u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t10 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t8, 0u, t9, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_edx);
    *out_edx = t11;
    return;
}
