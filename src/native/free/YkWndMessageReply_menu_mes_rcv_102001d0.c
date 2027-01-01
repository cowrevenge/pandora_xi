/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102001d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessageReply_menu_mes_rcv_102001d0.h"
#include "IgnoreYNCallBack1_10200280.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndMessageReply1_OnKeyDown_shared_step_100f7590.h"
#include "gcFriendServUpdateStart_100e7a20.h"

uint32_t YkWndMessageReply_menu_mes_rcv(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_esi = in_esi;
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

    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
        *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); t1 = (IgnoreYNCallBack1(arg1 + 0x20u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = gcFriendServUpdateStart(0u, (pnx_sp0_src - 0x14u));
        t5 = (*out_edx);
        if ((int32_t)t4 < 0)
        {
            eax = t4;
            edx = t5;
        }
        else
        {
            t6 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u));
            t7 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x20u));
            t8 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
            t9 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x18u));
            *out_edx = t8;
            { xi_st32(pnx_sp0 + (-32), (uint32_t)(t9)); xi_st32(pnx_sp0 + (-28), (uint32_t)(t8)); t10 = YkWndMessageReply1_OnKeyDown_shared_step(t6, 0x10200230u, 0x19u, t7, (pnx_sp0_src - 0x24u), &pnx_callee_eax); }
            t11 = (*out_edx);
            if (t10 != 0u)
            {
                eax = t10;
                edx = t11;
            }
            else
            {
                eax = t10;
                edx = t11;
                XI_GLOBAL(uint8_t, 0x10663ac8u) = (uint8_t)(1u);
            }
        }
        *out_eax = eax;
        *out_edx = edx;
        t12 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103851e8u, reg_esi, (pnx_sp0_src - 0x10u), out_edx);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    *out_edx = edx;
    return eax;
}
