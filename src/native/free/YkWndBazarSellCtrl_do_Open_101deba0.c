/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101deba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarSellCtrl_do_Open_101deba0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkWndBazarMessage_Clear_i_101de750.h"
#include "gcBazaarItemSet_100e0250.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uint32_t YkWndBazarSellCtrl_do_Open(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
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
    t1 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664514u))), 0u, 0u, 1u, 0u, 0x101dec10u, arg1, 0u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_101debc4: ;
    if (arg1 == 0u)
    {
        *out_edx = in_edx;
        t3 = (XI_GLOBAL(uint32_t, 0x1066348cu));
        { pnx_callee_eax = arg1; t4 = (YkWndBazarMessage_Clear_i(t3, &pnx_callee_eax), pnx_callee_eax); }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (t4 != 0u)
        {
            eax = t4;
            ecx = t5;
            edx = t6;
            t7 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 2u));
            gcBazaarItemSet(XI_CAST(unsigned char *, (*out_ecx)), t7, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx);
        }
    }
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066348cu)) + 0x10u), (uint8_t)(0u));
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664508u)) + 8u));
    *out_eax = t8;
    t9 = (XI_GLOBAL(uint32_t, 0x10664508u));
    t10 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t8, 0u, t9, out_edx);
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
}
