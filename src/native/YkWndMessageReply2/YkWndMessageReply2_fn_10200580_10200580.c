/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10200580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessageReply2_fn_10200580_10200580.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndMessage_YkWndMessage_do_AddMessage7Code37B_10200080.h"
#include "YkWndMessage_YkWndMessage_menu_msgline_101ffff0.h"
#include "menu_mes2frnd_fn_102002e0_102002e0.h"

uint32_t YkWndMessageReply2_fn_10200580(struct YkWndMessageReply2 *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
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
        eax = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        goto L_10200605;
    }
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_102005d3;
    if ((uint32_t)(int16_t)arg2 == 2u) goto L_102005a2;
    if ((uint32_t)(int16_t)arg2 != 3u)
    {
        eax = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        goto L_102005f6;
    }
    *out_eax = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = menu_mes2frnd_fn_102002e0(XI_CAST(struct menu_mes2frnd *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x4u), out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_102005a2: ;
    if ((XI_GLOBAL(uint32_t, 0x10663ab8u)) == 0u)
    {
        eax = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        goto L_102005f6;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10663ab8u));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    *out_edx = t5;
    t7 = (YkWndMessage_YkWndMessage_do_AddMessage7Code37B(0u, XI_CAST(struct YkWndMessage *, ecx), t3, t6, t5, t4, t6, reg_esi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103851fcu, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_102005d3: ;
    if ((XI_GLOBAL(uint32_t, 0x10663ab8u)) == 0u)
    {
        eax = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663ab8u));
        t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        *out_edx = t13;
        t15 = YkWndMessage_YkWndMessage_menu_msgline(XI_CAST(struct YkWndMessage *, ecx), t11, (uint32_t)(uintptr_t)(self) + 0x30u, t14, t13, t12, reg_ebx, reg_edi, reg_esi, 0u, (pnx_sp0_src - 0x18u), &reg_ecx, out_edx);
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
L_102005f6: ;
    *out_eax = eax;
    *out_edx = edx;
    t17 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103851fcu, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
L_10200605: ;
    *out_edx = edx;
    return eax;
}
