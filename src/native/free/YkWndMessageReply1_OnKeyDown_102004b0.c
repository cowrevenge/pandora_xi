/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102004b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessageReply1_OnKeyDown_102004b0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndMessageReply1_OnKeyDown_shared_step_100f7590.h"
#include "YkWndMessageReply_OpenYesno_102001a0.h"
#include "YkWndMessage_Send_Uli_101ffbc0.h"

uint32_t YkWndMessageReply1_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1020053f;
    }
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_10200510;
    if ((uint32_t)(int16_t)arg2 == 2u) goto L_10200508;
    if ((uint32_t)(int16_t)arg2 - 2u != 2u)
    {
        eax = (uint32_t)(int16_t)arg2 - 4u;
        edx = in_edx;
        goto L_10200530;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    *out_eax = t3;
    *out_edx = t2;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(t4)); xi_st32(pnx_sp0 + (-20), (uint32_t)(t3)); t5 = YkWndMessageReply1_OnKeyDown_shared_step(t1, 0x10200230u, 0x19u, t2, (pnx_sp0_src - 0x1cu), &pnx_callee_eax); }
    t6 = (*out_edx);
    if (t5 != 0u)
    {
        eax = t5;
        edx = t6;
        goto L_10200530;
    }
    eax = t5;
    edx = t6;
    XI_GLOBAL(uint8_t, 0x10663ac8u) = (uint8_t)(1u);
    *out_eax = eax;
    *out_edx = edx;
    t7 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103851e8u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_10200508: ;
    *out_eax = (uint32_t)(int16_t)arg2 - 2u;
    *out_edx = in_edx;
    t9 = YkWndMessageReply_OpenYesno(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x4u), out_edx);
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_10200510: ;
    if ((XI_GLOBAL(uint32_t, 0x10663ab8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663ab8u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663ab8u));
        t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        *out_edx = t13;
        t15 = YkWndMessage_Send_Uli(XI_CAST(unsigned char *, eax), t11, t14, t13, t12, reg_ebx, reg_edi, reg_esi, 0u, (pnx_sp0_src - 0x14u));
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
L_10200530: ;
    *out_eax = eax;
    *out_edx = edx;
    t17 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103851e8u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
L_1020053f: ;
    *out_edx = edx;
    return eax;
}
